/*
 * XREFs of _lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_
 * Callers:
 *     ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 * Callees:
 *     ?OnDaemonTimer@DesktopRecalc@@YAXXZ
 *     ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 *     ?OnHideAppStartCursor@@YAXXZ
 *     _guard_dispatch_icall
 */

void *lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_()
{
  void (**v0)(void); // rbx
  void (*v1)(void); // rax
  void *result; // rax

  v0 = (void (**)(void))&off_1403BEA90;
  do
  {
    v1 = *v0;
    if ( (char *)*v0 == (char *)ForegroundLaunch::OnDaemonTimer )
    {
      ForegroundLaunch::OnDaemonTimer((ForegroundLaunch *)ForegroundLaunch::OnDaemonTimer);
    }
    else if ( (char *)v1 == (char *)DesktopRecalc::OnDaemonTimer )
    {
      DesktopRecalc::OnDaemonTimer((DesktopRecalc *)DesktopRecalc::OnDaemonTimer);
    }
    else if ( v1 == OnHideAppStartCursor )
    {
      OnHideAppStartCursor();
    }
    else
    {
      v1();
    }
    ++v0;
    result = &unk_1403BEAC8;
  }
  while ( v0 != (void (**)(void))&unk_1403BEAC8 );
  return result;
}
