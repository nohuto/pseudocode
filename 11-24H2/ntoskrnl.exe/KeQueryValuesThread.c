/*
 * XREFs of KeQueryValuesThread
 * Callers:
 *     ExpGetProcessInformation
 *     NtQueryInformationThread
 *     PsQueryStatisticsProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KeQueryValuesThread(PETHREAD a1, __int64 a2)
{
  unsigned __int8 WaitReason; // di
  __int64 CurrentIrql; // rsi
  unsigned int v6; // ebx
  int v7; // r12d
  __int64 result; // rax
  __int64 v9; // rbx
  volatile __int64 *v10; // r13
  __int64 NextProcessor; // rsi
  unsigned int v12; // edi
  char v13; // al
  volatile unsigned __int8 State; // al
  unsigned int ReadyTime; // ecx
  unsigned __int64 KernelWaitTime; // r8
  unsigned __int64 UserWaitTime; // rcx
  char v18; // al
  __int64 v19; // rdx
  unsigned __int64 *v20; // r8
  int v21; // edx
  unsigned __int64 v22; // r9
  __int64 v23; // rax
  unsigned __int8 v24; // dl
  __int64 v25; // rsi
  unsigned int v26; // edi
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rdx
  unsigned __int64 *v31; // r8
  unsigned __int64 v32; // r9
  int v33; // edx
  __int64 v34; // rax
  unsigned __int8 v35; // dl
  unsigned __int64 v36; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v37[2]; // [rsp+28h] [rbp-30h] BYREF
  int v38; // [rsp+90h] [rbp+38h] BYREF
  unsigned __int64 v39; // [rsp+98h] [rbp+40h] BYREF
  __int64 v40; // [rsp+A0h] [rbp+48h]
  unsigned __int64 v41; // [rsp+A8h] [rbp+50h] BYREF

  v39 = 0LL;
  WaitReason = 0;
  *(_DWORD *)a2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v40 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a1->ThreadLock );
  }
  if ( a1->Process == (_KPROCESS *)&KiInitialProcess )
  {
    LOBYTE(v7) = a1->State;
    *(_BYTE *)(a2 + 10) = 1;
    goto LABEL_11;
  }
  v37[0] = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = a1->WaitBlockFill6[68];
        v9 = 0LL;
        v10 = 0LL;
        if ( v7 != 3 )
        {
          break;
        }
        NextProcessor = a1->NextProcessor;
        if ( (int)NextProcessor >= 0 )
        {
          v9 = KiProcessorBlock[NextProcessor];
          v12 = 0;
          v39 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
          {
            do
            {
              if ( (++v12 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v12);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v9 + 48) );
          }
          if ( a1 == *(PETHREAD *)(v9 + 16) )
          {
            goto LABEL_34;
          }
          if ( a1->WaitBlockFill6[68] == 3 && a1->NextProcessor == (_DWORD)NextProcessor )
          {
            __fastfail(0x1Eu);
          }
          v31 = 0LL;
          v32 = v39 & 0xFFFFFFFFFFFFFFFEuLL;
          v33 = 0;
          v41 = v39 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (v39 & 1) == 0 )
          {
            v31 = &v41;
            v33 = 1;
            do
            {
LABEL_91:
              _InterlockedAnd64((volatile signed __int64 *)(v31[--v33] + 48), 0LL);
            }
            while ( v33 );
            goto LABEL_92;
          }
          if ( (v39 & 1) == 1 )
          {
            v31 = (unsigned __int64 *)(*(_QWORD *)(v32 + 36440) + 8LL);
            v33 = **(unsigned __int8 **)(v32 + 36440);
          }
          if ( v33 )
          {
            goto LABEL_91;
          }
LABEL_92:
          v39 = 0LL;
        }
      }
      if ( a1->WaitBlockFill6[68] == 1 )
      {
        break;
      }
      if ( a1->WaitBlockFill6[68] != 2 )
      {
        if ( a1->WaitBlockFill6[68] != 5 )
        {
          goto LABEL_34;
        }
        v13 = a1->WaitRegister.Flags & 7;
        if ( v13 == 1 || (unsigned __int8)(v13 - 3) <= 3u )
        {
          goto LABEL_34;
        }
        LOBYTE(v7) = 2;
      }
      v25 = a1->NextProcessor;
      if ( (int)v25 >= 0 )
      {
        v9 = KiProcessorBlock[v25];
        v26 = 0;
        v39 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
        {
          do
          {
            if ( (++v26 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v26);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v9 + 48) );
        }
        if ( a1 == *(PETHREAD *)(v9 + 8) )
        {
          goto LABEL_34;
        }
        if ( a1->WaitBlockFill6[68] == 2 && a1->NextProcessor == (_DWORD)v25 )
        {
          __fastfail(0x4Au);
        }
LABEL_108:
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v39);
      }
    }
    v27 = a1->NextProcessor;
    if ( (int)v27 >= 0 )
    {
      v9 = KiProcessorBlock[v27];
      KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v9, 0, &v39);
      if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v27 )
      {
        goto LABEL_34;
      }
      goto LABEL_108;
    }
    v28 = (unsigned int)v27;
    LODWORD(v28) = v27 & 0x7FFFFFFF;
    v29 = KiProcessorBlock[v28];
    v10 = *(volatile __int64 **)(v29 + 36424);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)&v37[0] + 1) = *(_QWORD *)(v29 + 36424);
      *(_QWORD *)&v37[0] = 0LL;
      v30 = (_QWORD *)_InterlockedExchange64(v10, (__int64)v37);
      if ( v30 )
      {
        KxWaitForLockOwnerShip((__int64)v37, v30);
      }
    }
    else
    {
      v38 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v38);
        }
        while ( *v10 );
      }
    }
    if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v27 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw(v37);
      v34 = *(_QWORD *)&v37[0];
      if ( *(_QWORD *)&v37[0] )
      {
LABEL_97:
        *(_QWORD *)&v37[0] = 0LL;
        v35 = BYTE8(v37[0]);
        if ( ((v35 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v34 + 8), *((__int64 *)&v37[0] + 1))) & 4) != 0 )
        {
          KeWakeAddressAll(v34 + 8);
        }
      }
      else if ( (_OWORD *)_InterlockedCompareExchange64(
                            *((volatile signed __int64 **)&v37[0] + 1),
                            0LL,
                            (signed __int64)v37) != v37 )
      {
        v34 = KxWaitForLockChainValid((__int64 *)v37);
        goto LABEL_97;
      }
    }
    else
    {
      _InterlockedAnd64(v10, 0LL);
    }
  }
  v9 = 0LL;
LABEL_34:
  *(_DWORD *)a2 = a1->WaitBlock[2].SpareLong;
  State = a1->State;
  ReadyTime = a1->ReadyTime;
  if ( State == 1 || State == 7 && (a1->MiscFlags & 2) != 0 )
  {
    ReadyTime += SharedUserData.TickCount.LowPart - a1->WaitBlock[2].SpareLong;
  }
  *(_DWORD *)(a2 + 4) = ReadyTime;
  KernelWaitTime = a1->KernelWaitTime;
  UserWaitTime = a1->UserWaitTime;
  if ( a1->WaitBlockFill6[68] == 5 )
  {
    v18 = a1->WaitRegister.Flags & 7;
    if ( v18 == 1 || (unsigned __int8)(v18 - 3) <= 3u )
    {
      v19 = SharedUserData.TickCount.LowPart - a1->WaitBlock[2].SpareLong;
      if ( a1->WaitMode )
      {
        UserWaitTime += v19;
      }
      else
      {
        KernelWaitTime += v19;
      }
    }
  }
  *(_QWORD *)(a2 + 16) = KernelWaitTime;
  *(_QWORD *)(a2 + 24) = UserWaitTime;
  if ( v9 )
  {
    v20 = 0LL;
    v21 = 0;
    v22 = v39 & 0xFFFFFFFFFFFFFFFEuLL;
    v36 = v39 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v39 & 1) == 0 )
    {
      v20 = &v36;
      v21 = 1;
      goto LABEL_45;
    }
    if ( (v39 & 1) == 1 )
    {
      v20 = (unsigned __int64 *)(*(_QWORD *)(v22 + 36440) + 8LL);
      v21 = **(unsigned __int8 **)(v22 + 36440);
    }
    while ( v21 )
    {
LABEL_45:
      _InterlockedAnd64((volatile signed __int64 *)(v20[--v21] + 48), 0LL);
    }
    v39 = 0LL;
  }
  if ( v10 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw(v37);
      v23 = *(_QWORD *)&v37[0];
      if ( *(_QWORD *)&v37[0] )
      {
LABEL_52:
        *(_QWORD *)&v37[0] = 0LL;
        v24 = BYTE8(v37[0]);
        if ( ((v24 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v23 + 8), *((__int64 *)&v37[0] + 1))) & 4) != 0 )
        {
          KeWakeAddressAll(v23 + 8);
        }
      }
      else if ( (_OWORD *)_InterlockedCompareExchange64(
                            *((volatile signed __int64 **)&v37[0] + 1),
                            0LL,
                            (signed __int64)v37) != v37 )
      {
        v23 = KxWaitForLockChainValid((__int64 *)v37);
        goto LABEL_52;
      }
    }
    else
    {
      _InterlockedAnd64(v10, 0LL);
    }
  }
  WaitReason = a1->WaitReason;
  LOBYTE(CurrentIrql) = v40;
  *(_BYTE *)(a2 + 10) = a1->Priority;
  if ( (_BYTE)v7 == 5 && (a1->WaitRegister.Flags & 7) == 4 )
  {
    WaitReason = 5;
  }
LABEL_11:
  *(_BYTE *)(a2 + 11) = a1->BasePriority;
  a1->ThreadLock = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = (unsigned __int8)CurrentIrql;
  __writecr8((unsigned __int8)CurrentIrql);
  *(_BYTE *)(a2 + 8) = v7;
  *(_BYTE *)(a2 + 9) = WaitReason;
  return result;
}
