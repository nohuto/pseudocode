/*
 * XREFs of ?HampHostDebugQueueSuspend@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampPkgSuspend@@YAJPEAU_HAM_PACKAGE@@PEAU_HAM_CLIENT_CONTEXT@@PEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostIssueStopRequests@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_PEND_STATE@@KKP6AKPEAU_HAM_ACTIVITY@@PEAX@Z5PEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampHostDebugQueueSuspend(_RTL_SRWLOCK *a1, struct _HAM_CLIENT_CONTEXT *a2)
{
  _RTL_SRWLOCK *v4; // rdi
  __int64 v5; // [rsp+40h] [rbp-18h]
  PVOID CompareAddress; // [rsp+60h] [rbp+8h] BYREF

  CompareAddress = 0LL;
  HampHostAcquireLockExclusiveEx(a1, 0);
  v4 = a1 + 83;
  while ( ((__int64)v4->Ptr & 0x10000000000000LL) != 0 )
  {
    CompareAddress = v4->Ptr;
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
    RtlWaitOnAddress(&a1[83], &CompareAddress, 8uLL, 0LL);
    HampHostAcquireLockExclusiveEx(a1, 0);
  }
  v4->Ptr = (PVOID)((unsigned __int64)v4->Ptr | 0x10000000000000LL);
  HampHostIssueStopRequests((__int64)a1, 1u, 7u, 0, 5u, 0, 0, 0LL, v5, a2);
  HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
  HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
}
