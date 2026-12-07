/*
 * XREFs of ?HampWakeManagerPreRundown@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampClientDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeManagerAcquireLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerReleaseLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 */

void __fastcall HampWakeManagerPreRundown(struct _HAM_WAKE_REFERENCE_MANAGER *a1, __int64 a2)
{
  __int64 v3; // rdx
  _RTL_SRWLOCK *i; // rax
  _RTL_SRWLOCK *v5; // rdi
  struct _HAM_CLIENT_CONTEXT *v6; // rcx

  HampWakeManagerAcquireLockExclusive(a1, a2);
  *((_BYTE *)a1 + 104) |= 1u;
  HampWakeManagerReleaseLockExclusive(a1, v3);
  for ( i = (_RTL_SRWLOCK *)CemRcTableGetFirst((_RTL_SRWLOCK *)a1 + 4); ; i = (_RTL_SRWLOCK *)CemRcTableGetNext(v5) )
  {
    v5 = i;
    if ( !i )
    {
      break;
    }
    HampWakeContextAcquireLockExclusive(i);
    BYTE1(v5[23].Ptr) |= 0x20u;
    HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)v5);
    HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)v5);
    TpWaitForWork((PTP_WORK)v5[12].Ptr, 0);
  }
  v6 = (struct _HAM_CLIENT_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( v6 )
  {
    HampClientDisconnect(v6);
    *((_QWORD *)a1 + 1) = 0LL;
  }
}
