/*
 * XREFs of ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C
 * Callers:
 *     EnableInputMethods @ 0x18025B12C (EnableInputMethods.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     IsImmSetHotKeyPresent @ 0x1800120CC (IsImmSetHotKeyPresent.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x18025B5F8 (--_GKeyboardInputProfile@@QEAAPEAXI@Z.c)
 *     ?DeleteAllValues@CMyRegKey@@QEAAJXZ @ 0x18025B7CC (-DeleteAllValues@CMyRegKey@@QEAAJXZ.c)
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z @ 0x18025CCF4 (-_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z.c)
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x18025D290 (-_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z.c)
 *     ?_Initialize@InputProfileSettings@@AEAA_NXZ @ 0x18025D388 (-_Initialize@InputProfileSettings@@AEAA_NXZ.c)
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x18025D830 (-_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z.c)
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x18025E054 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x18025E4B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotK.c)
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z @ 0x180263164 (-GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z.c)
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802646D0 (-Append@KeyboardInputProfile@@SAXPEAV1@0@Z.c)
 *     ?Find@KeyboardInputProfile@@SAPEBV1@PEBV1@0@Z @ 0x1802647A0 (-Find@KeyboardInputProfile@@SAPEBV1@PEBV1@0@Z.c)
 *     ?FindDefault@KeyboardInputProfile@@SAPEBV1@PEBV1@_N@Z @ 0x1802647C8 (-FindDefault@KeyboardInputProfile@@SAPEBV1@PEBV1@_N@Z.c)
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ @ 0x180264854 (-GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ.c)
 */

