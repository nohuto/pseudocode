/*
 * XREFs of KiDisconnectInterruptCommon
 * Callers:
 *     KeDisconnectInterrupt
 *     KiDisconnectSecondaryInterrupt
 * Callees:
 *     __security_check_cookie
 *     HalpReleaseHighLevelLock
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiAcquireSecondaryInterruptConnectLock
 *     KiDisconnectInterruptInternal
 *     KiDisconnectSecondaryInterruptInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalWaitDisconnectLock
 */

__int64 __fastcall KiDisconnectInterruptCommon(int a1, __int64 a2, _KEVENT *a3)
{
  struct _KTHREAD *v5; // rcx
  unsigned int v7; // r14d
  char v8; // r12
  __int64 v9; // rbx
  KSPIN_LOCK *v10; // rsi
  __int64 v11; // rcx
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v15; // [rsp+28h] [rbp-58h] BYREF
  char *v16; // [rsp+38h] [rbp-48h]
  _KEVENT *v17[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-28h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+68h] [rbp-18h] BYREF

  v17[1] = a3;
  v16 = 0LL;
  v17[0] = 0LL;
  v15 = 0LL;
  v5 = *(struct _KTHREAD **)(a2 + 152);
  v18 = 0LL;
  v7 = -1073741585;
  v8 = 0;
  v14[0] = 0;
  PreviousAffinity = 0LL;
  if ( v5 != KeGetCurrentThread() )
  {
    LOWORD(v15) = 1;
    v16 = (char *)&v15 + 8;
    *((_QWORD *)&v15 + 1) = (char *)&v15 + 8;
    v17[0] = (_KEVENT *)&v15;
    BYTE2(v15) = 6;
    DWORD1(v15) = 0;
  }
  if ( a1 )
  {
    v10 = (KSPIN_LOCK *)(KiGlobalSecondaryIDT + 48LL * (unsigned int)(*(_DWORD *)(a2 + 88) - 256));
    KiAcquireSecondaryInterruptConnectLock(v10, v14);
    CurrentIrql = v14[0];
  }
  else
  {
    v9 = *(unsigned int *)(a2 + 96);
    Affinity = 0LL;
    v10 = 0LL;
    v11 = *((_QWORD *)&KiProcessorBlock + v9);
    Affinity.Group = *(unsigned __int8 *)(v11 + 208);
    Affinity.Mask = *(_QWORD *)(v11 + 200);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    if ( (_DWORD)v9 != KeGetCurrentPrcb()->Number )
    {
      __fastfail(0x28u);
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    v14[0] = CurrentIrql;
  }
  if ( *(_BYTE *)(a2 + 95) && (*(_DWORD *)(a2 + 104) & 2) == 0 )
  {
    if ( !*(_WORD *)(a2 + 102) )
    {
      if ( !a1 )
      {
        v7 = KiDisconnectInterruptInternal((struct _KINTERRUPT *)a2, a3);
        goto LABEL_11;
      }
      v7 = KiDisconnectSecondaryInterruptInternal((struct _KINTERRUPT *)a2);
LABEL_24:
      HalpReleaseHighLevelLock((volatile signed __int64 *)v10, CurrentIrql);
      goto LABEL_14;
    }
    _InterlockedOr((volatile signed __int32 *)(a2 + 104), 2u);
    CurrentIrql = v14[0];
    *(_QWORD *)(a2 + 144) = v17;
    v8 = 1;
  }
  if ( a1 )
  {
    goto LABEL_24;
  }
LABEL_11:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
LABEL_14:
  if ( v17[0] && v8 )
  {
    KiSignalWaitDisconnectLock(v17[0], 1);
    return (unsigned int)v18;
  }
  return v7;
}
