/*
 * XREFs of ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callers:
 *     EnableInputMethods
 * Callees:
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z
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
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v5; // r13d
  char v7; // r12
  int v8; // edi
  KeyboardInputProfile *v9; // r15
  struct KeyboardInputProfile *v10; // rsi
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
  __int64 v24; // rdi
  struct KeyboardInputProfile *v25; // rdx
  const struct KeyboardInputProfile *v26; // rax
  __int64 v27; // rdx
  struct KeyboardInputProfile *v28; // rax
  struct KeyboardInputProfile *v29; // r12
  __int64 v30; // rbx
  struct KeyboardInputProfile *v31; // rdx
  const struct KeyboardInputProfile *v32; // rax
  __int64 v33; // rdx
  struct KeyboardInputProfile *v34; // rax
  struct KeyboardInputProfile *v35; // rdi
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // r9d
  int v40; // eax
  int v41; // eax
  int v42; // eax
  const struct KeyboardInputProfile *Default; // rax
  unsigned int v44; // r15d
  struct KeyboardInputProfile *v45; // rdi
  struct KeyboardInputProfile *i; // rdi
  __int64 v47; // r9
  struct _GUID v48; // xmm1
  const struct _GUID *v49; // r8
  HKEY v50; // rcx
  HKL Hkl; // rax
  struct KeyboardInputProfile *v52; // rdi
  unsigned int v53; // r12d
  HKL v54; // rax
  int v55; // r15d
  unsigned int v56; // ecx
  bool v58; // [rsp+30h] [rbp-D0h]
  char v59; // [rsp+31h] [rbp-CFh]
  struct KeyboardInputProfile *v60; // [rsp+38h] [rbp-C8h]
  struct KeyboardInputProfile *v61; // [rsp+40h] [rbp-C0h] BYREF
  struct KeyboardInputProfile *v62; // [rsp+48h] [rbp-B8h]
  KeyboardInputProfile *v63; // [rsp+50h] [rbp-B0h]
  struct _GUID Data; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v65; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v5 = (unsigned __int16)a3 & 0x140;
  if ( ((unsigned __int8)a3 & 0x81) != 0 )
  {
    v59 = 1;
LABEL_4:
    v7 = 0;
    goto LABEL_5;
  }
  v59 = 0;
  v7 = 1;
  if ( ((unsigned __int8)a3 & 2) == 0 )
  {
    goto LABEL_4;
  }
LABEL_5:
  if ( ((unsigned __int8)a3 & 0x20) != 0 || (v58 = 1, *((_QWORD *)this + 1) != -2147483647LL) )
  {
    v58 = 0;
  }
  v8 = (unsigned __int16)a3 & 0x800;
  v60 = 0LL;
  v61 = 0LL;
  v9 = 0LL;
  *(_QWORD *)&Data.Data1 = 0LL;
  v10 = 0LL;
  *(_QWORD *)&v65.Data1 = 0LL;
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
    v15 = InputProfileSettings::_ParseTipString(this, (__int64)a2, v13, (struct KeyboardInputProfile **)&Data);
    v14 = v15;
    if ( v15 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v17, v16, "InputProfileSettings::EnableProfiles", 60, v15);
      }
      v20 = *(KeyboardInputProfile **)&Data.Data1;
      goto LABEL_113;
    }
    v21 = *(const struct KeyboardInputProfile **)&Data.Data1;
    if ( !v59 )
    {
      *(_QWORD *)&v65.Data1 = KeyboardInputProfile::FindDefault(*(const struct KeyboardInputProfile **)&Data.Data1, v7);
    }
    InputProfileSettings::_GetUserPreferredProfiles(this, &v61, v18, v19);
    v22 = 0LL;
    if ( v59 )
    {
      v23 = v61;
      v24 = 0LL;
      v25 = v61;
      while ( v25 )
      {
        v26 = KeyboardInputProfile::Find(v21, v25);
        if ( v26 )
        {
          *((_WORD *)v26 + 26) = *(_WORD *)(v27 + 52);
          v28 = *(struct KeyboardInputProfile **)(v27 + 72);
          *(_QWORD *)(v27 + 72) = v22;
          if ( v24 )
          {
            *(_QWORD *)(v24 + 72) = v28;
          }
          else
          {
            v23 = v28;
          }
          KeyboardInputProfile::`scalar deleting destructor'((KeyboardInputProfile *)v27);
          v22 = 0LL;
        }
        else
        {
          *(_DWORD *)(v27 + 54) = 0;
          v24 = v27;
        }
        if ( v24 )
        {
          v25 = *(struct KeyboardInputProfile **)(v24 + 72);
        }
        else
        {
          v25 = v23;
        }
      }
      v29 = v21;
      v60 = v21;
      v10 = v22;
      v62 = v22;
    }
    else
    {
      if ( v5 )
      {
        v29 = v61;
        v30 = 0LL;
        v60 = v61;
        v31 = v61;
        if ( v61 )
        {
          do
          {
            v32 = KeyboardInputProfile::Find(v21, v31);
            if ( v32 )
            {
              *((_DWORD *)v32 + 17) = *(_DWORD *)(v33 + 64);
              if ( !v8 )
              {
                *((_DWORD *)v32 + 16) = *(_DWORD *)(v33 + 64);
              }
              v34 = *(struct KeyboardInputProfile **)(v33 + 72);
              *(_QWORD *)(v33 + 72) = v22;
              if ( v30 )
              {
                *(_QWORD *)(v30 + 72) = v34;
              }
              else
              {
                v29 = v34;
              }
              KeyboardInputProfile::`scalar deleting destructor'((KeyboardInputProfile *)v33);
              v22 = 0LL;
            }
            else
            {
              v30 = v33;
            }
            if ( v30 )
            {
              v31 = *(struct KeyboardInputProfile **)(v30 + 72);
            }
            else
            {
              v31 = v29;
            }
          }
          while ( v31 );
          v60 = v29;
        }
        v10 = v22;
        v62 = v22;
      }
      else
      {
        v10 = v61;
        v29 = 0LL;
        v62 = v61;
      }
      v23 = v21;
    }
    v63 = v22;
    v20 = v22;
    if ( v23 )
    {
      do
      {
        v35 = (struct KeyboardInputProfile *)*((_QWORD *)v23 + 9);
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
        v23 = v35;
      }
      while ( v35 );
      v62 = v10;
    }
    v36 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 16));
    v14 = v36;
    if ( v36 > 0 )
    {
      v14 = (unsigned __int16)v36 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      v40 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 32));
      v14 = v40;
      if ( v40 > 0 )
      {
        v14 = (unsigned __int16)v40 | 0x80070000;
      }
      if ( v14 < 0 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        {
          goto LABEL_62;
        }
        v39 = 188;
        goto LABEL_61;
      }
      v41 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 48));
      LODWORD(v61) = v41;
      v14 = v41;
      if ( v41 > 0 )
      {
        v14 = (unsigned __int16)v41 | 0x80070000;
        LODWORD(v61) = v14;
      }
      if ( v14 < 0 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        {
          goto LABEL_62;
        }
        v39 = 189;
        goto LABEL_61;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
      {
        v42 = CMyRegKey::DeleteAllValues((InputProfileSettings *)((char *)this + 80));
        LODWORD(v61) = v42;
        v14 = v42;
        if ( v42 > 0 )
        {
          v14 = (unsigned __int16)v42 | 0x80070000;
          LODWORD(v61) = v14;
        }
        if ( v14 < 0 )
        {
          if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
          {
            goto LABEL_62;
          }
          v39 = 192;
          goto LABEL_61;
        }
      }
      Default = *(const struct KeyboardInputProfile **)&v65.Data1;
      if ( !*(_QWORD *)&v65.Data1 && v10 )
      {
        Default = KeyboardInputProfile::FindDefault(v10, 1);
        *(_QWORD *)&v65.Data1 = Default;
      }
      v44 = 1;
      v45 = v10;
      if ( v10 )
      {
        while ( 1 )
        {
          LODWORD(v61) = InputProfileSettings::_RegisterUserPreferredProfile(
                           (HKEY *)this,
                           v44,
                           v45,
                           v45 == Default,
                           v58);
          v14 = (int)v61;
          if ( (int)v61 < 0 )
          {
            break;
          }
          v45 = (struct KeyboardInputProfile *)*((_QWORD *)v45 + 9);
          ++v44;
          Default = *(const struct KeyboardInputProfile **)&v65.Data1;
          if ( !v45 )
          {
            goto LABEL_89;
          }
        }
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        {
          goto LABEL_62;
        }
        v39 = 205;
        goto LABEL_61;
      }
LABEL_89:
      if ( v58 )
      {
        for ( i = v29; i; i = (struct KeyboardInputProfile *)*((_QWORD *)i + 9) )
        {
          if ( *((_QWORD *)i + 1) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)i + 2) != *(_QWORD *)GUID_NULL.Data4 )
          {
            v47 = *((_QWORD *)i + 5);
            v48 = *(struct _GUID *)((char *)i + 8);
            v49 = (const struct _GUID *)*(unsigned __int16 *)i;
            v65 = *(struct _GUID *)((char *)i + 24);
            Data = v48;
            if ( (int)input_profile_settings::GetCtfKeyString(&Data, &v65, v49, v47, SubKey) >= 0 )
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
                v55 = (int)v54;
                if ( v58 )
                {
                  v56 = HIWORD(v53);
                  if ( HIWORD(v53) && (v53 & 0xC0000000) == 0 )
                  {
                    LOWORD(v56) = HIWORD(v53) | 0xC000;
                  }
                  ImmSetHotKey((DWORD)v54, (unsigned __int16)v56, (unsigned __int16)v53, v54);
                }
                if ( !v53 )
                {
                  InputProfileSettings::_DeleteImmDSwitchHotkeys(this, v55);
                }
              }
              v52 = (struct KeyboardInputProfile *)*((_QWORD *)v52 + 9);
            }
            while ( v52 );
            v14 = (int)v61;
            v10 = v62;
            v20 = v63;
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
      if ( !v59 )
      {
        RegFlushKey(*((HKEY *)this + 9));
        v9 = v60;
LABEL_113:
        if ( v20 )
        {
          KeyboardInputProfile::`scalar deleting destructor'(v20);
        }
        goto LABEL_63;
      }
    }
    else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v39 = 187;
LABEL_61:
      McTemplateU0sqq_EventWriteTransfer(v38, v37, "InputProfileSettings::EnableProfiles", v39, v14);
    }
LABEL_62:
    v9 = v60;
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
