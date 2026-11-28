/*
 * XREFs of ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x1802B0EC4
 * Callers:
 *     EnableInputMethods @ 0x1802B0768 (EnableInputMethods.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     IsImmSetHotKeyPresent @ 0x180061BEC (IsImmSetHotKeyPresent.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180130E64 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x1802B0C44 (--_GKeyboardInputProfile@@QEAAPEAXI@Z.c)
 *     ?DeleteAllValues@CMyRegKey@@QEAAJXZ @ 0x1802B0E00 (-DeleteAllValues@CMyRegKey@@QEAAJXZ.c)
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z @ 0x1802B22C4 (-_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z.c)
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x1802B2884 (-_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z.c)
 *     ?_Initialize@InputProfileSettings@@AEAA_NXZ @ 0x1802B297C (-_Initialize@InputProfileSettings@@AEAA_NXZ.c)
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x1802B2E18 (-_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z.c)
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x1802B3638 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802B3B50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotK.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x1802B3BB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_Inp_ea_1802B3BB4.c)
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z @ 0x1802B87A4 (-GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z.c)
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802B9DBC (-Append@KeyboardInputProfile@@SAXPEAV1@0@Z.c)
 *     ?Find@KeyboardInputProfile@@SAPEBV1@PEBV1@0@Z @ 0x1802B9E8C (-Find@KeyboardInputProfile@@SAPEBV1@PEBV1@0@Z.c)
 *     ?FindDefault@KeyboardInputProfile@@SAPEBV1@PEBV1@_N@Z @ 0x1802B9EB4 (-FindDefault@KeyboardInputProfile@@SAPEBV1@PEBV1@_N@Z.c)
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ @ 0x1802B9EE0 (-GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ.c)
 */

