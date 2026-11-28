/*
 * XREFs of ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800FB3F4
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180030E14 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x1800423FC (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180048430 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005C0A0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18005DE30 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180062320 (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x18007FE8C (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A42D4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B0300 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1800B24D0 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1800B431C (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCriticalFailureHandler::GetFakeFailure(CCriticalFailureHandler *this, int *a2)
{
  LSTATUS ValueW; // eax
  bool v4; // sf
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+54h] [rbp+Ch]
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = HIDWORD(this);
  v5 = 0;
  v7 = 4;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", 0x10u, 0LL, &v5, &v7);
  v4 = ValueW < 0;
  if ( ValueW > 0 )
    v4 = 1;
  if ( !v4 )
  {
    switch ( v5 )
    {
      case 2:
        *a2 = -2023406815;
        break;
      case 3:
        *a2 = -2023406814;
        break;
      case 4:
        *a2 = -2147418094;
        break;
      case 5:
        *a2 = -2147022986;
        break;
    }
  }
}
