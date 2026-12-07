/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_b9a5656a752cedcbf1444dc35c6078d9_@@CA@PEAVOUTPUTDUPL_MGR@@P82@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z1@Z
 * Callers:
 *     ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 * Callees:
 *     ?ProcessPointerPositionChange@OUTPUTDUPL_MGR@@QEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall _lambda_b9a5656a752cedcbf1444dc35c6078d9_::_lambda_invoker_cdecl_(
        OUTPUTDUPL_MGR *a1,
        void (__fastcall *a2)(OUTPUTDUPL_MGR *this, const struct _DXGKARG_SETPOINTERPOSITION *a2),
        const struct _DXGKARG_SETPOINTERPOSITION *a3)
{
  if ( a2 == OUTPUTDUPL_MGR::ProcessPointerPositionChange )
  {
    OUTPUTDUPL_MGR::ProcessPointerPositionChange(a1, a3);
  }
  else
  {
    a2(a1, a3);
  }
  return 0LL;
}
