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

void *__fastcall lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  void (**v2)(void); // rbx
  void (*v3)(void); // rax
  void *result; // rax

  v2 = (void (**)(void))&off_1403BFA90;
  do
  {
    v3 = *v2;
    if ( (char *)*v2 == (char *)ForegroundLaunch::OnDaemonTimer )
    {
      ForegroundLaunch::OnDaemonTimer((ForegroundLaunch *)ForegroundLaunch::OnDaemonTimer, a2);
    }
    else if ( (char *)v3 == (char *)DesktopRecalc::OnDaemonTimer )
    {
      DesktopRecalc::OnDaemonTimer((DesktopRecalc *)DesktopRecalc::OnDaemonTimer);
    }
    else if ( (char *)v3 == (char *)OnHideAppStartCursor )
    {
      OnHideAppStartCursor((__int64)OnHideAppStartCursor, a2);
    }
    else
    {
      v3();
    }
    ++v2;
    result = &unk_1403BFAC8;
  }
  while ( v2 != (void (**)(void))&unk_1403BFAC8 );
  return result;
}
