/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ @ 0x1400A8AE0
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     CreateSetupLaunchClaimEvent @ 0x1400A8BA0 (CreateSetupLaunchClaimEvent.c)
 */

_BOOL8 ClaimSetupLaunch(void)
{
  int SetupLaunchClaimEvent; // ebx

  SetupLaunchClaimEvent = CreateSetupLaunchClaimEvent(0LL);
  if ( SetupLaunchClaimEvent < 0
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupLaunchClaimEvent);
  }
  return SetupLaunchClaimEvent >= 0;
}
