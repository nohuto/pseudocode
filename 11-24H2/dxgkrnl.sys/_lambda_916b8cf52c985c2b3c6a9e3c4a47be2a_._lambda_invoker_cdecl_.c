/*
 * XREFs of _lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_
 * Callers:
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGADAPTER@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGDEVICE@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     OutputDuplCleanUpPendingList
 * Callees:
 *     ?ProcessDestroyDevice@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 */

__int64 __fastcall lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_(
        ADAPTER_DISPLAY **a1,
        struct DXGDEVICE *a2)
{
  OUTPUTDUPL_MGR::ProcessDestroyDevice(a1, a2);
  return 0LL;
}
