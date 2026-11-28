/*
 * XREFs of ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x18025DA88
 * Callers:
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x18025D290 (-_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     _o_wcstoul_0 @ 0x18000DA88 (_o_wcstoul_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18025AD78 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z @ 0x18025AE90 (-QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x18025B4CC (--1CustomProfile@@QEAA@XZ.c)
 *     ?_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z @ 0x18025CE58 (-_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z.c)
 *     ?_FindCustomProfileByCompactId@InputProfileSettings@@AEAA_NGPEAVCustomProfile@@@Z @ 0x18025CF50 (-_FindCustomProfileByCompactId@InputProfileSettings@@AEAA_NGPEAVCustomProfile@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x18025E4B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotK.c)
 *     ?IsCJKLangId@input_profile_settings@@YA_NG@Z @ 0x180263760 (-IsCJKLangId@input_profile_settings@@YA_NG@Z.c)
 *     ??0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z @ 0x18026458C (--0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct KeyboardInputProfile *__fastcall InputProfileSettings::_ReadProfileFromPreload(
        InputProfileSettings *this,
        wchar_t *String)
{
  GUID v2; // xmm6
  GUID v4; // xmm7
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  char v8; // r13
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned __int16 v11; // r12
  signed int v12; // eax
  __int64 v13; // rcx
  bool v14; // sf
  unsigned int v15; // eax
  unsigned __int16 v16; // r14
  unsigned int v17; // ecx
  HRESULT v18; // eax
  __int64 v19; // rcx
  signed int v20; // eax
  __int64 v21; // rcx
  bool v22; // sf
  unsigned int v23; // eax
  int v24; // r9d
  unsigned int v25; // edi
  wchar_t *v26; // r8
  int v27; // eax
  __int64 v28; // rcx
  bool v29; // sf
  int ValueCch; // eax
  __int64 v31; // rcx
  bool v32; // sf
  unsigned int v33; // eax
  KeyboardInputProfile *v34; // rax
  __int64 v35; // rcx
  input_profile_settings *v37; // [rsp+60h] [rbp-A8h]
  int v38; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v39; // [rsp+6Ch] [rbp-9Ch]
  _QWORD v40[2]; // [rsp+70h] [rbp-98h] BYREF
  GUID v41; // [rsp+80h] [rbp-88h] BYREF
  __int16 v42; // [rsp+98h] [rbp-70h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-68h]
  GUID v44; // [rsp+A8h] [rbp-60h]
  GUID v45; // [rsp+B8h] [rbp-50h]
  unsigned int v46; // [rsp+C8h] [rbp-40h]
  GUID v47; // [rsp+CCh] [rbp-3Ch]
  __int16 v48; // [rsp+DCh] [rbp-2Ch]
  int v49; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v50; // [rsp+E8h] [rbp-20h]
  char v51; // [rsp+F0h] [rbp-18h]
  __int64 v52; // [rsp+F8h] [rbp-10h]
  wchar_t Stringa[12]; // [rsp+108h] [rbp+0h] BYREF
  struct _GUID v54; // [rsp+120h] [rbp+18h] BYREF
  wchar_t v55[12]; // [rsp+138h] [rbp+30h] BYREF
  wchar_t v56[12]; // [rsp+150h] [rbp+48h] BYREF
  WCHAR String1[12]; // [rsp+168h] [rbp+60h] BYREF
  char v58[24]; // [rsp+180h] [rbp+78h] BYREF

  v2 = GUID_NULL;
  *(_QWORD *)&v41.Data1 = 0LL;
  v44 = GUID_NULL;
  v4 = GUID_NULL;
  v45 = GUID_NULL;
  v40[0] = &CInputDllEnumRegBase::`vftable';
  v6 = 0;
  v40[1] = 0LL;
  v7 = 0x40000000;
  v42 = 0;
  v8 = 0;
  v43 = 0LL;
  v46 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0LL;
  v51 = 0;
  v52 = 0LL;
  v47 = GUID_NULL;
  if ( !String )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer((__int64)this, 0LL, "InputProfileSettings::_ReadProfileFromPreload", 1265, 87);
    goto LABEL_80;
  }
  v9 = o_wcstoul_0(String, 0LL, 10);
  v11 = v9;
  if ( !v9 || HIWORD(v9) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_80;
    v24 = 1270;
    goto LABEL_79;
  }
  v12 = (*(__int64 (__fastcall **)(char *, wchar_t *, wchar_t *, __int64))(*((_QWORD *)this + 2) + 8LL))(
          (char *)this + 16,
          Stringa,
          String,
          9LL);
  v14 = v12 < 0;
  if ( v12 )
  {
    if ( v12 > 0 )
    {
      v12 = (unsigned __int16)v12 | 0x80070000;
      v14 = v12 < 0;
    }
    if ( v14 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(
          v13,
          (__int64)String,
          "InputProfileSettings::_ReadProfileFromPreload",
          1275,
          v12);
      goto LABEL_80;
    }
  }
  v15 = o_wcstoul_0(Stringa, 0LL, 16);
  v16 = v15;
  v17 = HIWORD(v15);
  LOWORD(v15) = v17;
  LOWORD(v17) = v17 & 0xFFF;
  if ( (v15 & 0xD000) != 0xD000 )
    LOWORD(v17) = 0;
  v39 = v17;
  if ( v16 != 3072 )
  {
    v18 = StringCchPrintfW((unsigned __int16 *)&v54, 9uLL, (size_t *)L"%08X", v16);
    if ( v18 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(
          v19,
          (__int64)String,
          "InputProfileSettings::_ReadProfileFromPreload",
          1289,
          v18);
      goto LABEL_80;
    }
    v20 = (*(__int64 (__fastcall **)(char *, char *, struct _GUID *, __int64))(*((_QWORD *)this + 20) + 8LL))(
            (char *)this + 160,
            v58,
            &v54,
            9LL);
    v22 = v20 < 0;
    if ( v20 )
    {
      if ( v20 > 0 )
      {
        v20 = (unsigned __int16)v20 | 0x80070000;
        v22 = v20 < 0;
      }
      if ( v22 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          McTemplateU0sqq_EventWriteTransfer(
            v21,
            (__int64)String,
            "InputProfileSettings::_ReadProfileFromPreload",
            1291,
            v20);
        goto LABEL_80;
      }
    }
  }
  if ( !(*(unsigned int (__fastcall **)(char *, wchar_t *, wchar_t *, __int64))(*((_QWORD *)this + 6) + 8LL))(
          (char *)this + 48,
          v55,
          Stringa,
          9LL) )
  {
    v23 = o_wcstoul_0(v55, 0LL, 16);
    v6 = v23;
    if ( !v23 || (v23 & 0xFFF) != v23 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_80;
      v24 = 1300;
      goto LABEL_79;
    }
    if ( !InputProfileSettings::_FindCustomProfileByCompactId(this, v23, (struct CustomProfile *)&v42) )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_80;
      v24 = 1304;
LABEL_79:
      McTemplateU0sqq_EventWriteTransfer(v10, (__int64)String, "InputProfileSettings::_ReadProfileFromPreload", v24, 5);
      goto LABEL_80;
    }
    if ( !InputProfileSettings::_EnsureTsfImeCapabilities(this, (struct CustomProfile *)&v42) )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_80;
      v24 = 1307;
      goto LABEL_79;
    }
    v4 = v45;
    v2 = v44;
  }
  if ( (*(unsigned int (__fastcall **)(char *, wchar_t *, wchar_t *, __int64))(*((_QWORD *)this + 4) + 8LL))(
         (char *)this + 32,
         v56,
         Stringa,
         9LL) )
  {
    if ( v16 == 3072 )
    {
      if ( !v6 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
          goto LABEL_80;
        v24 = 1323;
        goto LABEL_79;
      }
    }
    else if ( !v6 && input_profile_settings::IsCJKLangId((input_profile_settings *)v16, (unsigned __int16)String) )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_80;
      v24 = 1326;
      goto LABEL_79;
    }
    v25 = v16;
    v26 = Stringa;
  }
  else
  {
    v8 = 1;
    v25 = o_wcstoul_0(v56, 0LL, 16);
    if ( !v25 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_80;
      v24 = 1318;
      goto LABEL_79;
    }
    v26 = v56;
  }
  v27 = CMyRegKey::Open((CMyRegKey *)v40, *((HKEY *)this + 19), (LPCWSTR)v26);
  v29 = v27 < 0;
  if ( v27 )
  {
    if ( v27 > 0 )
    {
      v27 = (unsigned __int16)v27 | 0x80070000;
      v29 = v27 < 0;
    }
    if ( v29 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(
          v28,
          (__int64)String,
          "InputProfileSettings::_ReadProfileFromPreload",
          1334,
          v27);
      goto LABEL_80;
    }
  }
  if ( !v6 && v8 && HIWORD(v25) )
  {
    ValueCch = CMyRegKey::QueryValueCch((CMyRegKey *)v40, (BYTE *)v55, L"Layout Id", 9);
    v32 = ValueCch < 0;
    if ( ValueCch )
    {
      if ( ValueCch > 0 )
      {
        ValueCch = (unsigned __int16)ValueCch | 0x80070000;
        v32 = ValueCch < 0;
      }
      if ( v32 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          McTemplateU0sqq_EventWriteTransfer(
            v31,
            (__int64)String,
            "InputProfileSettings::_ReadProfileFromPreload",
            1342,
            ValueCch);
        goto LABEL_80;
      }
    }
    v33 = o_wcstoul_0(v55, 0LL, 16);
    LOWORD(v6) = v33;
    if ( !v33 || (v33 & 0xFFF) != v33 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_80;
      v24 = 1346;
      goto LABEL_79;
    }
  }
  if ( !(*(unsigned int (__fastcall **)(char *, WCHAR *, _QWORD, __int64))(*((_QWORD *)this + 2) + 8LL))(
          (char *)this + 16,
          String1,
          0LL,
          9LL)
    && !lstrcmpW(String1, (LPCWSTR)Stringa) )
  {
    v7 = -1073741824;
  }
  v38 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
    (**((void (__fastcall ***)(char *, int *, wchar_t *))this + 10))((char *)this + 80, &v38, Stringa);
  v34 = (KeyboardInputProfile *)operator new(0x50uLL);
  LODWORD(v37) = v38;
  v41 = v4;
  v54 = v2;
  *(_QWORD *)&v41.Data1 = KeyboardInputProfile::KeyboardInputProfile(
                            v34,
                            v16,
                            v25,
                            &v54,
                            &v41,
                            v6,
                            v11,
                            v39,
                            v50,
                            v46,
                            v7,
                            v37);
  if ( !*(_QWORD *)&v41.Data1 && (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v35, (__int64)String, "InputProfileSettings::_ReadProfileFromPreload", 1377, 14);
LABEL_80:
  CustomProfile::~CustomProfile((CustomProfile *)&v42, (unsigned int)String);
  v40[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v40);
  return *(struct KeyboardInputProfile **)&v41.Data1;
}
