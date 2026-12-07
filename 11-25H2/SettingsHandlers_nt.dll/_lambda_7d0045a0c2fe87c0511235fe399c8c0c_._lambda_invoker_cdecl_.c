/*
 * XREFs of _lambda_7d0045a0c2fe87c0511235fe399c8c0c_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ
 */

__int64 __fastcall lambda_7d0045a0c2fe87c0511235fe399c8c0c_::_lambda_invoker_cdecl_(
        SystemSettings::Personalization::LockScreenSingleton *lpThreadParameter)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( lpThreadParameter )
  {
    v2 = SystemSettings::Personalization::LockScreenSingleton::InitializeTileManager(lpThreadParameter);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        52LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
        (const char *)(unsigned int)v2);
    }
    v5 = 1;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)lpThreadParameter,
      &v6);
  }
  return 1LL;
}
