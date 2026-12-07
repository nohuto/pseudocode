/*
 * XREFs of ?HampWakeManagerNotifyConnectedStandbyExit@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 * Callers:
 *     ?HampPdcPlmPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 */

void __fastcall HampWakeManagerNotifyConnectedStandbyExit(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *i; // rax
  _RTL_SRWLOCK *v2; // rbx

  for ( i = (_RTL_SRWLOCK *)CemRcTableGetFirst(a1 + 4); ; i = (_RTL_SRWLOCK *)CemRcTableGetNext(v2) )
  {
    v2 = i;
    if ( !i )
    {
      break;
    }
    HampWakeContextAcquireLockExclusive(i);
    BYTE1(v2[23].Ptr) |= 8u;
    HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)v2);
    HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)v2);
  }
}
