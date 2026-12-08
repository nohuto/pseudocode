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
 *     KiAbCrossThreadRelease
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadLockLowerIrql
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KeAbCrossThreadDelete(__int64 a1, ULONG_PTR a2)
{
  struct _KPRCB *v3; // rdi
  __int64 result; // rax
  __int64 v6; // r9
  unsigned int v7; // r8d
  bool v8; // zf
  unsigned int v9; // ecx
  __int64 v10; // rsi
  char v11; // al
  unsigned __int8 v12; // r12
  volatile __int64 *v13; // r15
  unsigned __int64 v14; // rcx
  char v15; // al
  __int64 v16; // r14
  __int64 v17; // r14
  __int64 v18; // r14
  __int64 v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // rax
  unsigned __int8 v22; // dl
  int v23; // r14d
  signed __int32 v24[8]; // [rsp+0h] [rbp-99h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-79h]
  __int64 v26; // [rsp+30h] [rbp-69h] BYREF
  __int128 v27; // [rsp+38h] [rbp-61h] BYREF
  __int128 Object; // [rsp+48h] [rbp-51h] BYREF
  __int128 v29; // [rsp+58h] [rbp-41h]
  __int128 v30; // [rsp+68h] [rbp-31h]
  _KDPC Dpc; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int8 v32; // [rsp+110h] [rbp+77h] BYREF
  unsigned int v33; // [rsp+118h] [rbp+7Fh]

  v3 = 0LL;
  v33 = 0;
  Object = 0LL;
  v32 = 0;
  v29 = 0LL;
  v30 = 0LL;
  memset(&Dpc, 0, 60);
  v27 = 0LL;
  result = KeAbThreadAreAllEntriesFree(a2);
  if ( (_DWORD)result )
  {
    return result;
  }
  v6 = *(_QWORD *)(a2 + 1136);
  v26 = 0LL;
  result = *(unsigned __int16 *)(v6 + 8) | (unsigned int)*(unsigned __int16 *)(v6 + 10);
  v7 = result ^ ((1LL << *(_BYTE *)(v6 + 12)) - 1);
  do
  {
    v8 = !_BitScanReverse(&v9, v7);
    v33 = v9;
    if ( v8 )
    {
      return result;
    }
    v7 &= ~(1 << v9);
    v10 = v6 + 88LL * v9 + 16;
    result = *(_QWORD *)v10;
  }
  while ( (*(_QWORD *)v10 & 0x7FFFFFFFFFFFFFFCLL) != (a1 & 0x7FFFFFFFFFFFFFFCLL) || !*(_BYTE *)(v10 + 10) );
  if ( result < 0 )
  {
    v11 = *(_BYTE *)v10 | 1;
    goto LABEL_45;
  }
  KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a2, &v32);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = *(_BYTE *)(a2 + 388);
        v13 = 0LL;
        v14 = (unsigned int)v12 - 1;
        if ( v12 == 1 )
        {
          break;
        }
        if ( v12 == 2 )
        {
LABEL_16:
          v16 = *(unsigned int *)(a2 + 536);
          v3 = 0LL;
          if ( (int)v16 >= 0 )
          {
            v3 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v16);
            KiAcquirePrcbLocksForIsolationUnit(v3, 0, (unsigned __int64 *)&v26);
            if ( (_KTHREAD *)a2 == v3->CurrentThread )
            {
              goto LABEL_39;
            }
            if ( *(_BYTE *)(a2 + 388) == 2 && *(_DWORD *)(a2 + 536) == (_DWORD)v16 )
            {
              __fastfail(0x4Au);
            }
            goto LABEL_38;
          }
        }
        else
        {
          v14 = (unsigned int)v12 - 3;
          if ( v12 != 3 )
          {
            if ( v12 != 5 )
            {
              goto LABEL_39;
            }
            v15 = *(_BYTE *)(a2 + 112) & 7;
            if ( v15 == 1 || (unsigned __int8)(v15 - 3) <= 3u )
            {
              goto LABEL_39;
            }
            v12 = 2;
            goto LABEL_16;
          }
          v17 = *(unsigned int *)(a2 + 536);
          v3 = 0LL;
          if ( (int)v17 >= 0 )
          {
            v3 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v17);
            KiAcquirePrcbLocksForIsolationUnit(v3, 0, (unsigned __int64 *)&v26);
            if ( (_KTHREAD *)a2 == v3->NextThread )
            {
              goto LABEL_39;
            }
            if ( *(_BYTE *)(a2 + 388) == 3 && *(_DWORD *)(a2 + 536) == (_DWORD)v17 )
            {
              __fastfail(0x1Eu);
            }
            goto LABEL_38;
          }
        }
      }
      v18 = *(unsigned int *)(a2 + 536);
      v3 = 0LL;
      if ( (int)v18 < 0 )
      {
        break;
      }
      v3 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v18);
      KiAcquirePrcbLocksForIsolationUnit(v3, 0, (unsigned __int64 *)&v26);
      if ( *(_BYTE *)(a2 + 388) == 1 && *(_DWORD *)(a2 + 536) == (_DWORD)v18 )
      {
        goto LABEL_39;
      }
