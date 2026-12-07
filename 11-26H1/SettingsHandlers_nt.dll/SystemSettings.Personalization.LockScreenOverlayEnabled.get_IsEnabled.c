/*
 * XREFs of ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_IsEnabled(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        bool *a2)
{
  bool IsPlacementPolicyAllowed; // bl
  int IsEnabled; // eax
  int v5; // edx
  __int64 v6; // r8
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v10; // [rsp+40h] [rbp+18h] BYREF

  IsPlacementPolicyAllowed = 0;
  v10 = 0;
  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, &v10);
  v7 = IsEnabled;
  if ( IsEnabled >= 0 )
  {
    if ( v10 )
    {
      IsPlacementPolicyAllowed = CreativeFramework::Policy::IsPlacementPolicyAllowed(
                                   (CreativeFramework::Policy *)4,
                                   v5,
                                   v6);
    }
    *a2 = IsPlacementPolicyAllowed;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      86LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)IsEnabled);
    return v7;
  }
}
