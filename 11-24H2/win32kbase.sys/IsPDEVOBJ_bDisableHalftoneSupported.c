/*
 * XREFs of IsPDEVOBJ_bDisableHalftoneSupported
 * Callers:
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     bDynamicProcessAllDriverRealizations
 *     vUnreferencePdevWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IsPDEVOBJ_bDisableHalftoneSupported()
{
  __int64 (*v0)(void); // rax

  v0 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1576LL);
  if ( v0 )
  {
    return v0();
  }
  else
  {
    return 3221225659LL;
  }
}
