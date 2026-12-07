/*
 * XREFs of ?GetChromeConfigurationForView@GamingPosturePositioner@@W7EAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetChromeConfigurationForView@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 */

__int64 __fastcall GamingPosturePositioner::GetChromeConfigurationForView(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int *a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  return GamingPosturePositioner::GetChromeConfigurationForView((GamingPosturePositioner *)(a1 - 8), a2, a3, a4);
}
