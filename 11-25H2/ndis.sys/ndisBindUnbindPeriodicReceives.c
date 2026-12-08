/*
 * XREFs of ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 * Callers:
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     NdisAcquireRWLockWrite
 *     ndisEmptyPeriodicReceivesQueue
 *     ndisReceiveQueueingOff
 *     ndisReceiveQueueingOn
 *     NdisReleaseRWLock
 */

void __fastcall ndisBindUnbindPeriodicReceives(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  bool v5; // zf
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( ndisPeriodicReceives )
  {
    NdisAcquireRWLockWrite(Lock, &LockState, 0);
    switch ( a2 )
    {
      case 0:
      case 1:
      case 2:
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 3176));
        *(_QWORD *)(a1 + 3184) = KeGetCurrentThread();
        ++*(_DWORD *)(a1 + 3216);
        if ( !*(_DWORD *)(a1 + 464) && byte_1401234C1 == 1 && dword_1401234C4 != -1 && !*(_DWORD *)(a1 + 3168) )
        {
          ndisReceiveQueueingOn((struct _NDIS_MINIPORT_BLOCK *)a1);
        }
        goto LABEL_17;
      case 3:
      case 4:
      case 5:
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 3176));
        CurrentThread = KeGetCurrentThread();
        v5 = (*(_DWORD *)(a1 + 3216))-- == 1;
        *(_QWORD *)(a1 + 3184) = CurrentThread;
        if ( !v5 || !*(_DWORD *)(a1 + 3168) )
        {
          goto LABEL_17;
        }
        ndisReceiveQueueingOff((struct _NDIS_MINIPORT_BLOCK *)a1);
        ndisEmptyPeriodicReceivesQueue((struct _NDIS_MINIPORT_BLOCK *)a1, 1);
        v6 = qword_1401234D8;
        if ( qword_1401234D8 == (void *)a1 )
        {
          qword_1401234D8 = (void *)*((_QWORD *)qword_1401234D8 + 395);
          goto LABEL_16;
        }
        break;
      default:
        goto LABEL_18;
    }
    while ( v6 )
    {
      v7 = v6 + 395;
      v6 = (_QWORD *)v6[395];
      if ( v6 == (_QWORD *)a1 )
      {
        *v7 = v6[395];
        break;
      }
    }
LABEL_16:
    *(_QWORD *)(a1 + 3160) = 0LL;
LABEL_17:
    *(_QWORD *)(a1 + 3184) = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 3176));
LABEL_18:
    NdisReleaseRWLock(Lock, &LockState);
  }
}
