/*
 * XREFs of ?s_TimerCallback@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _DWORD *Context,
        PTP_TIMER Timer)
{
  int v3; // eax
  int ExplicitScope; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+48h] [rbp+10h] BYREF
  unsigned int *v7; // [rsp+58h] [rbp+20h] BYREF

  v3 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7",
         L"UserKeyboardScalingFactor",
         Context[62]);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      292LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v3,
      ExplicitScope);
  }
  RtlPublishWnfStateData(WNF_SHEL_INVOKE_TOUCH_KEYBOARD, 0LL, 0LL, 0, 0LL);
  v6 = 2;
  v7 = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Personalization::g_touchKeyboardSingleton,
    &v7);
}
