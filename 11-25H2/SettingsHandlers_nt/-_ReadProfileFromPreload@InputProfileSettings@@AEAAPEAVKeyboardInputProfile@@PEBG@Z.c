/*
 * XREFs of ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x1802B3070
 * Callers:
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x1802B2884 (-_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     _o_wcstoul_0 @ 0x18005E7E8 (_o_wcstoul_0.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180130E64 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x1802AFFE4 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802B0390 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z @ 0x1802B04A0 (-QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x1802B0B1C (--1CustomProfile@@QEAA@XZ.c)
 *     ?_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z @ 0x1802B2434 (-_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z.c)
 *     ?_FindCustomProfileByCompactId@InputProfileSettings@@AEAA_NGPEAVCustomProfile@@@Z @ 0x1802B252C (-_FindCustomProfileByCompactId@InputProfileSettings@@AEAA_NGPEAVCustomProfile@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x1802B3BB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_Inp_ea_1802B3BB4.c)
 *     ?IsCJKLangId@input_profile_settings@@YA_NG@Z @ 0x1802B8DD8 (-IsCJKLangId@input_profile_settings@@YA_NG@Z.c)
 *     ??0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z @ 0x1802B9C80 (--0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct KeyboardInputProfile *__fastcall InputProfileSettings::_ReadProfileFromPreload(
        InputProfileSettings *this,
        wchar_t *String)
{
  GUID v2; // xmm6
  GUID v4; // xmm7
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  char v8; // r12
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned __int16 v11; // r13
  signed int v12; // eax
  __int64 v13; // rcx
  bool v14; // sf
  unsigned int v15; // eax
  unsigned __int16 v16; // r14
  unsigned int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  signed int v20; // eax
  __int64 v21; // rcx
  bool v22; // sf
  unsigned int v23; // eax
  int v24; // r9d
  unsigned __int16 v25; // dx
  unsigned int v26; // edi
  wchar_t *v27; // r8
  int v28; // eax
  __int64 v29; // rcx
  bool v30; // sf
  int ValueCch; // eax
  __int64 v32; // rcx
  bool v33; // sf
  unsigned int v34; // eax
  KeyboardInputProfile *v35; // rax
  __int64 v36; // rcx
  input_profile_settings *v38; // [rsp+60h] [rbp-A8h]
  int v39; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v40; // [rsp+6Ch] [rbp-9Ch]
  _QWORD v41[2]; // [rsp+70h] [rbp-98h] BYREF
  GUID v42; // [rsp+80h] [rbp-88h] BYREF
  __int16 v43; // [rsp+98h] [rbp-70h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-68h]
  GUID v45; // [rsp+A8h] [rbp-60h]
  GUID v46; // [rsp+B8h] [rbp-50h]
  unsigned int v47; // [rsp+C8h] [rbp-40h]
  GUID v48; // [rsp+CCh] [rbp-3Ch]
  __int16 v49; // [rsp+DCh] [rbp-2Ch]
  int v50; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v51; // [rsp+E8h] [rbp-20h]
  char v52; // [rsp+F0h] [rbp-18h]
  __int64 v53; // [rsp+F8h] [rbp-10h]
  wchar_t Stringa[12]; // [rsp+108h] [rbp+0h] BYREF
  wchar_t Buffer[8]; // [rsp+120h] [rbp+18h] BYREF
  wchar_t v56[12]; // [rsp+138h] [rbp+30h] BYREF
  wchar_t v57[12]; // [rsp+150h] [rbp+48h] BYREF
  WCHAR String1[12]; // [rsp+168h] [rbp+60h] BYREF
  char v59[24]; // [rsp+180h] [rbp+78h] BYREF

  v2 = GUID_NULL;
  *(_QWORD *)&v42.Data1 = 0LL;
  v45 = GUID_NULL;
  v4 = GUID_NULL;
  v46 = GUID_NULL;
  v41[0] = &CInputDllEnumRegBase::`vftable';
  v6 = 0;
  v41[1] = 0LL;
  v7 = 0x40000000;
  v43 = 0;
  v8 = 0;
  v44 = 0LL;
  v47 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0LL;
  v52 = 0;
  v53 = 0LL;
  v48 = GUID_NULL;
  if ( !String )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer((__int64)this, 0LL, "InputProfileSettings::_ReadProfileFromPreload", 1266, 87);
    goto LABEL_79;
  }
  v9 = o_wcstoul_0(String, 0LL, 10);
  v11 = v9;
  if ( !v9 || HIWORD(v9) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_79;
    v24 = 1271;
    goto LABEL_78;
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
          1276,
          v12);
      goto LABEL_79;
    }
  }
  v15 = o_wcstoul_0(Stringa, 0LL, 16);
  v16 = v15;
  v17 = HIWORD(v15);
  LOWORD(v15) = v17;
  LOWORD(v17) = v17 & 0xFFF;
  if ( (v15 & 0xD000) != 0xD000 )
    LOWORD(v17) = 0;
  v40 = v17;
  if ( v16 != 3072 )
  {
    v18 = StringCchPrintfW(Buffer, 9LL, L"%08X", v16);
    if ( v18 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(
          v19,
          (__int64)String,
          "InputProfileSettings::_ReadProfileFromPreload",
          1290,
          v18);
      goto LABEL_79;
    }
    v20 = (*(__int64 (__fastcall **)(char *, char *, wchar_t *, __int64))(*((_QWORD *)this + 20) + 8LL))(
            (char *)this + 160,
            v59,
            Buffer,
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
            1292,
            v20);
        goto LABEL_79;
      }
    }
  }
  if ( (*(unsigned int (__fastcall **)(char *, wchar_t *, wchar_t *, __int64))(*((_QWORD *)this + 6) + 8LL))(
         (char *)this + 48,
         v56,
         Stringa,
         9LL) )
  {
    if ( v16 == 3072 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_79;
      v24 = 1313;
      goto LABEL_78;
    }
  }
  else
  {
    v23 = o_wcstoul_0(v56, 0LL, 16);
    v6 = v23;
    if ( !v23 || (v23 & 0xFFF) != v23 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_79;
      v24 = 1301;
      goto LABEL_78;
    }
    if ( !InputProfileSettings::_FindCustomProfileByCompactId(this, v23, (struct CustomProfile *)&v43) )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_79;
      v24 = 1305;
LABEL_78:
      McTemplateU0sqq_EventWriteTransfer(v10, (__int64)String, "InputProfileSettings::_ReadProfileFromPreload", v24, 5);
      goto LABEL_79;
    }
    if ( !InputProfileSettings::_EnsureTsfImeCapabilities(this, (struct CustomProfile *)&v43) )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_79;
      v24 = 1308;
      goto LABEL_78;
    }
    v4 = v46;
    v2 = v45;
  }
  if ( (*(unsigned int (__fastcall **)(char *, wchar_t *, wchar_t *, __int64))(*((_QWORD *)this + 4) + 8LL))(
         (char *)this + 32,
         v57,
         Stringa,
         9LL) )
  {
    if ( !v6 && input_profile_settings::IsCJKLangId((input_profile_settings *)v16, v25) )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_79;
      v24 = 1329;
      goto LABEL_78;
    }
    v26 = v16;
    v27 = Stringa;
  }
  else
  {
    v8 = 1;
    v26 = o_wcstoul_0(v57, 0LL, 16);
    if ( !v26 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_79;
      v24 = 1324;
      goto LABEL_78;
    }
    v27 = v57;
  }
  v28 = CMyRegKey::Open((CMyRegKey *)v41, *((HKEY *)this + 19), (LPCWSTR)v27);
  v30 = v28 < 0;
  if ( v28 )
  {
    if ( v28 > 0 )
    {
      v28 = (unsigned __int16)v28 | 0x80070000;
      v30 = v28 < 0;
    }
    if ( v30 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(
          v29,
          (__int64)String,
          "InputProfileSettings::_ReadProfileFromPreload",
          1337,
          v28);
      goto LABEL_79;
    }
  }
  if ( !v6 && v8 && HIWORD(v26) )
  {
    ValueCch = CMyRegKey::QueryValueCch((CMyRegKey *)v41, (BYTE *)v56, L"Layout Id", 9);
    v33 = ValueCch < 0;
    if ( ValueCch )
    {
      if ( ValueCch > 0 )
      {
        ValueCch = (unsigned __int16)ValueCch | 0x80070000;
        v33 = ValueCch < 0;
      }
      if ( v33 )
      {
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          McTemplateU0sqq_EventWriteTransfer(
            v32,
            (__int64)String,
            "InputProfileSettings::_ReadProfileFromPreload",
            1345,
            ValueCch);
        goto LABEL_79;
      }
    }
    v34 = o_wcstoul_0(v56, 0LL, 16);
    LOWORD(v6) = v34;
    if ( !v34 || (v34 & 0xFFF) != v34 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_79;
      v24 = 1349;
      goto LABEL_78;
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
  v39 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
    (**((void (__fastcall ***)(char *, int *, wchar_t *))this + 10))((char *)this + 80, &v39, Stringa);
  v35 = (KeyboardInputProfile *)operator new(0x50uLL);
  LODWORD(v38) = v39;
  v42 = v4;
  *(GUID *)Buffer = v2;
  *(_QWORD *)&v42.Data1 = KeyboardInputProfile::KeyboardInputProfile(
                            v35,
                            v16,
                            v26,
                            (const struct _GUID *)Buffer,
                            &v42,
                            v6,
                            v11,
                            v40,
                            v51,
                            v47,
                            v7,
                            v38);
  if ( !*(_QWORD *)&v42.Data1 && (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v36, (__int64)String, "InputProfileSettings::_ReadProfileFromPreload", 1380, 14);
LABEL_79:
  CustomProfile::~CustomProfile((CustomProfile *)&v43, (unsigned int)String);
  v41[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v41);
  return *(struct KeyboardInputProfile **)&v42.Data1;
}
