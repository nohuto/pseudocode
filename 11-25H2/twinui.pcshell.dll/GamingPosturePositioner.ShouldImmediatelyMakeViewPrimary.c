/*
 * XREFs of ?ShouldImmediatelyMakeViewPrimary@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ?IsGamingAppView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 */

bool __fastcall GamingPosturePositioner::ShouldImmediatelyMakeViewPrimary(
        GamingPosturePositioner *this,
        struct IApplicationView *a2)
{
  return !*((_BYTE *)this + 794)
      && !*((_BYTE *)this + 795)
      && (!*((_QWORD *)this + 33) || !*((_BYTE *)this + 793) && GamingPosturePositioner::IsGamingAppView(this, a2));
}
