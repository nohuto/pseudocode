/*
 * XREFs of ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callers:
 *     EnableInputMethods
 * Callees:
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z
 *     ?_Initialize@InputProfileSettings@@AEAA_NXZ
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z
 *     ?DeleteAllValues@CMyRegKey@@QEAAJXZ
 *     ?Find@KeyboardInputProfile@@SAPEBV1@PEBV1@0@Z
 *     ?FindDefault@KeyboardInputProfile@@SAPEBV1@PEBV1@_N@Z
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ
 *     __security_check_cookie
 *     IsImmSetHotKeyPresent
 *     McTemplateU0sqq_EventWriteTransfer
 */

__int64 __fastcall InputProfileSettings::EnableProfiles(
        InputProfileSettings *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v5; // r12d
  char v7; // r13
  int v8; // esi
  KeyboardInputProfile *v9; // r15
  struct KeyboardInputProfile *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  signed int v14; // ebx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  bool *v18; // r8
  DWORD v19; // r9d
  KeyboardInputProfile *v20; // r13
  const struct KeyboardInputProfile *v21; // r15
  struct KeyboardInputProfile *v22; // r9
  struct KeyboardInputProfile *v23; // rbx
  struct KeyboardInputProfile *v24; // rdx
  const struct KeyboardInputProfile *v25; // rax
  __int64 v26; // rdx
  struct KeyboardInputProfile *v27; // rax
  struct KeyboardInputProfile *v28; // r12
  __int64 v29; // rbx
  struct KeyboardInputProfile *v30; // rdx
  const struct KeyboardInputProfile *v31; // rax
  __int64 v32; // rdx
  struct KeyboardInputProfile *v33; // rax
  struct KeyboardInputProfile *v34; // rsi
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // r9d
  int v39; // eax
  int v40; // eax
  int v41; // eax
  const struct KeyboardInputProfile *Default; // rax
  unsigned int v43; // r15d
  struct KeyboardInputProfile *v44; // rsi
  struct KeyboardInputProfile *i; // rsi
  __int64 v46; // rax
  __int64 v47; // r9
  struct _GUID v48; // xmm1
  const struct _GUID *v49; // r8
  HKEY v50; // rcx
  HKL Hkl; // rax
  struct KeyboardInputProfile *v52; // rsi
  unsigned int v53; // r12d
  HKL v54; // r15
  unsigned int v55; // ecx
  bool v57; // [rsp+30h] [rbp-D0h]
  char v58; // [rsp+31h] [rbp-CFh]
  struct KeyboardInputProfile *v59; // [rsp+38h] [rbp-C8h]
  struct KeyboardInputProfile *v60; // [rsp+40h] [rbp-C0h] BYREF
  struct KeyboardInputProfile *v61; // [rsp+48h] [rbp-B8h]
  KeyboardInputProfile *v62; // [rsp+50h] [rbp-B0h]
  struct _GUID Data; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v64; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v5 = (unsigned __int16)a3 & 0x140;
  if ( ((unsigned __int8)a3 & 0x81) != 0 )
  {
    v58 = 1;
LABEL_4:
    v7 = 0;
    goto LABEL_5;
  }
  v58 = 0;
  v7 = 1;
  if ( ((unsigned __int8)a3 & 2) == 0 )
  {
    goto LABEL_4;
  }
LABEL_5:
  if ( ((unsigned __int8)a3 & 0x20) != 0 || (v57 = 1, *((_QWORD *)this + 1) != -2147483647LL) )
  {
    v57 = 0;
  }
  v8 = (unsigned __int16)a3 & 0x800;
  v59 = 0LL;
  v60 = 0LL;
  v9 = 0LL;
  *(_QWORD *)&Data.Data1 = 0LL;
  v10 = 0LL;
  *(_QWORD *)&v64.Data1 = 0LL;
  if ( a2 && *a2 )
  {
    if ( !InputProfileSettings::_Initialize(this, a2, a3, a4) )
    {
      v14 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v12, v11, "InputProfileSettings::EnableProfiles", 57, 5);
      }
      return (unsigned int)v14;
    }
    v15 = InputProfileSettings::_ParseTipString(
            this,
            (input_profile_settings *)a2,
            v13,
            (struct KeyboardInputProfile **)&Data);
    v14 = v15;
    if ( v15 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v17, v16, "InputProfileSettings::EnableProfiles", 60, v15);
      }
      v20 = *(KeyboardInputProfile **)&Data.Data1;
