/*
 * XREFs of ?DismissViewForDrag@CPPIAllUpViewHost@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ
 */

void __fastcall CPPIAllUpViewHost::DismissViewForDrag(CPPIAllUpViewHost *this)
{
  CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView((__int64)this - 120);
}