LABEL_38:
      KiReleasePrcbLocksForIsolationUnit(&v26);
      v3 = 0LL;
    }
    v19 = (unsigned int)v18;
    LODWORD(v19) = v18 & 0x7FFFFFFF;
    v13 = *(volatile __int64 **)(*((_QWORD *)&KiProcessorBlock + v19) + 36424LL);
    *((_QWORD *)&v27 + 1) = v13;
    *(_QWORD *)&v27 = 0LL;
    v20 = (_QWORD *)_InterlockedExchange64(v13, (__int64)&v27);
    if ( v20 )
    {
      KxWaitForLockOwnerShip((__int64)&v27, v20);
    }
    if ( *(_BYTE *)(a2 + 388) == 1 && *(_DWORD *)(a2 + 536) == (_DWORD)v18 )
    {
      break;
    }
    _m_prefetchw(&v27);
    v21 = v27;
    if ( (_QWORD)v27 )
    {
LABEL_34:
      *(_QWORD *)&v27 = 0LL;
      v22 = BYTE8(v27);
      if ( ((v22 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v21 + 8), *((__int64 *)&v27 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v21 + 8);
      }
    }
    else if ( (__int128 *)_InterlockedCompareExchange64(
                            *((volatile signed __int64 **)&v27 + 1),
                            0LL,
                            (signed __int64)&v27) != &v27 )
    {
      v21 = KxWaitForLockChainValid((__int64 *)&v27);
      goto LABEL_34;
    }
  }
LABEL_39:
  if ( v12 == 2 )
  {
    v23 = *(_DWORD *)(a2 + 536);
    KiReleaseThreadStateLock(v14, (__int64)v3, &v26, (__int64)v13, (volatile signed __int64 **)&v27);
    KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a2, v32);
    *((_QWORD *)&v29 + 1) = a1;
    Dpc.DpcData = 0LL;
    *(_QWORD *)&v29 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    Dpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KeAbCrossThreadDeleteDpcRoutine;
    Dpc.DeferredContext = &Object;
    *(_QWORD *)&v30 = v10;
    *((_QWORD *)&v30 + 1) = a2;
    LOWORD(Object) = 1;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    LOWORD(Dpc.TargetInfoAsUlong) = 275;
    Dpc.ProcessorHistory = 0LL;
    Dpc.Number = v23 + 2048;
    KeInsertQueueDpc(&Dpc, 0LL, 0LL);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    goto LABEL_46;
  }
  v8 = *(_BYTE *)(a2 + 113) == 0;
  Timeout = (PLARGE_INTEGER)&v27;
  if ( v8 )
  {
    KiReleaseThreadStateLock(v14, (__int64)v3, &v26, (__int64)v13, (volatile signed __int64 **)Timeout);
    KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a2, v32);
  }
  else
  {
    KiReleaseThreadStateLock(v14, (__int64)v3, &v26, (__int64)v13, (volatile signed __int64 **)Timeout);
    KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a2, v32);
    KeGenericCallDpcEx((KDEFERRED_ROUTINE *)KeAbCrossThreadDeleteNopDpcRoutine, 0LL);
  }
  v11 = *(_BYTE *)v10 | 1;
LABEL_45:
  *(_BYTE *)v10 = v11;
LABEL_46:
  _InterlockedOr(v24, 0);
  return KiAbCrossThreadRelease(a1, v10, a2);
}