__int64 __fastcall InputProfileSettings::EnableProfiles(
        InputProfileSettings *this,
        input_profile_settings *a2,
        __int16 a3)
{
  int v4; // r12d
  bool v6; // r13
  int v7; // esi
  KeyboardInputProfile *v8; // r15
  struct KeyboardInputProfile *v9; // rdi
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
  struct KeyboardInputProfile *v22; // rdx
  const struct KeyboardInputProfile *v23; // rax
  __int64 v24; // rdx
  struct KeyboardInputProfile *v25; // rax
  struct KeyboardInputProfile *v26; // r12
  __int64 v27; // rbx
  struct KeyboardInputProfile *v28; // rdx
  const struct KeyboardInputProfile *v29; // rax
  __int64 v30; // rdx
  struct KeyboardInputProfile *v31; // rax
  struct KeyboardInputProfile *v32; // rsi
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // r9d
  int v37; // eax
  int v38; // eax
  int v39; // eax
  const struct KeyboardInputProfile *Default; // rax
  unsigned int v41; // r15d
  struct KeyboardInputProfile *v42; // rsi
  struct KeyboardInputProfile *i; // rsi
  __int64 v44; // rax
  __int64 v45; // r9
  struct _GUID v46; // xmm1
  const struct _GUID *v47; // r8
  HKEY v48; // rcx
  HKL Hkl; // rax
  struct KeyboardInputProfile *v50; // rsi
  unsigned int v51; // r12d
  HKL v52; // r15
  unsigned int v53; // ecx
  unsigned __int16 *cbData; // [rsp+28h] [rbp-D8h]
  unsigned int v56; // [rsp+30h] [rbp-D0h]
  struct KeyboardInputProfile *v57; // [rsp+38h] [rbp-C8h]
  struct KeyboardInputProfile *v58; // [rsp+40h] [rbp-C0h] BYREF
  struct KeyboardInputProfile *v59; // [rsp+48h] [rbp-B8h]
  KeyboardInputProfile *v60; // [rsp+50h] [rbp-B0h]
  struct _GUID Data; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v62; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = a3 & 0x140;
  if ( (a3 & 0x81) != 0 )
  {
    BYTE1(v56) = 1;
LABEL_4:
    v6 = 0;
    goto LABEL_5;
  }
  BYTE1(v56) = 0;
  v6 = 1;
  if ( (a3 & 2) == 0 )
    goto LABEL_4;
LABEL_5:
  if ( (a3 & 0x20) != 0 || (LOBYTE(v56) = 1, *((_QWORD *)this + 1) != -2147483647LL) )
    LOBYTE(v56) = 0;
  v7 = a3 & 0x800;
  v57 = 0LL;
  v58 = 0LL;
  v8 = 0LL;
  *(_QWORD *)&Data.Data1 = 0LL;
  v9 = 0LL;
  *(_QWORD *)&v62.Data1 = 0LL;
  if ( a2 && *(_WORD *)a2 )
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
LABEL_117:
      if ( v18 )
        KeyboardInputProfile::`scalar deleting destructor'(v18);
      goto LABEL_63;
    }
    v19 = *(const struct KeyboardInputProfile **)&Data.Data1;
    if ( !BYTE1(v56) )
      *(_QWORD *)&v62.Data1 = KeyboardInputProfile::FindDefault(*(const struct KeyboardInputProfile **)&Data.Data1, v6);
    InputProfileSettings::_GetUserPreferredProfiles(this, &v58, v17);
    v20 = 0LL;
    if ( BYTE1(v56) )
    {
      v21 = v58;
      v22 = v58;
      while ( v22 )
      {
        v23 = KeyboardInputProfile::Find(v19, v22);
        if ( v23 )
        {
          *((_WORD *)v23 + 26) = *(_WORD *)(v24 + 52);
          v25 = *(struct KeyboardInputProfile **)(v24 + 72);
          *(_QWORD *)(v24 + 72) = v20;
          if ( v9 )
            *((_QWORD *)v9 + 9) = v25;
          else
            v21 = v25;
          KeyboardInputProfile::`scalar deleting destructor'((KeyboardInputProfile *)v24);
          v20 = 0LL;
        }
        else
        {
          *(_DWORD *)(v24 + 54) = 0;
          v9 = (struct KeyboardInputProfile *)v24;
        }
        if ( v9 )
          v22 = (struct KeyboardInputProfile *)*((_QWORD *)v9 + 9);
        else
          v22 = v21;
      }
      v26 = v19;
      v57 = v19;
      v9 = v20;
      v59 = v20;
    }
    else
    {
      if ( v4 )
      {
        v26 = v58;
        v27 = 0LL;
        v57 = v58;
        v28 = v58;
        if ( v58 )
        {
          do
          {
            v29 = KeyboardInputProfile::Find(v19, v28);
            if ( v29 )
            {
              *((_DWORD *)v29 + 17) = *(_DWORD *)(v30 + 64);
              if ( !v7 )
                *((_DWORD *)v29 + 16) = *(_DWORD *)(v30 + 64);
              v31 = *(struct KeyboardInputProfile **)(v30 + 72);
              *(_QWORD *)(v30 + 72) = v20;
              if ( v27 )
                *(_QWORD *)(v27 + 72) = v31;
              else
                v26 = v31;
              KeyboardInputProfile::`scalar deleting destructor'((KeyboardInputProfile *)v30);
              v20 = 0LL;
            }
            else
            {
              v27 = v30;
            }
            if ( v27 )
              v28 = *(struct KeyboardInputProfile **)(v27 + 72);
            else
              v28 = v26;
          }
          while ( v28 );
          v57 = v26;
        }
        v9 = v20;
        v59 = v20;
      }
      else
      {
        v9 = v58;
        v26 = 0LL;
        v59 = v58;
      }
      v21 = v19;
    }
    v60 = v20;
    v18 = v20;
    if ( v21 )
    {
      do
      {
        v32 = (struct KeyboardInputProfile *)*((_QWORD *)v21 + 9);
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
        v21 = v32;
      }
      while ( v32 );
      v59 = v9;
    }
    v33 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 16));
    v13 = v33;
    if ( v33 > 0 )
      v13 = (unsigned __int16)v33 | 0x80070000;
    if ( v13 >= 0 )
    {
      v37 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 32));
      v13 = v37;
      if ( v37 > 0 )
        v13 = (unsigned __int16)v37 | 0x80070000;
      if ( v13 < 0 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
          goto LABEL_62;
        v36 = 188;
        goto LABEL_61;
      }
      v38 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 48));
      LODWORD(v58) = v38;
      v13 = v38;
      if ( v38 > 0 )
      {
        v13 = (unsigned __int16)v38 | 0x80070000;
        LODWORD(v58) = v13;
      }
      if ( v13 < 0 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
          goto LABEL_62;
        v36 = 189;
        goto LABEL_61;
      }
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
        goto LABEL_83;
      v39 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 80));
      LODWORD(v58) = v39;
      v13 = v39;
      if ( v39 > 0 )
      {
        v13 = (unsigned __int16)v39 | 0x80070000;
        LODWORD(v58) = v13;
      }
      if ( v13 >= 0 )
      {
LABEL_83:
        Default = *(const struct KeyboardInputProfile **)&v62.Data1;
        if ( !*(_QWORD *)&v62.Data1 && v9 )
        {
          Default = KeyboardInputProfile::FindDefault(v9, 1);
          *(_QWORD *)&v62.Data1 = Default;
        }
        v41 = 1;
        v42 = v9;
        while ( v42 )
        {
          LODWORD(v58) = InputProfileSettings::_RegisterUserPreferredProfile(this, v41, v42, v42 == Default, v56);
          v13 = (int)v58;
          if ( (int)v58 < 0 )
          {
            if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
              goto LABEL_62;
            v36 = 205;
            goto LABEL_61;
          }
          v42 = (struct KeyboardInputProfile *)*((_QWORD *)v42 + 9);
          ++v41;
          Default = *(const struct KeyboardInputProfile **)&v62.Data1;
        }
        if ( (_BYTE)v56 )
        {
          for ( i = v26; i; i = (struct KeyboardInputProfile *)*((_QWORD *)i + 9) )
          {
            v44 = *((_QWORD *)i + 1) - *(_QWORD *)&GUID_NULL.Data1;
            if ( !v44 )
              v44 = *((_QWORD *)i + 2) - *(_QWORD *)GUID_NULL.Data4;
            if ( v44 )
            {
              v45 = *((_QWORD *)i + 5);
              v46 = *(struct _GUID *)((char *)i + 8);
              v47 = (const struct _GUID *)*(unsigned __int16 *)i;
              v62 = *(struct _GUID *)((char *)i + 24);
              Data = v46;
              if ( (int)input_profile_settings::GetCtfKeyString(
                          &Data,
                          &v62,
                          v47,
                          v45,
                          (unsigned __int64)SubKey,
                          cbData,
                          v56) >= 0 )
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
                  if ( (_BYTE)v56 )
                  {
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl);
                    v53 = HIWORD(v51);
                    if ( HIWORD(v51) && (v51 & 0xC0000000) == 0 )
                      LOWORD(v53) = HIWORD(v51) | 0xC000;
                    ImmSetHotKey((DWORD)v52, (unsigned __int16)v53, (unsigned __int16)v51, v52);
                  }
                  if ( !v51 )
                    InputProfileSettings::_DeleteImmDSwitchHotkeys(this, (unsigned int)v52);
                }
                v50 = (struct KeyboardInputProfile *)*((_QWORD *)v50 + 9);
              }
              while ( v50 );
              v13 = (int)v58;
              v9 = v59;
              v18 = v60;
            }
          }
        }
        RegFlushKey(*((HKEY *)this + 3));
        RegFlushKey(*((HKEY *)this + 5));
        RegFlushKey(*((HKEY *)this + 7));
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
          RegFlushKey(*((HKEY *)this + 11));
        if ( !BYTE1(v56) )
        {
          RegFlushKey(*((HKEY *)this + 9));
          v8 = v57;
          goto LABEL_117;
        }
        goto LABEL_62;
      }
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v36 = 192;
        goto LABEL_61;
      }
    }
    else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v36 = 187;
LABEL_61:
      McTemplateU0sqq_EventWriteTransfer(v35, v34, "InputProfileSettings::EnableProfiles", v36, v13);
    }
LABEL_62:
    v8 = v57;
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