__int64 __fastcall InputProfileSettings::EnableProfiles(InputProfileSettings *this, const WCHAR *a2, __int16 a3)
{
  int v4; // r13d
  bool v6; // r12
  int v7; // edi
  KeyboardInputProfile *v8; // r15
  struct KeyboardInputProfile *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // r8
  signed int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool *v17; // r8
  KeyboardInputProfile *v18; // r13
  const struct KeyboardInputProfile *v19; // r15
  struct KeyboardInputProfile *v20; // r9
  struct KeyboardInputProfile *v21; // rbx
  __int64 v22; // rdi
  struct KeyboardInputProfile *v23; // rdx
  const struct KeyboardInputProfile *v24; // rax
  __int64 v25; // rdx
  struct KeyboardInputProfile *v26; // rax
  struct KeyboardInputProfile *v27; // r12
  __int64 v28; // rbx
  struct KeyboardInputProfile *v29; // rdx
  const struct KeyboardInputProfile *v30; // rax
  __int64 v31; // rdx
  struct KeyboardInputProfile *v32; // rax
  struct KeyboardInputProfile *v33; // rdi
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // r9d
  int v38; // eax
  int v39; // eax
  int v40; // eax
  const struct KeyboardInputProfile *Default; // rax
  unsigned int v42; // r15d
  struct KeyboardInputProfile *v43; // rdi
  struct KeyboardInputProfile *i; // rdi
  __int64 v45; // r9
  struct _GUID v46; // xmm1
  const struct _GUID *v47; // r8
  HKEY v48; // rcx
  HKL Hkl; // rax
  struct KeyboardInputProfile *v50; // rdi
  unsigned int v51; // r12d
  HKL v52; // rax
  unsigned int v53; // r15d
  unsigned int v54; // ecx
  unsigned __int16 *cbData; // [rsp+28h] [rbp-D8h]
  unsigned int v57; // [rsp+30h] [rbp-D0h]
  struct KeyboardInputProfile *v58; // [rsp+38h] [rbp-C8h]
  struct KeyboardInputProfile *v59; // [rsp+40h] [rbp-C0h] BYREF
  struct KeyboardInputProfile *v60; // [rsp+48h] [rbp-B8h]
  KeyboardInputProfile *v61; // [rsp+50h] [rbp-B0h]
  struct _GUID Data; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v63; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = a3 & 0x140;
  if ( (a3 & 0x81) != 0 )
  {
    BYTE1(v57) = 1;
LABEL_4:
    v6 = 0;
    goto LABEL_5;
  }
  BYTE1(v57) = 0;
  v6 = 1;
  if ( (a3 & 2) == 0 )
    goto LABEL_4;
LABEL_5:
  if ( (a3 & 0x20) != 0 || (LOBYTE(v57) = 1, *((_QWORD *)this + 1) != -2147483647LL) )
    LOBYTE(v57) = 0;
  v7 = a3 & 0x800;
  v58 = 0LL;
  v59 = 0LL;
  v8 = 0LL;
  *(_QWORD *)&Data.Data1 = 0LL;
  v9 = 0LL;
  *(_QWORD *)&v63.Data1 = 0LL;
  if ( a2 && *a2 )
  {
    if ( !InputProfileSettings::_Initialize(this) )
    {
      v13 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v11, v10, "InputProfileSettings::EnableProfiles", 57, 5);
      return (unsigned int)v13;
    }
    v14 = InputProfileSettings::_ParseTipString(this, a2, v12, (struct KeyboardInputProfile **)&Data);
    v13 = v14;
    if ( v14 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v16, v15, "InputProfileSettings::EnableProfiles", 60, v14);
      v18 = *(KeyboardInputProfile **)&Data.Data1;
      goto LABEL_113;
    }
    v19 = *(const struct KeyboardInputProfile **)&Data.Data1;
    if ( !BYTE1(v57) )
      *(_QWORD *)&v63.Data1 = KeyboardInputProfile::FindDefault(*(const struct KeyboardInputProfile **)&Data.Data1, v6);
    InputProfileSettings::_GetUserPreferredProfiles(this, &v59, v17);
    v20 = 0LL;
    if ( BYTE1(v57) )
    {
      v21 = v59;
      v22 = 0LL;
      v23 = v59;
      while ( v23 )
      {
        v24 = KeyboardInputProfile::Find(v19, v23);
        if ( v24 )
        {
          *((_WORD *)v24 + 26) = *(_WORD *)(v25 + 52);
          v26 = *(struct KeyboardInputProfile **)(v25 + 72);
          *(_QWORD *)(v25 + 72) = v20;
          if ( v22 )
            *(_QWORD *)(v22 + 72) = v26;
          else
            v21 = v26;
          KeyboardInputProfile::`scalar deleting destructor'((KeyboardInputProfile *)v25);
          v20 = 0LL;
        }
        else
        {
          *(_DWORD *)(v25 + 54) = 0;
          v22 = v25;
        }
        if ( v22 )
          v23 = *(struct KeyboardInputProfile **)(v22 + 72);
        else
          v23 = v21;
      }
      v27 = v19;
      v58 = v19;
      v9 = v20;
      v60 = v20;
    }
    else
    {
      if ( v4 )
      {
        v27 = v59;
        v28 = 0LL;
        v58 = v59;
        v29 = v59;
        if ( v59 )
        {
          do
          {
            v30 = KeyboardInputProfile::Find(v19, v29);
            if ( v30 )
            {
              *((_DWORD *)v30 + 17) = *(_DWORD *)(v31 + 64);
              if ( !v7 )
                *((_DWORD *)v30 + 16) = *(_DWORD *)(v31 + 64);
              v32 = *(struct KeyboardInputProfile **)(v31 + 72);
              *(_QWORD *)(v31 + 72) = v20;
              if ( v28 )
                *(_QWORD *)(v28 + 72) = v32;
              else
                v27 = v32;
              KeyboardInputProfile::`scalar deleting destructor'((KeyboardInputProfile *)v31);
              v20 = 0LL;
            }
            else
            {
              v28 = v31;
            }
            if ( v28 )
              v29 = *(struct KeyboardInputProfile **)(v28 + 72);
            else
              v29 = v27;
          }
          while ( v29 );
          v58 = v27;
        }
        v9 = v20;
        v60 = v20;
      }
      else
      {
        v9 = v59;
        v27 = 0LL;
        v60 = v59;
      }
      v21 = v19;
    }
    v61 = v20;
    v18 = v20;
    if ( v21 )
    {
      do
      {
        v33 = (struct KeyboardInputProfile *)*((_QWORD *)v21 + 9);
        *((_QWORD *)v21 + 9) = v20;
        if ( v9 )
        {
          KeyboardInputProfile::Append(v9, v21);
          v20 = 0LL;
        }
        else
        {
          v9 = v21;
        }
        v21 = v33;
      }
      while ( v33 );
      v60 = v9;
    }
    v34 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 16));
    v13 = v34;
    if ( v34 > 0 )
      v13 = (unsigned __int16)v34 | 0x80070000;
    if ( v13 >= 0 )
    {
      v38 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 32));
      v13 = v38;
      if ( v38 > 0 )
        v13 = (unsigned __int16)v38 | 0x80070000;
      if ( v13 < 0 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
          goto LABEL_62;
        v37 = 188;
        goto LABEL_61;
      }
      v39 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 48));
      LODWORD(v59) = v39;
      v13 = v39;
      if ( v39 > 0 )
      {
        v13 = (unsigned __int16)v39 | 0x80070000;
        LODWORD(v59) = v13;
      }
      if ( v13 < 0 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
          goto LABEL_62;
        v37 = 189;
        goto LABEL_61;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
      {
        v40 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 80));
        LODWORD(v59) = v40;
        v13 = v40;
        if ( v40 > 0 )
        {
          v13 = (unsigned __int16)v40 | 0x80070000;
          LODWORD(v59) = v13;
        }
        if ( v13 < 0 )
        {
          if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
            goto LABEL_62;
          v37 = 192;
          goto LABEL_61;
        }
      }
      Default = *(const struct KeyboardInputProfile **)&v63.Data1;
      if ( !*(_QWORD *)&v63.Data1 && v9 )
      {
        Default = KeyboardInputProfile::FindDefault(v9, 1);
        *(_QWORD *)&v63.Data1 = Default;
      }
      v42 = 1;
      v43 = v9;
      if ( v9 )
      {
        while ( 1 )
        {
          LODWORD(v59) = InputProfileSettings::_RegisterUserPreferredProfile(this, v42, v43, v43 == Default, v57);
          v13 = (int)v59;
          if ( (int)v59 < 0 )
            break;
          v43 = (struct KeyboardInputProfile *)*((_QWORD *)v43 + 9);
          ++v42;
          Default = *(const struct KeyboardInputProfile **)&v63.Data1;
          if ( !v43 )
            goto LABEL_89;
        }
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
          goto LABEL_62;
        v37 = 205;
        goto LABEL_61;
      }
