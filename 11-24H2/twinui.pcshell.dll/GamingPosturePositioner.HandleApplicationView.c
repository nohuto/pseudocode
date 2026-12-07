/*
 * XREFs of ?HandleApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     _lambda_2b2e89b4a6ea2304f1a46ad0dc23af6d_::operator()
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