LABEL_117:
      if ( v20 )
      {
        KeyboardInputProfile::`scalar deleting destructor'(v20);
      }
      goto LABEL_63;
    }
    v21 = *(const struct KeyboardInputProfile **)&Data.Data1;
    if ( !v58 )
    {
      *(_QWORD *)&v64.Data1 = KeyboardInputProfile::FindDefault(*(const struct KeyboardInputProfile **)&Data.Data1, v7);
    }
    InputProfileSettings::_GetUserPreferredProfiles(this, &v60, v18, v19);
    v22 = 0LL;
    if ( v58 )
    {
      v23 = v60;
      v24 = v60;
      while ( v24 )
      {
        v25 = KeyboardInputProfile::Find(v21, v24);
        if ( v25 )
        {
          *((_WORD *)v25 + 26) = *(_WORD *)(v26 + 52);
          v27 = *(struct KeyboardInputProfile **)(v26 + 72);
          *(_QWORD *)(v26 + 72) = v22;
          if ( v10 )
          {
            *((_QWORD *)v10 + 9) = v27;
          }
          else
          {
            v23 = v27;
          }
          KeyboardInputProfile::`scalar deleting destructor'((KeyboardInputProfile *)v26);
          v22 = 0LL;
        }
        else
        {
          *(_DWORD *)(v26 + 54) = 0;
          v10 = (struct KeyboardInputProfile *)v26;
        }
        if ( v10 )
        {
          v24 = (struct KeyboardInputProfile *)*((_QWORD *)v10 + 9);
        }
        else
        {
          v24 = v23;
        }
      }
      v28 = v21;
      v59 = v21;
      v10 = v22;
      v61 = v22;
    }
    else
    {
      if ( v5 )
      {
        v28 = v60;
        v29 = 0LL;
        v59 = v60;
        v30 = v60;
        if ( v60 )
        {
          do
          {
            v31 = KeyboardInputProfile::Find(v21, v30);
            if ( v31 )
            {
              *((_DWORD *)v31 + 17) = *(_DWORD *)(v32 + 64);
              if ( !v8 )
              {
                *((_DWORD *)v31 + 16) = *(_DWORD *)(v32 + 64);
              }
              v33 = *(struct KeyboardInputProfile **)(v32 + 72);
              *(_QWORD *)(v32 + 72) = v22;
              if ( v29 )
              {
                *(_QWORD *)(v29 + 72) = v33;
              }
              else
              {
                v28 = v33;
              }
              KeyboardInputProfile::`scalar deleting destructor'((KeyboardInputProfile *)v32);
              v22 = 0LL;
            }
            else
            {
              v29 = v32;
            }
            if ( v29 )
            {
              v30 = *(struct KeyboardInputProfile **)(v29 + 72);
            }
            else
            {
              v30 = v28;
            }
          }
          while ( v30 );
          v59 = v28;
        }
        v10 = v22;
        v61 = v22;
      }
      else
      {
        v10 = v60;
        v28 = 0LL;
        v61 = v60;
      }
      v23 = v21;
    }
    v62 = v22;
    v20 = v22;
    if ( v23 )
    {
      do
      {
        v34 = (struct KeyboardInputProfile *)*((_QWORD *)v23 + 9);
        *((_QWORD *)v23 + 9) = v22;
        if ( v10 )
        {
          KeyboardInputProfile::Append(v10, v23);
          v22 = 0LL;
        }
        else
        {
          v10 = v23;
        }
        v23 = v34;
      }
      while ( v34 );
      v61 = v10;
    }
    v35 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 16));
    v14 = v35;
    if ( v35 > 0 )
    {
      v14 = (unsigned __int16)v35 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      v39 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 32));
      v14 = v39;
      if ( v39 > 0 )
      {
        v14 = (unsigned __int16)v39 | 0x80070000;
      }
      if ( v14 < 0 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        {
          goto LABEL_62;
        }
        v38 = 188;
        goto LABEL_61;
      }
      v40 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 48));
      LODWORD(v60) = v40;
      v14 = v40;
      if ( v40 > 0 )
      {
        v14 = (unsigned __int16)v40 | 0x80070000;
        LODWORD(v60) = v14;
      }
      if ( v14 < 0 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        {
          goto LABEL_62;
        }
        v38 = 189;
        goto LABEL_61;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
      {
        goto LABEL_83;
      }
      v41 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 80));
      LODWORD(v60) = v41;
      v14 = v41;
      if ( v41 > 0 )
      {
        v14 = (unsigned __int16)v41 | 0x80070000;
        LODWORD(v60) = v14;
      }
      if ( v14 >= 0 )
      {
LABEL_83:
        Default = *(const struct KeyboardInputProfile **)&v64.Data1;
        if ( !*(_QWORD *)&v64.Data1 && v10 )
        {
          Default = KeyboardInputProfile::FindDefault(v10, 1);
          *(_QWORD *)&v64.Data1 = Default;
        }
        v43 = 1;
        v44 = v10;
        while ( v44 )
        {
          LODWORD(v60) = InputProfileSettings::_RegisterUserPreferredProfile(
                           (HKEY *)this,
                           v43,
                           v44,
                           v44 == Default,
                           v57);
          v14 = (int)v60;
          if ( (int)v60 < 0 )
          {
            if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
            {
              goto LABEL_62;
            }
            v38 = 205;
            goto LABEL_61;
          }
          v44 = (struct KeyboardInputProfile *)*((_QWORD *)v44 + 9);
          ++v43;
          Default = *(const struct KeyboardInputProfile **)&v64.Data1;
        }
        if ( v57 )
        {
          for ( i = v28; i; i = (struct KeyboardInputProfile *)*((_QWORD *)i + 9) )
          {
            v46 = *((_QWORD *)i + 1) - *(_QWORD *)&GUID_NULL.Data1;
            if ( !v46 )
            {
              v46 = *((_QWORD *)i + 2) - *(_QWORD *)GUID_NULL.Data4;
            }
            if ( v46 )
            {
              v47 = *((_QWORD *)i + 5);
              v48 = *(struct _GUID *)((char *)i + 8);
              v49 = (const struct _GUID *)*(unsigned __int16 *)i;
              v64 = *(struct _GUID *)((char *)i + 24);
              Data = v48;
              if ( (int)input_profile_settings::GetCtfKeyString(&Data, &v64, v49, v47, SubKey) >= 0 )
              {
                v50 = (HKEY)*((_QWORD *)this + 15);
                Data.Data1 = 0;
                RegSetKeyValueW(v50, SubKey, L"Enable", 4u, &Data, 4u);
              }
            }
            Hkl = (HKL)KeyboardInputProfile::GetHkl(i);
            UnloadKeyboardLayout(Hkl);
          }
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
        {
          if ( IsImmSetHotKeyPresent() )
          {
            v52 = v10;
            if ( v10 )
            {
              do
              {
                v53 = *((_DWORD *)v52 + 16);
                if ( v53 != *((_DWORD *)v52 + 17) )
                {
                  v54 = (HKL)KeyboardInputProfile::GetHkl(v52);
                  if ( v57 )
                  {
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl);
                    v55 = HIWORD(v53);
                    if ( HIWORD(v53) && (v53 & 0xC0000000) == 0 )
                    {
                      LOWORD(v55) = HIWORD(v53) | 0xC000;
                    }
                    ImmSetHotKey((DWORD)v54, (unsigned __int16)v55, (unsigned __int16)v53, v54);
                  }
                  if ( !v53 )
                  {
                    InputProfileSettings::_DeleteImmDSwitchHotkeys(this, (int)v54);
                  }
                }
                v52 = (struct KeyboardInputProfile *)*((_QWORD *)v52 + 9);
              }
              while ( v52 );
              v14 = (int)v60;
              v10 = v61;
              v20 = v62;
            }
          }
        }
        RegFlushKey(*((HKEY *)this + 3));
        RegFlushKey(*((HKEY *)this + 5));
        RegFlushKey(*((HKEY *)this + 7));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
        {
          RegFlushKey(*((HKEY *)this + 11));
        }
        if ( !v58 )
        {
          RegFlushKey(*((HKEY *)this + 9));
          v9 = v59;
          goto LABEL_117;
        }
        goto LABEL_62;
      }
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v38 = 192;
        goto LABEL_61;
      }
    }
    else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v38 = 187;
LABEL_61:
      McTemplateU0sqq_EventWriteTransfer(v37, v36, "InputProfileSettings::EnableProfiles", v38, v14);
    }
LABEL_62:
    v9 = v59;
LABEL_63:
    if ( v10 )
    {
      KeyboardInputProfile::`scalar deleting destructor'(v10);
    }
    if ( v9 )
    {
      KeyboardInputProfile::`scalar deleting destructor'(v9);
    }
    return (unsigned int)v14;
  }
  v14 = -2147024809;
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    McTemplateU0sqq_EventWriteTransfer(0LL, (__int64)a2, "InputProfileSettings::EnableProfiles", 56, 87);
  }
  return (unsigned int)v14;
}
