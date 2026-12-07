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
  char v7; // r14
  __int64 v8; // rdi
  volatile __int64 *v9; // r15
  char v10; // al
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // rax
  unsigned __int8 v17; // dl
  unsigned __int64 v18; // rcx
  unsigned __int8 CurrentIrql; // cl
  __int64 v20; // rcx
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v25[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[264]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+1C8h] [rbp+C8h] BYREF

  v28 = a2;
  v3 = a3;
  v4 = a2;
  memset_0(&v26, 0, 0x108uLL);
  v23 = 0LL;
  v24 = 0LL;
  if ( !v3 )
  {
    v25[0] = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(v25);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    v4 = v28;
    v3 = a3;
  }
  v6 = *(_QWORD *)(a1 + 1816);
  if ( v6 == v4 )
  {
    goto LABEL_50;
  }
  if ( (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    KiSetUserIsolationDomainThreadUnsafe(a1, v28);
    goto LABEL_50;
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
              v8 = *((_QWORD *)&KiProcessorBlock + v11);
              KiAcquirePrcbLocksForIsolationUnit(v8, 0, (unsigned __int64 *)&v23);
              if ( a1 == *(_QWORD *)(v8 + 8) )
              {
                goto LABEL_42;
              }
              if ( *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == (_DWORD)v11 )
              {
                __fastfail(0x4Au);
              }
              goto LABEL_39;
            }
            break;
          case 3:
            v12 = *(unsigned int *)(a1 + 536);
            if ( (int)v12 >= 0 )
            {
              v8 = *((_QWORD *)&KiProcessorBlock + v12);
              KiAcquirePrcbLocksForIsolationUnit(v8, 0, (unsigned __int64 *)&v23);
              if ( a1 == *(_QWORD *)(v8 + 16) )
              {
                goto LABEL_42;
              }
              if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v12 )
              {
                __fastfail(0x1Eu);
              }
              goto LABEL_39;
            }
            break;
          case 5:
            v10 = *(_BYTE *)(a1 + 112) & 7;
            if ( v10 == 1 || (unsigned __int8)(v10 - 3) <= 3u )
            {
              goto LABEL_42;
            }
            v7 = 2;
            goto LABEL_17;
          default:
            goto LABEL_42;
        }
      }
      v13 = *(unsigned int *)(a1 + 536);
      if ( (int)v13 < 0 )
      {
        break;
      }
      v8 = *((_QWORD *)&KiProcessorBlock + v13);
      KiAcquirePrcbLocksForIsolationUnit(v8, 0, (unsigned __int64 *)&v23);
      if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v13 )
      {
        goto LABEL_42;
      }
LABEL_39:
      KiReleasePrcbLocksForIsolationUnit(&v23);
    }
    v14 = (unsigned int)v13;
    LODWORD(v14) = v13 & 0x7FFFFFFF;
    v9 = *(volatile __int64 **)(*((_QWORD *)&KiProcessorBlock + v14) + 36424LL);
    *((_QWORD *)&v24 + 1) = v9;
    *(_QWORD *)&v24 = 0LL;
    v15 = (_QWORD *)_InterlockedExchange64(v9, (__int64)&v24);
    if ( v15 )
    {
      KxWaitForLockOwnerShip((__int64)&v24, v15);
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v13 )
    {
      break;
    }
    _m_prefetchw(&v24);
    v16 = v24;
    if ( (_QWORD)v24 )
    {
LABEL_35:
      *(_QWORD *)&v24 = 0LL;
      v17 = BYTE8(v24);
      if ( ((v17 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v16 + 8), *((__int64 *)&v24 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v16 + 8);
      }
    }
    else if ( (__int128 *)_InterlockedCompareExchange64(
                            *((volatile signed __int64 **)&v24 + 1),
                            0LL,
                            (signed __int64)&v24) != &v24 )
    {
      v16 = KxWaitForLockChainValid((__int64 *)&v24);
      goto LABEL_35;
    }
  }
  v8 = 0LL;
LABEL_42:
  if ( v7 == 2 )
  {
    v26 = 2097153LL;
    memset_0(v27, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)&v26, *(_DWORD *)(v8 + 36));
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    KiIpiSendPacket(0, (char *)&v26, (__int64)KiIpiUpdateUserIsolationDomain, a1, (__int64)&v28, 0LL);
    KiIpiStallOnPacketTargets(v20);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
    }
    __writecr8(2uLL);
  }
  else
  {
    KiSetUserIsolationDomainThreadUnsafe(a1, v28);
  }
  KiReleaseThreadStateLock(v18, v8, &v23, (__int64)v9, (volatile signed __int64 **)&v24);
LABEL_50:
  if ( !v3 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return v6;
}
