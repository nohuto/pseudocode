/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180030E04
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180030D48 (--$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x180030ED0 (-NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x180031344 (-NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x180052694 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800FB4A4 (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x1801025B8 (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180371F98 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::RuntimeClassInitialize(CApplicationPreLaunchNotifications *this)
{
  CApplicationPreLaunchNotifications *v1; // rcx
  int v2; // ebx
  const unsigned __int16 *v3; // rdx
  CApplicationPreLaunchNotifications *v4; // rcx
  bool v5; // r8
  CApplicationPreLaunchNotifications *v6; // rcx
  unsigned __int64 *v8; // [rsp+28h] [rbp-10h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = CImmersiveShellComponent::RegisterServiceInformation(
         (CApplicationPreLaunchNotifications *)((char *)this + 40),
         &stru_180416328);
  v2 = v9;
  if ( v9 >= 0 && !IsOS(0x1Du) )
  {
    if ( CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v1, L"microsoft-edge", 1) < 0 )
      CApplicationPreLaunchNotifications::NotifyDefaultWin32ForProtocol(v4, v3, v5);
    CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v4, L"ms-windows-store", 0);
    CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(v6);
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v1, &v9);
    v2 = v9;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v2 < 0 && v2 != -2147024882 && v2 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v1,
      &v9,
      L"shell\\twinui\\prelaunch\\lib\\prelaunchnotificationsimpl.cpp",
      0x43u,
      0LL,
      v8);
    return (unsigned int)v9;
  }
  return (unsigned int)v2;
}
