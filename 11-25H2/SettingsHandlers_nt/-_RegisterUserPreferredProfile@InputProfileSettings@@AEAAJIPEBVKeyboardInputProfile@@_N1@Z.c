/*
 * XREFs of ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x1802B3638
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x1802B0EC4 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180130E64 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?GetPreloadValue@KeyboardInputProfile@@QEBAIXZ @ 0x1802B17EC (-GetPreloadValue@KeyboardInputProfile@@QEBAIXZ.c)
 *     ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ @ 0x1802B18FC (-IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ.c)
 *     ?SetValue@CMyRegKey@@QEAAJPEBG0@Z @ 0x1802B19D0 (-SetValue@CMyRegKey@@QEAAJPEBG0@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1802B29B8 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x1802B3BB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_Inp_ea_1802B3BB4.c)
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z @ 0x1802B87A4 (-GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z.c)
 *     ?GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z @ 0x1802B8CEC (-GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z.c)
 *     ?MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z @ 0x1802B8F04 (-MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z.c)
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ @ 0x1802B9EE0 (-GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ.c)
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
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  LSTATUS v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  LSTATUS v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  LSTATUS v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 v28; // dx
  __int64 v29; // rax
  unsigned int TsfImeDefaultLayout; // eax
  const struct _GUID *v31; // r9
  int CustomString; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  LSTATUS v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  LSTATUS v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  HKEY v44; // rcx
  LSTATUS v45; // eax
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // r9
  struct _GUID v49; // xmm1
  const struct _GUID *v50; // r8
  HKL v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned __int16 *cbData; // [rsp+28h] [rbp-D8h]
  BYTE Data[16]; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v57; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[12]; // [rsp+50h] [rbp-B0h] BYREF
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
        1394,
        87);
    return v8;
  }
  PreloadValue = KeyboardInputProfile::GetPreloadValue(a3);
  v10 = StringCchPrintfW(Buffer, 9LL, L"%d");
  v8 = v10;
  if ( v10 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v12, v11, "InputProfileSettings::_RegisterUserPreferredProfile", 1401, v10);
    return v8;
  }
  v13 = StringCchPrintfW((wchar_t *)ValueName, 9LL, L"%08X", PreloadValue);
  v8 = v13;
  if ( v13 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v15, v14, "InputProfileSettings::_RegisterUserPreferredProfile", 1402, v13);
    return v8;
  }
  v16 = CMyRegKey::SetValue(this + 2, (const BYTE *)ValueName, (const WCHAR *)Buffer);
  v8 = v16;
  if ( v16 > 0 )
    v8 = (unsigned __int16)v16 | 0x80070000;
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v18, v17, "InputProfileSettings::_RegisterUserPreferredProfile", 1403, v8);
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
        McTemplateU0sqq_EventWriteTransfer(v21, v20, "InputProfileSettings::_RegisterUserPreferredProfile", 1408, v8);
      return v8;
    }
  }
  if ( PreloadValue != *((_DWORD *)a3 + 1) )
  {
    v22 = StringCchPrintfW(Buffer, 9LL, L"%08X");
    v8 = v22;
    if ( v22 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v24, v23, "InputProfileSettings::_RegisterUserPreferredProfile", 1414, v22);
      return v8;
    }
    v25 = CMyRegKey::SetValue(this + 4, (const BYTE *)Buffer, ValueName);
    v8 = v25;
    if ( v25 > 0 )
      v8 = (unsigned __int16)v25 | 0x80070000;
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v27, v26, "InputProfileSettings::_RegisterUserPreferredProfile", 1415, v8);
      return v8;
    }
  }
  if ( !KeyboardInputProfile::IsCustomProfile(a3) )
    goto LABEL_72;
  v29 = *((_QWORD *)a3 + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v29 )
    v29 = *((_QWORD *)a3 + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v29 )
    TsfImeDefaultLayout = input_profile_settings::GetTsfImeDefaultLayout(
                            (input_profile_settings *)*(unsigned __int16 *)a3,
                            v28);
  else
    TsfImeDefaultLayout = *(unsigned __int16 *)a3;
  v31 = (const struct _GUID *)*((unsigned int *)a3 + 1);
  if ( (_DWORD)v31 == TsfImeDefaultLayout )
    v31 = 0LL;
  CustomString = input_profile_settings::MakeCustomString(
                   *((input_profile_settings **)a3 + 5),
                   (unsigned __int64)a3 + 8,
                   (const struct _GUID *)((char *)a3 + 24),
                   v31,
                   (unsigned int)SubKey,
                   cbData,
                   *(unsigned int *)Data);
  v8 = CustomString;
  if ( CustomString < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(
        v34,
        v33,
        "InputProfileSettings::_RegisterUserPreferredProfile",
        1422,
        CustomString);
    return v8;
  }
  v35 = StringCchPrintfW(Buffer, 9LL, L"%04X", *((unsigned __int16 *)a3 + 26));
  v8 = v35;
  if ( v35 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v37, v36, "InputProfileSettings::_RegisterUserPreferredProfile", 1424, v35);
    return v8;
  }
  v38 = CMyRegKey::SetValue(this + 8, (const BYTE *)SubKey, (const WCHAR *)Buffer);
  v8 = v38;
  if ( v38 > 0 )
    v8 = (unsigned __int16)v38 | 0x80070000;
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v40, v39, "InputProfileSettings::_RegisterUserPreferredProfile", 1427, v8);
    return v8;
  }
  v41 = CMyRegKey::SetValue(this + 6, (const BYTE *)Buffer, ValueName);
  v8 = v41;
  if ( v41 > 0 )
    v8 = (unsigned __int16)v41 | 0x80070000;
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v43, v42, "InputProfileSettings::_RegisterUserPreferredProfile", 1430, v8);
  }
  else
  {
LABEL_72:
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)a3 + 16) )
      {
        v44 = this[11];
        *(_DWORD *)Data = *((_DWORD *)a3 + 16);
        v45 = RegSetValueExW(v44, ValueName, 0, 4u, Data, 4u);
        if ( v45 < 0 )
          wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x59E, v46, (const char *)(unsigned int)v45);
      }
    }
    v47 = *((_QWORD *)a3 + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v47 )
      v47 = *((_QWORD *)a3 + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v47 )
    {
      v48 = *((_QWORD *)a3 + 5);
      v49 = *(struct _GUID *)((char *)a3 + 8);
      v50 = (const struct _GUID *)*(unsigned __int16 *)a3;
      *(_OWORD *)Data = *(_OWORD *)((char *)a3 + 24);
      v57 = v49;
      if ( (int)input_profile_settings::GetCtfKeyString(
                  &v57,
                  (const struct _GUID *)Data,
                  v50,
                  v48,
                  (unsigned __int64)SubKey,
                  cbData,
                  *(unsigned int *)Data) >= 0 )
        RegDeleteKeyValueW(this[15], SubKey, L"Enable");
    }
    if ( a5 )
    {
      *(_QWORD *)Data = LoadKeyboardLayoutW(ValueName, 0x82u);
      v51 = *(HKL *)Data;
      if ( v51 == KeyboardInputProfile::GetHkl(a3) )
      {
        if ( a4 )
          SystemParametersInfoW(0x5Au, 0, Data, 0);
      }
      else
      {
        v8 = -2147467259;
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          McTemplateU0sqq_EventWriteTransfer(v53, v52, "InputProfileSettings::_RegisterUserPreferredProfile", 1461, 5);
      }
    }
  }
  return v8;
}
