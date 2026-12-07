/*
 * XREFs of ?HandleApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     _lambda_b2ff47626d026587a916fca3da1e93c0_::operator()
 * Callees:
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 */

void __fastcall GamingPosturePositioner::HandleApplicationView(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  if ( GamingPosturePositioner::IsWin32ApplicationView(this, (struct IApplicationView *)a2) )
  {
    GamingPosturePositioner::HandleWin32ApplicationView(this, a2);
  }
  else
  {
    GamingPosturePositioner::HandleUwpApplicationView((RTL_SRWLOCK *)this, a2, 0);
  }
}
