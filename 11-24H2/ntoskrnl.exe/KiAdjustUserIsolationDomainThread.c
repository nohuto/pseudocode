/*
 * XREFs of KiAdjustUserIsolationDomainThread
 * Callers:
 *     KeEnableCoreIsolationMitigationPolicyThread
 *     PspSynchronizeThreadIsolationDomains
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KiSetUserIsolationDomainThreadUnsafe
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

__int64 __fastcall KiAdjustUserIsolationDomainThread(__int64 a1, __int64 a2, char a3)
{
  char v3; // r13
  __int64 v4; // rdi
  __int64 v6; // r12
  char v7; // r15
  __int64 v8; // rdi
  volatile __int64 *v9; // rsi
  char v10; // al
  __int64 v11; // r14
  __int64 v12; // r14
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rax
  unsigned __int8 v18; // dl
  unsigned __int64 v19; // rcx
  unsigned __int8 CurrentIrql; // cl
  __int64 v21; // rcx
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v27[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[264]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+1C8h] [rbp+C8h] BYREF

  v30 = a2;
  v3 = a3;
  v4 = a2;
  memset_0(&v28, 0, 0x108uLL);
  v24 = 0LL;
  v25 = 0LL;
  if ( !v3 )
  {
    v26 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v26);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    v4 = v30;
    v3 = a3;
  }
  v6 = *(_QWORD *)(a1 + 1816);
  if ( v6 == v4 )
  {
    goto LABEL_57;
  }
  if ( (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    KiSetUserIsolationDomainThreadUnsafe(a1, v30);
    goto LABEL_57;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = *(_BYTE *)(a1 + 388);
        v8 = 0LL;
        v9 = 0LL;
        if ( v7 == 1 )
        {
          break;
        }
        switch ( *(_BYTE *)(a1 + 388) )
        {
          case 2:
LABEL_17:
            v11 = *(unsigned int *)(a1 + 536);
            if ( (int)v11 >= 0 )
            {
              v8 = KiProcessorBlock[v11];
              KiAcquirePrcbLocksForIsolationUnit(v8, 0, (unsigned __int64 *)&v24);
              if ( a1 == *(_QWORD *)(v8 + 8) )
              {
                goto LABEL_49;
              }
              if ( *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == (_DWORD)v11 )
              {
                __fastfail(0x4Au);
              }
              goto LABEL_47;
            }
            break;
          case 3:
            v12 = *(unsigned int *)(a1 + 536);
            if ( (int)v12 >= 0 )
            {
              v8 = KiProcessorBlock[v12];
              KiAcquirePrcbLocksForIsolationUnit(v8, 0, (unsigned __int64 *)&v24);
              if ( a1 == *(_QWORD *)(v8 + 16) )
              {
                goto LABEL_49;
              }
              if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v12 )
              {
                __fastfail(0x1Eu);
              }
              goto LABEL_47;
            }
            break;
          case 5:
            v10 = *(_BYTE *)(a1 + 112) & 7;
            if ( v10 == 1 || (unsigned __int8)(v10 - 3) <= 3u )
            {
              goto LABEL_49;
            }
            v7 = 2;
            goto LABEL_17;
          default:
            goto LABEL_49;
        }
      }
      v13 = *(unsigned int *)(a1 + 536);
      if ( (int)v13 < 0 )
      {
        break;
      }
      v8 = KiProcessorBlock[v13];
      KiAcquirePrcbLocksForIsolationUnit(v8, 0, (unsigned __int64 *)&v24);
      if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v13 )
      {
        goto LABEL_49;
      }
LABEL_47:
      KiReleasePrcbLocksForIsolationUnit(&v24);
    }
    v14 = (unsigned int)v13;
    LODWORD(v14) = v13 & 0x7FFFFFFF;
    v15 = KiProcessorBlock[v14];
    v9 = *(volatile __int64 **)(v15 + 36424);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)&v25 + 1) = *(_QWORD *)(v15 + 36424);
      *(_QWORD *)&v25 = 0LL;
      v16 = (_QWORD *)_InterlockedExchange64(v9, (__int64)&v25);
      if ( v16 )
      {
        KxWaitForLockOwnerShip((__int64)&v25, v16);
      }
    }
    else
    {
      v27[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v27);
        }
        while ( *v9 );
      }
      v3 = a3;
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v13 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw(&v25);
      v17 = v25;
      if ( (_QWORD)v25 )
      {
LABEL_42:
        *(_QWORD *)&v25 = 0LL;
        v18 = BYTE8(v25);
        if ( ((v18 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v17 + 8), *((__int64 *)&v25 + 1))) & 4) != 0 )
        {
          KeWakeAddressAll(v17 + 8);
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(
                              *((volatile signed __int64 **)&v25 + 1),
                              0LL,
                              (signed __int64)&v25) != &v25 )
      {
        v17 = KxWaitForLockChainValid((__int64 *)&v25);
        goto LABEL_42;
      }
    }
    else
    {
      _InterlockedAnd64(v9, 0LL);
    }
  }
  v8 = 0LL;
LABEL_49:
  if ( v7 == 2 )
  {
    v28 = 2097153LL;
    memset_0(v29, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)&v28, *(_DWORD *)(v8 + 36));
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    KiIpiSendPacket(0, (char *)&v28, (__int64)KiIpiUpdateUserIsolationDomain, a1, (__int64)&v30, 0LL);
    KiIpiStallOnPacketTargets(v21);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
    }
    __writecr8(2uLL);
  }
  else
  {
    KiSetUserIsolationDomainThreadUnsafe(a1, v30);
  }
  KiReleaseThreadStateLock(v19, v8, &v24, v9, (volatile signed __int64 **)&v25);
LABEL_57:
  if ( !v3 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return v6;
}
