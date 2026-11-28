/*
 * XREFs of ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x1800AC1F8
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800A094C (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x1800A6AE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 */

__int64 __fastcall CLicensingMappings::MapNotificationIDToContent(int a1, const wchar_t **a2)
{
  unsigned int v2; // ebx
  const wchar_t *v5; // rsi
  unsigned int v6; // r15d
  __int64 v8; // [rsp+28h] [rbp-E0h]
  const wchar_t *v9; // [rsp+30h] [rbp-D8h]
  __int64 v10; // [rsp+38h] [rbp-D0h]
  const wchar_t *v11; // [rsp+40h] [rbp-C8h]
  __int64 v12; // [rsp+48h] [rbp-C0h]
  const wchar_t *v13; // [rsp+50h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-B0h]
  const wchar_t *v15; // [rsp+60h] [rbp-A8h]
  __int64 v16; // [rsp+68h] [rbp-A0h]
  const wchar_t *v17; // [rsp+70h] [rbp-98h]
  __int64 v18; // [rsp+78h] [rbp-90h]
  const wchar_t *v19; // [rsp+80h] [rbp-88h]
  int v20; // [rsp+88h] [rbp-80h]
  const wchar_t *v21; // [rsp+90h] [rbp-78h]
  int v22; // [rsp+98h] [rbp-70h]
  const wchar_t *v23; // [rsp+A0h] [rbp-68h]
  int v24; // [rsp+A8h] [rbp-60h]
  const wchar_t *v25; // [rsp+B0h] [rbp-58h]
  int v26; // [rsp+B8h] [rbp-50h]
  const wchar_t *v27; // [rsp+C0h] [rbp-48h]
  int v28; // [rsp+C8h] [rbp-40h]
  const wchar_t *v29; // [rsp+D0h] [rbp-38h]
  int v30; // [rsp+D8h] [rbp-30h]
  const wchar_t *v31; // [rsp+E0h] [rbp-28h]
  int v32; // [rsp+E8h] [rbp-20h]
  const wchar_t *v33; // [rsp+F0h] [rbp-18h]
  int v34; // [rsp+F8h] [rbp-10h]
  const wchar_t *v35; // [rsp+100h] [rbp-8h]
  int v36; // [rsp+108h] [rbp+0h]
  const wchar_t *v37; // [rsp+110h] [rbp+8h]
  int v38; // [rsp+118h] [rbp+10h]
  const wchar_t *v39; // [rsp+120h] [rbp+18h]
  int v40; // [rsp+128h] [rbp+20h]
  const wchar_t *v41; // [rsp+130h] [rbp+28h]

  v2 = 0;
  if ( a1 && a2 && (v5 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT", a1 > 0) )
  {
    LODWORD(v8) = 2;
    v9 = L"SystemSettings_Activate_NEVER_ACTIVATED_CONTENT";
    v6 = 0;
    LODWORD(v10) = 3;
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
    LODWORD(v12) = 4;
    v13 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    LODWORD(v14) = 5;
    LODWORD(v16) = 12;
    LODWORD(v18) = 9;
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
    while ( a1 != *((_DWORD *)&v8 + 4 * v6)
         || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
         && *((_DWORD *)&v8 + 4 * v6) == 20 )
    {
      if ( ++v6 >= 0x11 )
        goto LABEL_12;
    }
    v5 = (&v9)[2 * v6];
LABEL_12:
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
