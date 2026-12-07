/*
 * XREFs of DpiGdiAsyncDisplayCallout
 * Callers:
 *     ?SubmitBatch@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAU_LIST_ENTRY@@_K@Z
 *     ?SubmitSingleEntry@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAUDISPLAY_CALLOUT_ENTRY@@_K@Z
 *     _lambda_d63c6bf95140f8fcb5646e9cb4f63db9_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGdiAsyncDisplayCallout(__int64 a1)
{
  unsigned int v2; // ebx
  _IO_WORKITEM *WorkItem; // rdi
  _BYTE *Pool2; // rax

  v2 = 0;
  WorkItem = IoAllocateWorkItem(g_pDriverObject);
  if ( WorkItem )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'trpD');
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = a1;
      Pool2[8] = 1;
      IoQueueWorkItemEx(WorkItem, DpiGdiHandleAsyncDisplayCallout, DelayedWorkQueue, Pool2);
    }
    else
    {
      IoFreeWorkItem(WorkItem);
      v2 = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 277;
    }
  }
  else
  {
    v2 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 264;
  }
  return v2;
}
