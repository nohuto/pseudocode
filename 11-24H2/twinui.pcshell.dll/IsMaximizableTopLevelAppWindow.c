/*
 * XREFs of IsMaximizableTopLevelAppWindow
 * Callers:
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?IsWindowInHighZOrderBand@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 */

bool __fastcall IsMaximizableTopLevelAppWindow(ApplicationViewHelpers *this)
{
  HWND v2; // rdx
  HWND v3; // rdx
  HWND v4; // rdx
  LONG_PTR WindowLongPtrW; // rax
  int v6; // edi
  LONG_PTR v7; // rax
  char v8; // si
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl);
  result = IsWindow((HWND)this)
        && ApplicationViewHelpers::CanResizeWindow(this, v2)
        && ApplicationViewHelpers::CanMaximizeWindow(this, v3)
        && !ApplicationViewHelpers::IsWindowInHighZOrderBand(this, v4)
        && ((SetLastError(0), WindowLongPtrW = GetWindowLongPtrW((HWND)this, -16), v6 = WindowLongPtrW, WindowLongPtrW)
         || !GetLastError())
        && ((SetLastError(0), v7 = GetWindowLongPtrW((HWND)this, -20), v8 = v7, v7) || !GetLastError())
        && (v6 & 0x40000000) == 0
        && (v8 & 0x88) == 0
        && !GetWindow((HWND)this, 4u)
        && (v6 & 0x80C00000) != 0x80000000LL;
  return result;
}
