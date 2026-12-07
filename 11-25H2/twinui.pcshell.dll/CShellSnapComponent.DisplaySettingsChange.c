/*
 * XREFs of ?DisplaySettingsChange@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?IsAnySnapFlyoutInstanceVisible@SnapFlyoutHost@@QEAA_NXZ
 */

__int64 __fastcall CShellSnapComponent::DisplaySettingsChange(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(RTL_SRWLOCK **)(a1 + 720);
  if ( v2 && SnapFlyoutHost::IsAnySnapFlyoutInstanceVisible(v2) )
  {
    try
    {
      SnapFlyoutHost::HideAsync(*(_QWORD *)(a1 + 720), &v6, 1);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x841,
                             (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                             v3);
    }
  }
  return 0LL;
}
