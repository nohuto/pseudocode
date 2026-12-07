/*
 * XREFs of ?IsDesktopZBand@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     _lambda_b2ff47626d026587a916fca3da1e93c0_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59382207@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

bool __fastcall GamingPosturePositioner::IsDesktopZBand(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  struct IApplicationView *v3; // rdx
  HWND WindowForView; // rax
  GamingPosturePositioner *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59382207>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59382207>::GetImpl'::`2'::impl);
  LODWORD(v6) = 0;
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v3);
  return !WindowForView || !(unsigned int)GetWindowBand((__int64)WindowForView, (__int64)&v6) || (_DWORD)v6 == 1;
}
