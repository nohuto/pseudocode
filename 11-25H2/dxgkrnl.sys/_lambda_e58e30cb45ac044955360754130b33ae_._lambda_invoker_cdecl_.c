/*
 * XREFs of _lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_
 * Callers:
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGADAPTER@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGDEVICE@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     OutputDuplCleanUpPendingList
 * Callees:
 *     _guard_dispatch_icall
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 */

__int64 __fastcall lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, struct DXGDEVICE *); // r8
  __int64 v3; // rcx
  struct DXGDEVICE *v4; // rdx

  if ( *a2 != *(_QWORD *)(a1 + 128) )
  {
    return 0LL;
  }
  v2 = (__int64 (__fastcall *)(__int64, struct DXGDEVICE *))a2[1];
  v3 = (a1 + 24) & -(__int64)(a1 != 0);
  v4 = (struct DXGDEVICE *)a2[2];
  if ( v2 == lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_ )
  {
    return lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_(v3, v4);
  }
  else
  {
    return v2(v3, v4);
  }
}
