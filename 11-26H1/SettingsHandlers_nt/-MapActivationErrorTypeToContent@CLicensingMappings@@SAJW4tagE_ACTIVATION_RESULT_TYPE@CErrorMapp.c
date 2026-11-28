/*
 * XREFs of ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800ABFC8
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800A094C (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800A1F20 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x1800A6AE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 */

__int64 __fastcall CLicensingMappings::MapActivationErrorTypeToContent(int a1, int a2, const wchar_t **a3)
{
  unsigned int v3; // ebx
  const wchar_t *v7; // rdi
  unsigned int v8; // r14d
  DWORD v10; // [rsp+28h] [rbp-E0h]
  __int64 v11; // [rsp+38h] [rbp-D0h]
  const wchar_t *v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  const wchar_t *v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  const wchar_t *v16; // [rsp+60h] [rbp-A8h]
  __int64 v17; // [rsp+68h] [rbp-A0h]
  const wchar_t *v18; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  const wchar_t *v20; // [rsp+80h] [rbp-88h]
  int v21; // [rsp+88h] [rbp-80h]
  const wchar_t *v22; // [rsp+90h] [rbp-78h]
  int v23; // [rsp+98h] [rbp-70h]
  const wchar_t *v24; // [rsp+A0h] [rbp-68h]
  int v25; // [rsp+A8h] [rbp-60h]
  const wchar_t *v26; // [rsp+B0h] [rbp-58h]
  int v27; // [rsp+B8h] [rbp-50h]
  const wchar_t *v28; // [rsp+C0h] [rbp-48h]
  int v29; // [rsp+C8h] [rbp-40h]
  const wchar_t *v30; // [rsp+D0h] [rbp-38h]
  int v31; // [rsp+D8h] [rbp-30h]
  const wchar_t *v32; // [rsp+E0h] [rbp-28h]
  int v33; // [rsp+E8h] [rbp-20h]
  const wchar_t *v34; // [rsp+F0h] [rbp-18h]
  int v35; // [rsp+F8h] [rbp-10h]
  const wchar_t *v36; // [rsp+100h] [rbp-8h]
  int v37; // [rsp+108h] [rbp+0h]
  const wchar_t *v38; // [rsp+110h] [rbp+8h]
  int v39; // [rsp+118h] [rbp+10h]
  const wchar_t *v40; // [rsp+120h] [rbp+18h]
  int v41; // [rsp+128h] [rbp+20h]
  const wchar_t *v42; // [rsp+130h] [rbp+28h]
  int v43; // [rsp+138h] [rbp+30h]
  const wchar_t *v44; // [rsp+140h] [rbp+38h]
  int v45; // [rsp+178h] [rbp+70h] BYREF

  v3 = 0;
  v45 = 0;
  if ( a1 && a3 )
  {
    LODWORD(v11) = 6;
    v12 = L"SystemSettings_Activation_BLOCKED_PRODUCT_KEY_CONTENT";
    v7 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    LODWORD(v13) = 3;
    v14 = L"SystemSettings_Activation_USED_PRODUCT_KEY_CONTENT";
    v8 = 0;
    LODWORD(v15) = 2;
    v16 = L"SystemSettings_Activation_INVALID_PRODUCT_KEY_CONTENT";
    v18 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v20 = L"SystemSettings_Activation_GEO_BLOCKED_CONTENT";
    v24 = L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT";
    v26 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v28 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v30 = L"SystemSettings_Activation_OEM_OOT_CONTENT";
    v32 = L"SystemSettings_Activation_SOFTMOD_CONTENT";
    v36 = L"SystemSettings_Activation_COA_CONTENT";
    v38 = L"SystemSettings_Activation_IA_GENERIC_CONTENT";
    v40 = L"SystemSettings_Activation_IA_HOST_NOT_ACTIVATED_CONTENT";
    v42 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    v44 = L"SystemSettings_Activation_NO_CBR_CONTENT";
    LODWORD(v17) = 7;
    LODWORD(v19) = 10;
    v21 = 8;
    v22 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v23 = 4;
    v25 = 12;
    v27 = 11;
    v29 = 13;
    v31 = 14;
    v33 = 16;
    v34 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v35 = 5;
    v37 = 17;
    v39 = 18;
    v41 = 19;
    v43 = 20;
    while ( a1 != *((_DWORD *)&v11 + 4 * v8)
         || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
         && *((_DWORD *)&v11 + 4 * v8) == 20 )
    {
      if ( ++v8 >= 0x11 )
        goto LABEL_11;
    }
    v7 = (&v12)[2 * v8];
LABEL_11:
    if ( a1 == 6 )
    {
      if ( a2 )
      {
        if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                    HKEY_LOCAL_MACHINE,
                    (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                    (const WCHAR *)L"DownlevelActivation",
                    &v45,
                    v10) < 0
          || (v7 = L"SystemSettings_Activate_DOWNLEVEL_NOT_ACTIVATED", v45 != 1) )
        {
          v7 = L"SystemSettings_Activation_DEFAULT_PRODUCT_KEY_CONTENT";
        }
      }
    }
    *a3 = v7;
  }
  else
  {
    v3 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
