/*
 * XREFs of ?GetChromeConfigurationForView@FullScreenPositioner@@W7EAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 */

__int64 __fastcall FullScreenPositioner::GetChromeConfigurationForView(
        __int64 a1,
        int (__fastcall ***a2)(FullScreenPositionerHelpers *, GUID *, __int64 *),
        int *a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  return FullScreenPositioner::GetChromeConfigurationForView((FullScreenPositioner *)(a1 - 8), a2, a3, a4);
}
