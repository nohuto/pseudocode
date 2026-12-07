/*
 * XREFs of CCtrlMouseWheelHandler_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CCtrlMouseWheelHandler_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(a2, a3);
  }
}
