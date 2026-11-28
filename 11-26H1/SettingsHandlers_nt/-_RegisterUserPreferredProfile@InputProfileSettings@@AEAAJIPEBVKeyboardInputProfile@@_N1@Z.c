/*
 * XREFs of ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x18025E054
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?GetPreloadValue@KeyboardInputProfile@@QEBAIXZ @ 0x18025C208 (-GetPreloadValue@KeyboardInputProfile@@QEBAIXZ.c)
 *     ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ @ 0x18025C334 (-IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ.c)
 *     ?SetValue@CMyRegKey@@QEAAJPEBG0@Z @ 0x18025C400 (-SetValue@CMyRegKey@@QEAAJPEBG0@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18025D3C4 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x18025E4B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotK.c)
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z @ 0x180263164 (-GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z.c)
 *     ?GetCustomString@KeyboardInputProfile@@QEBAJPEAGI@Z @ 0x1802647EC (-GetCustomString@KeyboardInputProfile@@QEBAJPEAGI@Z.c)
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ @ 0x180264854 (-GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ.c)
 */

__int64 __fastcall InputProfileSettings::_RegisterUserPreferredProfile(
        HKEY *this,
        __int64 a2,
        const struct KeyboardInputProfile *a3,
        char a4,
        bool a5)
{
  unsigned int v8; // edi
  unsigned int PreloadValue; // r15d
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  HRESULT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  LSTATUS v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  LSTATUS v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  HRESULT v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  LSTATUS v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  KeyboardInputProfile *v28; // rcx
  unsigned int v29; // r8d
  int CustomString; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  HRESULT v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  LSTATUS v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  LSTATUS v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  HKEY v42; // rcx
  LSTATUS v43; // eax
  __int64 v44; // r8
  __int64 v45; // r9
  struct _GUID v46; // xmm1
  const struct _GUID *v47; // r8
  HKL v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned __int16 *cbData; // [rsp+28h] [rbp-D8h]
  BYTE Data[16]; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v54; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v55[12]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ValueName[12]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  if ( !a3 )
  {
    v8 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(
        (__int64)this,
        a2,
        "InputProfileSettings::_RegisterUserPreferredProfile",
        1391,
        87);
    return v8;
  }
  PreloadValue = KeyboardInputProfile::GetPreloadValue(a3);
  v10 = StringCchPrintfW(v55, 9uLL, (size_t *)L"%d");
  v8 = v10;
  if ( v10 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v12, v11, "InputProfileSettings::_RegisterUserPreferredProfile", 1398, v10);
    return v8;
  }
  v13 = StringCchPrintfW((unsigned __int16 *)ValueName, 9uLL, (size_t *)L"%08X", PreloadValue);
  v8 = v13;
  if ( v13 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v15, v14, "InputProfileSettings::_RegisterUserPreferredProfile", 1399, v13);
    return v8;
  }
  v16 = CMyRegKey::SetValue(this + 2, (const BYTE *)ValueName, (const WCHAR *)v55);
  v8 = v16;
  if ( v16 > 0 )
    v8 = (unsigned __int16)v16 | 0x80070000;
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v18, v17, "InputProfileSettings::_RegisterUserPreferredProfile", 1400, v8);
    return v8;
  }
  if ( a4 )
  {
    v19 = CMyRegKey::SetValue(this + 2, (const BYTE *)ValueName, 0LL);
    v8 = v19;
    if ( v19 > 0 )
      v8 = (unsigned __int16)v19 | 0x80070000;
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v21, v20, "InputProfileSettings::_RegisterUserPreferredProfile", 1405, v8);
      return v8;
    }
  }
  if ( PreloadValue != *((_DWORD *)a3 + 1) )
  {
    v22 = StringCchPrintfW(v55, 9uLL, (size_t *)L"%08X");
    v8 = v22;
    if ( v22 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v24, v23, "InputProfileSettings::_RegisterUserPreferredProfile", 1411, v22);
      return v8;
    }
    v25 = CMyRegKey::SetValue(this + 4, (const BYTE *)v55, ValueName);
    v8 = v25;
    if ( v25 > 0 )
      v8 = (unsigned __int16)v25 | 0x80070000;
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v27, v26, "InputProfileSettings::_RegisterUserPreferredProfile", 1412, v8);
      return v8;
    }
  }
  if ( !KeyboardInputProfile::IsCustomProfile(a3) )
    goto LABEL_65;
  CustomString = KeyboardInputProfile::GetCustomString(v28, (unsigned __int16 *)SubKey, v29);
  v8 = CustomString;
  if ( CustomString < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(
        v32,
        v31,
        "InputProfileSettings::_RegisterUserPreferredProfile",
        1419,
        CustomString);
    return v8;
  }
  v33 = StringCchPrintfW(v55, 9uLL, (size_t *)L"%04X", *((unsigned __int16 *)a3 + 26));
  v8 = v33;
  if ( v33 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v35, v34, "InputProfileSettings::_RegisterUserPreferredProfile", 1421, v33);
    return v8;
  }
  v36 = CMyRegKey::SetValue(this + 8, (const BYTE *)SubKey, (const WCHAR *)v55);
  v8 = v36;
  if ( v36 > 0 )
    v8 = (unsigned __int16)v36 | 0x80070000;
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v38, v37, "InputProfileSettings::_RegisterUserPreferredProfile", 1424, v8);
    return v8;
  }
  v39 = CMyRegKey::SetValue(this + 6, (const BYTE *)v55, ValueName);
  v8 = v39;
  if ( v39 > 0 )
    v8 = (unsigned __int16)v39 | 0x80070000;
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v41, v40, "InputProfileSettings::_RegisterUserPreferredProfile", 1427, v8);
  }
  else
  {
LABEL_65:
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)a3 + 16) )
      {
        v42 = this[11];
        *(_DWORD *)Data = *((_DWORD *)a3 + 16);
        v43 = RegSetValueExW(v42, ValueName, 0, 4u, Data, 4u);
        if ( v43 < 0 )
          wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x59B, v44, (const char *)(unsigned int)v43);
      }
    }
    if ( *((_QWORD *)a3 + 1) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)a3 + 2) != *(_QWORD *)GUID_NULL.Data4 )
    {
      v45 = *((_QWORD *)a3 + 5);
      v46 = *(struct _GUID *)((char *)a3 + 8);
      v47 = (const struct _GUID *)*(unsigned __int16 *)a3;
      *(_OWORD *)Data = *(_OWORD *)((char *)a3 + 24);
      v54 = v46;
      if ( (int)input_profile_settings::GetCtfKeyString(
                  &v54,
                  (const struct _GUID *)Data,
                  v47,
                  v45,
                  (unsigned __int64)SubKey,
                  cbData,
                  *(unsigned int *)Data) >= 0 )
        RegDeleteKeyValueW(this[15], SubKey, L"Enable");
    }
    if ( a5 )
    {
      *(_QWORD *)Data = LoadKeyboardLayoutW(ValueName, 0x82u);
      v48 = *(HKL *)Data;
      if ( v48 == KeyboardInputProfile::GetHkl(a3) )
      {
        if ( a4 )
          SystemParametersInfoW(0x5Au, 0, Data, 0);
      }
      else
      {
        v8 = -2147467259;
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          McTemplateU0sqq_EventWriteTransfer(v50, v49, "InputProfileSettings::_RegisterUserPreferredProfile", 1458, 5);
      }
    }
  }
  return v8;
}
