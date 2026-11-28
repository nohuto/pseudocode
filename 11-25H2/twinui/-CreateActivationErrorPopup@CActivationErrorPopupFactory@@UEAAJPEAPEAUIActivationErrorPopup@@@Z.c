/*
 * XREFs of ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180137430
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_b755812b59c8b31ca6a4afba96e0070d_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivationErrorPopup@@AEBV_lambda_b755812b59c8b31ca6a4afba96e0070d_@@@Z @ 0x18013524C (--$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_b7.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::CreateActivationErrorPopup(
        CActivationErrorPopupFactory *this,
        struct IActivationErrorPopup **a2)
{
  unsigned int UniqueContext; // eax
  __int64 v4; // rcx
  char v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  UniqueContext = SHTaskPoolGetUniqueContext(this);
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CActivationErrorPopupHost,IActivationErrorPopup,_lambda_b755812b59c8b31ca6a4afba96e0070d_>(
           v4,
           UniqueContext,
           (void **)a2,
           (__int64)&v6);
}
