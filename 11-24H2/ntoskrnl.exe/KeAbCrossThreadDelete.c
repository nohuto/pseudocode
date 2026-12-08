/*
 * XREFs of KeAbCrossThreadDelete
 * Callers:
 *     KeDeleteMutant
 * Callees:
 *     KeAbThreadAreAllEntriesFree
 *     KeGenericCallDpcEx
 *     KeInsertQueueDpc
 *     KeWaitForSingleObject
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAbCrossThreadRelease
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadLockLowerIrql
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KeAbCrossThreadDelete(__int64 a1, struct _KTHREAD *a2)
{
  struct _KPRCB *v3; // rsi
  __int64 result; // rax
  _KLOCK_ENTRIES *KernelAbEntries; // r9
  unsigned int v7; // r8d
  bool v8; // zf
  int v9; // ecx
  __int64 v10; // r15
  char v11; // al
  volatile unsigned __int8 State; // r12
  volatile __int64 *v13; // rdi
  unsigned __int64 v14; // rcx
  char v15; // al
  __int64 NextProcessor; // r14
  __int64 v17; // r14
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rax
  unsigned __int8 v23; // dl
  volatile unsigned int v24; // r14d
  signed __int32 v25[8]; // [rsp+0h] [rbp-99h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-79h]
  __int64 v27; // [rsp+30h] [rbp-69h] BYREF
  __int128 v28; // [rsp+38h] [rbp-61h] BYREF
  int v29; // [rsp+48h] [rbp-51h] BYREF
  __int128 Object; // [rsp+50h] [rbp-49h] BYREF
  __int128 v31; // [rsp+60h] [rbp-39h]
  __int128 v32; // [rsp+70h] [rbp-29h]
  _KDPC Dpc; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int8 v34; // [rsp+110h] [rbp+77h] BYREF
  int v35; // [rsp+118h] [rbp+7Fh]

  v3 = 0LL;
  v35 = 0;
  Object = 0LL;
  v34 = 0;
  v31 = 0LL;
  v32 = 0LL;
  memset(&Dpc, 0, 60);
  v28 = 0LL;
  result = KeAbThreadAreAllEntriesFree(a2);
  if ( (_DWORD)result )
  {
    return result;
  }
  KernelAbEntries = a2->KernelAbEntries;
  v27 = 0LL;
  result = KernelAbEntries->AvailableEntryBitmap | (unsigned int)KernelAbEntries->OrphanedEntryBitmap;
  v7 = result ^ ((1LL << KernelAbEntries->EntryCount) - 1);
  do
  {
    v8 = !_BitScanReverse((unsigned int *)&v9, v7);
    v35 = v9;
    if ( v8 )
    {
      return result;
    }
    v7 &= ~(1 << v9);
    v10 = (__int64)&KernelAbEntries->Entries[v9];
    result = *(_QWORD *)v10;
  }
  while ( (*(_QWORD *)v10 & 0x7FFFFFFFFFFFFFFCLL) != (a1 & 0x7FFFFFFFFFFFFFFCLL) || !*(_BYTE *)(v10 + 10) );
  if ( result < 0 )
  {
    v11 = *(_BYTE *)v10 | 1;
    goto LABEL_52;
  }
  KiAcquireThreadLockRaiseToDpc(a2, &v34);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        State = a2->State;
        v13 = 0LL;
        v14 = (unsigned int)State - 1;
        if ( State == 1 )
        {
          break;
        }
        if ( State == 2 )
        {
LABEL_16:
          NextProcessor = a2->NextProcessor;
          v3 = 0LL;
          if ( (int)NextProcessor >= 0 )
          {
            v3 = (struct _KPRCB *)KiProcessorBlock[NextProcessor];
            KiAcquirePrcbLocksForIsolationUnit(v3, 0, (unsigned __int64 *)&v27);
            if ( a2 == v3->CurrentThread )
            {
              goto LABEL_46;
            }
            if ( a2->WaitBlockFill6[68] == 2 && a2->NextProcessor == (_DWORD)NextProcessor )
            {
              __fastfail(0x4Au);
            }
            goto LABEL_45;
          }
        }
        else
        {
          v14 = (unsigned int)State - 3;
          if ( State != 3 )
          {
            if ( State != 5 )
            {
              goto LABEL_46;
            }
            v15 = a2->WaitRegister.Flags & 7;
            if ( v15 == 1 || (unsigned __int8)(v15 - 3) <= 3u )
            {
              goto LABEL_46;
            }
            State = 2;
            goto LABEL_16;
          }
          v17 = a2->NextProcessor;
          v3 = 0LL;
          if ( (int)v17 >= 0 )
          {
            v3 = (struct _KPRCB *)KiProcessorBlock[v17];
            KiAcquirePrcbLocksForIsolationUnit(v3, 0, (unsigned __int64 *)&v27);
            if ( a2 == v3->NextThread )
            {
              goto LABEL_46;
            }
            if ( a2->WaitBlockFill6[68] == 3 && a2->NextProcessor == (_DWORD)v17 )
            {
              __fastfail(0x1Eu);
            }
            goto LABEL_45;
          }
        }
      }
      v18 = a2->NextProcessor;
      v3 = 0LL;
      if ( (int)v18 < 0 )
      {
        break;
      }
      v3 = (struct _KPRCB *)KiProcessorBlock[v18];
      KiAcquirePrcbLocksForIsolationUnit(v3, 0, (unsigned __int64 *)&v27);
      if ( a2->WaitBlockFill6[68] == 1 && a2->NextProcessor == (_DWORD)v18 )
      {
        goto LABEL_46;
      }
LABEL_45:
      KiReleasePrcbLocksForIsolationUnit(&v27);
      v3 = 0LL;
    }
    v19 = (unsigned int)v18;
    LODWORD(v19) = v18 & 0x7FFFFFFF;
    v20 = KiProcessorBlock[v19];
    v13 = *(volatile __int64 **)(v20 + 36424);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)&v28 + 1) = *(_QWORD *)(v20 + 36424);
      *(_QWORD *)&v28 = 0LL;
      v21 = (_QWORD *)_InterlockedExchange64(v13, (__int64)&v28);
      if ( v21 )
      {
        KxWaitForLockOwnerShip((__int64)&v28, v21);
      }
    }
    else
    {
      v29 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v29);
        }
        while ( *v13 );
      }
    }
    if ( a2->WaitBlockFill6[68] == 1 && a2->NextProcessor == (_DWORD)v18 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw(&v28);
      v22 = v28;
      if ( (_QWORD)v28 )
      {
LABEL_36:
        *(_QWORD *)&v28 = 0LL;
        v23 = BYTE8(v28);
        if ( ((v23 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v22 + 8), *((__int64 *)&v28 + 1))) & 4) != 0 )
        {
          KeWakeAddressAll(v22 + 8);
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(
                              *((volatile signed __int64 **)&v28 + 1),
                              0LL,
                              (signed __int64)&v28) != &v28 )
      {
        v22 = KxWaitForLockChainValid((__int64 *)&v28);
        goto LABEL_36;
      }
    }
    else
    {
      _InterlockedAnd64(v13, 0LL);
    }
  }
LABEL_46:
  if ( State == 2 )
  {
    v24 = a2->NextProcessor;
    KiReleaseThreadStateLock(v14, (__int64)v3, &v27, v13, (volatile signed __int64 **)&v28);
    KiReleaseThreadLockLowerIrql(a2, v34);
    *((_QWORD *)&v31 + 1) = a1;
    Dpc.DpcData = 0LL;
    *(_QWORD *)&v31 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    Dpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KeAbCrossThreadDeleteDpcRoutine;
    Dpc.DeferredContext = &Object;
    *(_QWORD *)&v32 = v10;
    *((_QWORD *)&v32 + 1) = a2;
    LOWORD(Object) = 1;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    LOWORD(Dpc.TargetInfoAsUlong) = 275;
    Dpc.ProcessorHistory = 0LL;
    Dpc.Number = v24 + 2048;
    KeInsertQueueDpc(&Dpc, 0LL, 0LL);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    goto LABEL_53;
  }
  v8 = a2->Running == 0;
  Timeout = (PLARGE_INTEGER)&v28;
  if ( v8 )
  {
    KiReleaseThreadStateLock(v14, (__int64)v3, &v27, v13, (volatile signed __int64 **)Timeout);
    KiReleaseThreadLockLowerIrql(a2, v34);
  }
  else
  {
    KiReleaseThreadStateLock(v14, (__int64)v3, &v27, v13, (volatile signed __int64 **)Timeout);
    KiReleaseThreadLockLowerIrql(a2, v34);
    KeGenericCallDpcEx((KDEFERRED_ROUTINE *)KeAbCrossThreadDeleteNopDpcRoutine, 0LL);
  }
  v11 = *(_BYTE *)v10 | 1;
LABEL_52:
  *(_BYTE *)v10 = v11;
LABEL_53:
  _InterlockedOr(v25, 0);
  return KiAbCrossThreadRelease(a1, v10, a2);
}