LABEL_89:
      if ( (_BYTE)v57 )
      {
        for ( i = v27; i; i = (struct KeyboardInputProfile *)*((_QWORD *)i + 9) )
        {
          if ( *((_QWORD *)i + 1) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)i + 2) != *(_QWORD *)GUID_NULL.Data4 )
          {
            v45 = *((_QWORD *)i + 5);
            v46 = *(struct _GUID *)((char *)i + 8);
            v47 = (const struct _GUID *)*(unsigned __int16 *)i;
            v63 = *(struct _GUID *)((char *)i + 24);
            Data = v46;
            if ( (int)input_profile_settings::GetCtfKeyString(
                        &Data,
                        &v63,
                        v47,
                        v45,
                        (unsigned __int64)SubKey,
                        cbData,
                        v57) >= 0 )
            {
              v48 = (HKEY)*((_QWORD *)this + 15);
              Data.Data1 = 0;
              RegSetKeyValueW(v48, SubKey, L"Enable", 4u, &Data, 4u);
            }
          }
          Hkl = KeyboardInputProfile::GetHkl(i);
          UnloadKeyboardLayout(Hkl);
        }
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
      {
        if ( IsImmSetHotKeyPresent() )
        {
          v50 = v9;
          if ( v9 )
          {
            do
            {
              v51 = *((_DWORD *)v50 + 16);
              if ( v51 != *((_DWORD *)v50 + 17) )
              {
                v52 = KeyboardInputProfile::GetHkl(v50);
                v53 = (unsigned int)v52;
                if ( (_BYTE)v57 )
                {
                  v54 = HIWORD(v51);
                  if ( HIWORD(v51) && (v51 & 0xC0000000) == 0 )
                    LOWORD(v54) = HIWORD(v51) | 0xC000;
                  ImmSetHotKey((DWORD)v52, (unsigned __int16)v54, (unsigned __int16)v51, v52);
                }
                if ( !v51 )
                  InputProfileSettings::_DeleteImmDSwitchHotkeys(this, v53);
              }
              v50 = (struct KeyboardInputProfile *)*((_QWORD *)v50 + 9);
            }
            while ( v50 );
            v13 = (int)v59;
            v9 = v60;
            v18 = v61;
          }
        }
      }
      RegFlushKey(*((HKEY *)this + 3));
      RegFlushKey(*((HKEY *)this + 5));
      RegFlushKey(*((HKEY *)this + 7));
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
        RegFlushKey(*((HKEY *)this + 11));
      if ( !BYTE1(v57) )
      {
        RegFlushKey(*((HKEY *)this + 9));
        v8 = v58;
LABEL_113:
        if ( v18 )
          KeyboardInputProfile::`scalar deleting destructor'(v18);
        goto LABEL_63;
      }
    }
    else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v37 = 187;
LABEL_61:
      McTemplateU0sqq_EventWriteTransfer(v36, v35, "InputProfileSettings::EnableProfiles", v37, v13);
    }
LABEL_62:
    v8 = v58;
LABEL_63:
    if ( v9 )
      KeyboardInputProfile::`scalar deleting destructor'(v9);
    if ( v8 )
      KeyboardInputProfile::`scalar deleting destructor'(v8);
    return (unsigned int)v13;
  }
  v13 = -2147024809;
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(0LL, (__int64)a2, "InputProfileSettings::EnableProfiles", 56, 87);
  return (unsigned int)v13;
}
