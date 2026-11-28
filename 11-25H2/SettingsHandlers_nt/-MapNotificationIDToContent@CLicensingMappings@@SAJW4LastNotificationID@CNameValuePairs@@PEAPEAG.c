/*
 * XREFs of ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x180106690
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800FC084 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x180101124 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 */

__int64 __fastcall CLicensingMappings::MapNotificationIDToContent(int a1, const wchar_t **a2)
{
  unsigned int v2; // ebx
  const wchar_t *v5; // rsi
  unsigned int v6; // r14d
  _DWORD v8[2]; // [rsp+20h] [rbp-E0h]
  const wchar_t *v9; // [rsp+28h] [rbp-D8h]
  int v10; // [rsp+30h] [rbp-D0h]
  const wchar_t *v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+40h] [rbp-C0h]
  const wchar_t *v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+50h] [rbp-B0h]
  const wchar_t *v15; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+60h] [rbp-A0h]
  const wchar_t *v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+70h] [rbp-90h]
  const wchar_t *v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+80h] [rbp-80h]
  const wchar_t *v21; // [rsp+88h] [rbp-78h]
  int v22; // [rsp+90h] [rbp-70h]
  const wchar_t *v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+A0h] [rbp-60h]
  const wchar_t *v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+B0h] [rbp-50h]
  const wchar_t *v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+C0h] [rbp-40h]
  const wchar_t *v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+D0h] [rbp-30h]
  const wchar_t *v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+E0h] [rbp-20h]
  const wchar_t *v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+F0h] [rbp-10h]
  const wchar_t *v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+100h] [rbp+0h]
  const wchar_t *v37; // [rsp+108h] [rbp+8h]
  int v38; // [rsp+110h] [rbp+10h]
  const wchar_t *v39; // [rsp+118h] [rbp+18h]
  int v40; // [rsp+120h] [rbp+20h]
  const wchar_t *v41; // [rsp+128h] [rbp+28h]

  v2 = 0;
  if ( a1 && a2 && (v5 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT", a1 > 0) )
  {
    v8[0] = 2;
    v9 = L"SystemSettings_Activate_NEVER_ACTIVATED_CONTENT";
    v6 = 0;
    v10 = 3;
    v11 = L"SystemSettings_Activation_IDS_TIMEBOMB_CONTENT";
    v15 = L"SystemSettings_Activation_REBOOT_CONTENT";
    v17 = L"SystemSettings_Activation_NO_PRODUCT_KEY_CONTENT";
    v19 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v21 = L"SystemSettings_Activation_COA_CONTENT";
    v23 = L"SystemSettings_Activation_LICENSE_EXPIRING_CONTENT";
    v25 = L"SystemSettings_Activation_LICENSE_EXPIRING_CONTENT";
    v27 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v29 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
    v31 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
    v33 = L"SystemSettings_Activation_TIMEBASED_EXPIRED_CONTENT";
    v37 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v41 = L"SystemSettings_Activation_NO_CBR_CONTENT";
    v12 = 4;
    v13 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v14 = 5;
    v16 = 12;
    v18 = 9;
    v20 = 14;
    v22 = 10;
    v24 = 1;
    v26 = 16;
    v28 = 17;
    v30 = 7;
    v32 = 11;
    v34 = 13;
    v35 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v36 = 15;
    v38 = 19;
    v39 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v40 = 20;
    while ( v6 < 0x11 )
    {
      if ( a1 == v8[4 * v6]
        && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
         || v8[4 * v6] != 20) )
      {
        v5 = (&v9)[2 * v6];
        break;
      }
      ++v6;
    }
    *a2 = v5;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
