/*
 * XREFs of ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z
 *     ?GetCustomString@KeyboardInputProfile@@QEBAJPEAGI@Z
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ
 *     ?GetPreloadValue@KeyboardInputProfile@@QEBAIXZ
 *     ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ
 *     ?SetValue@CMyRegKey@@QEAAJPEBG0@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     McTemplateU0sqq_EventWriteTransfer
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
  int CustomString; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  HRESULT v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  LSTATUS v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  LSTATUS v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  HKEY v41; // rcx
  LSTATUS v42; // eax
  __int64 v43; // r8
  __int64 v44; // r9
  struct _GUID v45; // xmm1
  const struct _GUID *v46; // r8
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  BYTE Data[16]; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v52; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v53[12]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ValueName[12]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  if ( !a3 )
  {
    v8 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(
        (__int64)this,
        a2,
        "InputProfileSettings::_RegisterUserPreferredProfile",
        1391,
        87);
    }
    return v8;
  }
  PreloadValue = KeyboardInputProfile::GetPreloadValue(a3);
  v10 = StringCchPrintfW(v53, 9uLL, (size_t *)L"%d");
  v8 = v10;
  if ( v10 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v12, v11, "InputProfileSettings::_RegisterUserPreferredProfile", 1398, v10);
    }
    return v8;
  }
  v13 = StringCchPrintfW(ValueName, 9uLL, (size_t *)L"%08X", PreloadValue);
  v8 = v13;
  if ( v13 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v15, v14, "InputProfileSettings::_RegisterUserPreferredProfile", 1399, v13);
    }
    return v8;
  }
  v16 = CMyRegKey::SetValue(this + 2, (const BYTE *)ValueName, v53);
  v8 = v16;
  if ( v16 > 0 )
  {
    v8 = (unsigned __int16)v16 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v18, v17, "InputProfileSettings::_RegisterUserPreferredProfile", 1400, v8);
    }
    return v8;
  }
  if ( a4 )
  {
    v19 = CMyRegKey::SetValue(this + 2, (const BYTE *)ValueName, 0LL);
    v8 = v19;
    if ( v19 > 0 )
    {
      v8 = (unsigned __int16)v19 | 0x80070000;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v21, v20, "InputProfileSettings::_RegisterUserPreferredProfile", 1405, v8);
      }
      return v8;
    }
  }
  if ( PreloadValue != *((_DWORD *)a3 + 1) )
  {
    v22 = StringCchPrintfW(v53, 9uLL, (size_t *)L"%08X");
    v8 = v22;
    if ( v22 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v24, v23, "InputProfileSettings::_RegisterUserPreferredProfile", 1411, v22);
      }
      return v8;
    }
    v25 = CMyRegKey::SetValue(this + 4, (const BYTE *)v53, ValueName);
    v8 = v25;
    if ( v25 > 0 )
    {
      v8 = (unsigned __int16)v25 | 0x80070000;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v27, v26, "InputProfileSettings::_RegisterUserPreferredProfile", 1412, v8);
      }
      return v8;
    }
  }
  if ( !KeyboardInputProfile::IsCustomProfile(a3) )
  {
    goto LABEL_65;
  }
  CustomString = KeyboardInputProfile::GetCustomString(v28, SubKey);
  v8 = CustomString;
  if ( CustomString < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(
        v31,
        v30,
        "InputProfileSettings::_RegisterUserPreferredProfile",
        1419,
        CustomString);
    }
    return v8;
  }
  v32 = StringCchPrintfW(v53, 9uLL, (size_t *)L"%04X", *((unsigned __int16 *)a3 + 26));
  v8 = v32;
  if ( v32 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v34, v33, "InputProfileSettings::_RegisterUserPreferredProfile", 1421, v32);
    }
    return v8;
  }
  v35 = CMyRegKey::SetValue(this + 8, (const BYTE *)SubKey, v53);
  v8 = v35;
  if ( v35 > 0 )
  {
    v8 = (unsigned __int16)v35 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v37, v36, "InputProfileSettings::_RegisterUserPreferredProfile", 1424, v8);
    }
    return v8;
  }
  v38 = CMyRegKey::SetValue(this + 6, (const BYTE *)v53, ValueName);
  v8 = v38;
  if ( v38 > 0 )
  {
    v8 = (unsigned __int16)v38 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v40, v39, "InputProfileSettings::_RegisterUserPreferredProfile", 1427, v8);
    }
  }
  else
  {
LABEL_65:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)a3 + 16) )
      {
        v41 = this[11];
        *(_DWORD *)Data = *((_DWORD *)a3 + 16);
        v42 = RegSetValueExW(v41, ValueName, 0, 4u, Data, 4u);
        if ( v42 < 0 )
        {
          wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x59B, v43, (const char *)(unsigned int)v42);
        }
      }
    }
    if ( *((_QWORD *)a3 + 1) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)a3 + 2) != *(_QWORD *)GUID_NULL.Data4 )
    {
      v44 = *((_QWORD *)a3 + 5);
      v45 = *(struct _GUID *)((char *)a3 + 8);
      v46 = (const struct _GUID *)*(unsigned __int16 *)a3;
      *(_OWORD *)Data = *(_OWORD *)((char *)a3 + 24);
      v52 = v45;
      if ( (int)input_profile_settings::GetCtfKeyString(&v52, (const struct _GUID *)Data, v46, v44, SubKey) >= 0 )
      {
        RegDeleteKeyValueW(this[15], SubKey, L"Enable");
      }
    }
    if ( a5 )
    {
      *(_QWORD *)Data = LoadKeyboardLayoutW(ValueName, 0x82u);
      v47 = *(_QWORD *)Data;
      if ( v47 == KeyboardInputProfile::GetHkl(a3) )
      {
        if ( a4 )
        {
          SystemParametersInfoW(0x5Au, 0, Data, 0);
        }
      }
      else
      {
        v8 = -2147467259;
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        {
          McTemplateU0sqq_EventWriteTransfer(v49, v48, "InputProfileSettings::_RegisterUserPreferredProfile", 1458, 5);
        }
      }
    }
  }
  return v8;
}
