/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 */

__int64 __fastcall CApplicationPreLaunchNotifications::RuntimeClassInitialize(CApplicationPreLaunchNotifications *this)
{
  CApplicationPreLaunchNotifications *v1; // rcx
  int v2; // ebx
  const unsigned __int16 *v3; // rdx
  CApplicationPreLaunchNotifications *v4; // rcx
  CApplicationPreLaunchNotifications *v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = CImmersiveShellComponent::RegisterServiceInformation(
         (CApplicationPreLaunchNotifications *)((char *)this + 40),
         &stru_180416348);
  v2 = v7;
  if ( v7 >= 0 && !IsOS(0x1Du) )
  {
    if ( (int)CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v1, L"microsoft-edge", 1u) < 0 )
    {
      CApplicationPreLaunchNotifications::NotifyDefaultWin32ForProtocol(v4, v3);
    }
    CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v4, L"ms-windows-store", 0);
    CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(v5);
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v1, &v7);
    v2 = v7;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v2 < 0 && v2 != -2147024882 && v2 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v1,
      &v7,
      L"shell\\twinui\\prelaunch\\lib\\prelaunchnotificationsimpl.cpp",
      67,
      0LL);
    return (unsigned int)v7;
  }
  return (unsigned int)v2;
}
