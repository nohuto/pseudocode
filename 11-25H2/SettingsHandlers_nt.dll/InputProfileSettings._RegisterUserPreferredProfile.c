/*
 * XREFs of ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ
 *     ?GetPreloadValue@KeyboardInputProfile@@QEBAIXZ
 *     ?GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z
 *     ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ
 *     ?MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z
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
  __int64 v28; // rax
  int TsfImeDefaultLayout; // eax
  const struct _GUID *v30; // r9
  int CustomString; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  LSTATUS v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  LSTATUS v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  HKEY v43; // rcx
  LSTATUS v44; // eax
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // r9
  struct _GUID v48; // xmm1
  const struct _GUID *v49; // r8
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  BYTE Data[16]; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v55; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[12]; // [rsp+50h] [rbp-B0h] BYREF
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
        1394,
        87);
    }
    return v8;
  }
  PreloadValue = KeyboardInputProfile::GetPreloadValue(a3);
  v10 = StringCchPrintfW(Buffer, 9LL, L"%d");
  v8 = v10;
  if ( v10 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v12, v11, "InputProfileSettings::_RegisterUserPreferredProfile", 1401, v10);
    }
    return v8;
  }
  v13 = StringCchPrintfW(ValueName, 9LL, L"%08X", PreloadValue);
  v8 = v13;
  if ( v13 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v15, v14, "InputProfileSettings::_RegisterUserPreferredProfile", 1402, v13);
    }
    return v8;
  }
  v16 = CMyRegKey::SetValue(this + 2, (const BYTE *)ValueName, Buffer);
  v8 = v16;
  if ( v16 > 0 )
  {
    v8 = (unsigned __int16)v16 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v18, v17, "InputProfileSettings::_RegisterUserPreferredProfile", 1403, v8);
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
        McTemplateU0sqq_EventWriteTransfer(v21, v20, "InputProfileSettings::_RegisterUserPreferredProfile", 1408, v8);
      }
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
      {
        McTemplateU0sqq_EventWriteTransfer(v24, v23, "InputProfileSettings::_RegisterUserPreferredProfile", 1414, v22);
      }
      return v8;
    }
    v25 = CMyRegKey::SetValue(this + 4, (const BYTE *)Buffer, ValueName);
    v8 = v25;
    if ( v25 > 0 )
    {
      v8 = (unsigned __int16)v25 | 0x80070000;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v27, v26, "InputProfileSettings::_RegisterUserPreferredProfile", 1415, v8);
      }
      return v8;
    }
  }
  if ( !KeyboardInputProfile::IsCustomProfile(a3) )
  {
    goto LABEL_72;
  }
  v28 = *((_QWORD *)a3 + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v28 )
  {
    v28 = *((_QWORD *)a3 + 2) - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( v28 )
  {
    TsfImeDefaultLayout = input_profile_settings::GetTsfImeDefaultLayout((input_profile_settings *)*(unsigned __int16 *)a3);
  }
  else
  {
    TsfImeDefaultLayout = *(unsigned __int16 *)a3;
  }
  v30 = (const struct _GUID *)*((unsigned int *)a3 + 1);
  if ( (_DWORD)v30 == TsfImeDefaultLayout )
  {
    v30 = 0LL;
  }
  CustomString = input_profile_settings::MakeCustomString(
                   *((input_profile_settings **)a3 + 5),
                   (const struct _GUID *)((char *)a3 + 8),
                   (const struct _GUID *)((char *)a3 + 24),
                   v30,
                   SubKey);
  v8 = CustomString;
  if ( CustomString < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(
        v33,
        v32,
        "InputProfileSettings::_RegisterUserPreferredProfile",
        1422,
        CustomString);
    }
    return v8;
  }
  v34 = StringCchPrintfW(Buffer, 9LL, L"%04X", *((unsigned __int16 *)a3 + 26));
  v8 = v34;
  if ( v34 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v36, v35, "InputProfileSettings::_RegisterUserPreferredProfile", 1424, v34);
    }
    return v8;
  }
  v37 = CMyRegKey::SetValue(this + 8, (const BYTE *)SubKey, Buffer);
  v8 = v37;
  if ( v37 > 0 )
  {
    v8 = (unsigned __int16)v37 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v39, v38, "InputProfileSettings::_RegisterUserPreferredProfile", 1427, v8);
    }
    return v8;
  }
  v40 = CMyRegKey::SetValue(this + 6, (const BYTE *)Buffer, ValueName);
  v8 = v40;
  if ( v40 > 0 )
  {
    v8 = (unsigned __int16)v40 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v42, v41, "InputProfileSettings::_RegisterUserPreferredProfile", 1430, v8);
    }
  }
  else
  {
LABEL_72:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)a3 + 16) )
      {
        v43 = this[11];
        *(_DWORD *)Data = *((_DWORD *)a3 + 16);
        v44 = RegSetValueExW(v43, ValueName, 0, 4u, Data, 4u);
        if ( v44 < 0 )
        {
          wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x59E, v45, (const char *)(unsigned int)v44);
        }
      }
    }
    v46 = *((_QWORD *)a3 + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v46 )
    {
      v46 = *((_QWORD *)a3 + 2) - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( v46 )
    {
      v47 = *((_QWORD *)a3 + 5);
      v48 = *(struct _GUID *)((char *)a3 + 8);
      v49 = (const struct _GUID *)*(unsigned __int16 *)a3;
      *(_OWORD *)Data = *(_OWORD *)((char *)a3 + 24);
      v55 = v48;
      if ( (int)input_profile_settings::GetCtfKeyString(&v55, (const struct _GUID *)Data, v49, v47, SubKey) >= 0 )
      {
        RegDeleteKeyValueW(this[15], SubKey, L"Enable");
      }
    }
    if ( a5 )
    {
      *(_QWORD *)Data = LoadKeyboardLayoutW(ValueName, 0x82u);
      v50 = *(_QWORD *)Data;
      if ( v50 == KeyboardInputProfile::GetHkl(a3) )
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
          McTemplateU0sqq_EventWriteTransfer(v52, v51, "InputProfileSettings::_RegisterUserPreferredProfile", 1461, 5);
        }
      }
    }
  }
  return v8;
}
