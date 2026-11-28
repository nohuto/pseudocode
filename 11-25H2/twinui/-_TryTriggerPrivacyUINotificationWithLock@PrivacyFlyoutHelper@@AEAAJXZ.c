/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x18035E380
 * Callers:
 *     ?_OnLauncherVisibilityChanged@PrivacyFlyoutHelper@@AEAAX_N@Z @ 0x1800B2DA8 (-_OnLauncherVisibilityChanged@PrivacyFlyoutHelper@@AEAAX_N@Z.c)
 *     ?_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z @ 0x1800BC0A8 (-_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z.c)
 *     _lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator() @ 0x18035DA74 (_lambda_b2f6fcc786b41e2b75e40243883e93c6_--operator().c)
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::operator() @ 0x18035DA98 (_lambda_e8dedaa76206b68c5c54fef088374459_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x18035E2D8 (-_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x18035E328 (-_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(PrivacyFlyoutHelper *this)
{
  _BYTE *v1; // rdx
  char v3; // al
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this + 96;
  if ( *((_BYTE *)this + 98) )
  {
    if ( *v1 )
      return 0LL;
    goto LABEL_5;
  }
  if ( !*v1 )
  {
LABEL_5:
    if ( !*((_BYTE *)this + 97) )
      return 0LL;
  }
  v3 = *((_BYTE *)this + 97);
  *v1 = v3;
  if ( v3 )
    PrivacyFlyoutHelper::_StartTimer(this);
  v4 = PrivacyFlyoutHelper::_ShowCameraStateWithLock(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x154,
      (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return 0LL;
}
