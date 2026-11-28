/*
 * XREFs of ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x180263E68
 * Callers:
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x18025D830 (-_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x18025E4B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotK.c)
 *     ?Bcp47NameToLangidAndTag@input_profile_settings@@YAJPEAUHSTRING__@@PEAGPEA_K@Z @ 0x180263028 (-Bcp47NameToLangidAndTag@input_profile_settings@@YAJPEAUHSTRING__@@PEAGPEA_K@Z.c)
 *     ?GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z @ 0x180263674 (-GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z.c)
 *     ?HexStringToUint@input_profile_settings@@YA_NPEBGPEAI1@Z @ 0x180263698 (-HexStringToUint@input_profile_settings@@YA_NPEBGPEAI1@Z.c)
 *     ?ValidateHotKey@input_profile_settings@@YAKK@Z @ 0x180264528 (-ValidateHotKey@input_profile_settings@@YAKK@Z.c)
 *     ?StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z @ 0x180265090 (-StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall input_profile_settings::ParseTipString(
        __int64 sourceString,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        struct _GUID *a5,
        struct _GUID *a6,
        unsigned __int64 *a7,
        bool *a8,
        unsigned int *a9,
        const unsigned __int16 **a10,
        unsigned int *a11)
{
  unsigned int v11; // r15d
  struct _GUID v12; // xmm7
  struct _GUID v13; // xmm6
  const WCHAR *v14; // rsi
  unsigned int v15; // ebx
  __int64 v16; // r13
  WCHAR v17; // di
  __int64 v18; // r14
  unsigned int *v19; // r9
  unsigned __int16 unused; // r12
  int v21; // r9d
  HRESULT v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdi
  input_profile_settings *v28; // rcx
  unsigned int v29; // eax
  __int64 v30; // rdi
  unsigned int *v31; // r9
  __int64 v32; // rdi
  __int64 v33; // rax
  int v34; // edi
  unsigned int *v35; // r9
  int TsfImeDefaultLayout; // r14d
  bool v37; // zf
  __int64 v38; // rdi
  unsigned int v39; // r8d
  const WCHAR *v40; // rcx
  unsigned int v41; // edx
  unsigned int v42; // eax
  HSTRING string; // [rsp+38h] [rbp-71h] BYREF
  HSTRING__ v45; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v46; // [rsp+44h] [rbp-65h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-61h]
  unsigned int v48; // [rsp+4Ch] [rbp-5Dh] BYREF
  unsigned int v49; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 v50[4]; // [rsp+58h] [rbp-51h] BYREF
  struct _GUID Buf1; // [rsp+60h] [rbp-49h] BYREF
  struct _GUID v52; // [rsp+70h] [rbp-39h] BYREF
  char v53; // [rsp+F8h] [rbp+4Fh]

  v11 = 0;
  v12 = 0LL;
  LOWORD(v45.unused) = 0;
  v13 = 0LL;
  v46 = 0;
  *(_QWORD *)v50 = 0LL;
  v14 = (const WCHAR *)sourceString;
  v47 = 0;
  v15 = 0;
  v53 = 0;
  v16 = 0LL;
  v48 = 0;
  v52 = 0LL;
  Buf1 = 0LL;
  if ( !sourceString )
  {
    v15 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v21 = 222;
      goto LABEL_105;
    }
    return v15;
  }
  v17 = *(_WORD *)sourceString;
  if ( !*(_WORD *)sourceString )
  {
    v15 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(sourceString, (__int64)a2, "input_profile_settings::ParseTipString", 223, 5);
    return v15;
  }
  if ( !a2 )
  {
    v15 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v21 = 224;
      goto LABEL_105;
    }
    return v15;
  }
  if ( !a3 )
  {
    v15 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v21 = 225;
      goto LABEL_105;
    }
    return v15;
  }
  if ( !a4 )
  {
    v15 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v21 = 226;
      goto LABEL_105;
    }
    return v15;
  }
  if ( !a5 )
  {
    v15 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v21 = 227;
      goto LABEL_105;
    }
    return v15;
  }
  if ( !a6 )
  {
    v15 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v21 = 228;
      goto LABEL_105;
    }
    return v15;
  }
  v49 = 0;
  LODWORD(string) = 0;
  LODWORD(v18) = 0;
  if ( input_profile_settings::HexStringToUint(
         (input_profile_settings *)sourceString,
         (unsigned __int16 *)&v49,
         (unsigned int *)&string,
         a4)
    && (sourceString = v49, v49 >= 4)
    && v14[v49] == 58 )
  {
    unused = (unsigned __int16)string;
    if ( WORD1(string) )
    {
      v15 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v21 = 240;
LABEL_105:
        McTemplateU0sqq_EventWriteTransfer(sourceString, (__int64)a2, "input_profile_settings::ParseTipString", v21, 87);
        return v15;
      }
      return v15;
    }
  }
  else
  {
    do
    {
      if ( v17 == 58 )
        break;
      v18 = (unsigned int)(v18 + 1);
      v17 = v14[v18];
    }
    while ( v17 );
    if ( !v14[(unsigned int)v18] || !(_DWORD)v18 )
    {
      v15 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v21 = 250;
        goto LABEL_105;
      }
      return v15;
    }
    string = 0LL;
    v22 = WindowsCreateString(v14, v18, &string);
    v15 = v22;
    if ( v22 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v24, v23, "input_profile_settings::ParseTipString", 253, v22);
      return v15;
    }
    v15 = input_profile_settings::Bcp47NameToLangidAndTag(string, &v45, v50, v25);
    WindowsDeleteString(string);
    if ( (v15 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v26, (__int64)a2, "input_profile_settings::ParseTipString", 256, v15);
      return v15;
    }
    unused = v45.unused;
    v16 = *(_QWORD *)v50;
    if ( LOWORD(v45.unused) == 3072 && !*(_QWORD *)v50 )
    {
      v15 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v26, (__int64)a2, "input_profile_settings::ParseTipString", 257, 5);
      return v15;
    }
    sourceString = (unsigned int)v18;
  }
  if ( v14[(unsigned int)sourceString] != 58 )
  {
    v15 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v21 = 263;
      goto LABEL_105;
    }
    return v15;
  }
  v27 = (unsigned int)(sourceString + 1);
  v28 = (input_profile_settings *)&v14[v27];
  if ( *(_WORD *)v28 != 123 )
  {
    LODWORD(string) = 0;
    if ( !input_profile_settings::HexStringToUint(v28, (unsigned __int16 *)&string, &v46, v19) )
    {
      v15 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v21 = 306;
        goto LABEL_105;
      }
      return v15;
    }
    v32 = (unsigned int)((_DWORD)string + v27);
    v37 = (_DWORD)v18 == 0;
    TsfImeDefaultLayout = v46;
    if ( !v37 )
      v11 = v32;
    goto LABEL_59;
  }
  v29 = v27;
  if ( (_DWORD)v18 )
    v29 = 0;
  v47 = v29;
  if ( !StringToCLSIDNonNullTerminate((const unsigned __int16 *)v28, &Buf1) )
  {
    v15 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v21 = 275;
      goto LABEL_105;
    }
    return v15;
  }
  if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
  {
    v30 = (unsigned int)(v27 + 38);
    if ( !StringToCLSIDNonNullTerminate((const unsigned __int16 *)&v14[v30], &v52) )
    {
      v15 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v21 = 278;
        goto LABEL_105;
      }
      return v15;
    }
    v32 = (unsigned int)(v30 + 38);
    if ( v14[v32] != 58 || (v33 = (unsigned int)(v32 + 1), v14[v33] == 42) || v14[v33] == 64 )
    {
      if ( unused == 3072 )
      {
        v15 = -2147024809;
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        {
          v21 = 298;
          goto LABEL_105;
        }
        return v15;
      }
      TsfImeDefaultLayout = input_profile_settings::GetTsfImeDefaultLayout(
                              (input_profile_settings *)unused,
                              (unsigned __int16)a2);
    }
    else
    {
      v34 = v32 + 1;
      LODWORD(string) = 0;
      if ( !input_profile_settings::HexStringToUint(
              (input_profile_settings *)&v14[v34],
              (unsigned __int16 *)&string,
              &v46,
              v31) )
      {
        v15 = -2147024809;
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        {
          v21 = 289;
          goto LABEL_105;
        }
        return v15;
      }
      v32 = (unsigned int)((_DWORD)string + v34);
      TsfImeDefaultLayout = v46;
    }
    v13 = Buf1;
    v16 = *(_QWORD *)v50;
    v11 = v32;
    v12 = v52;
LABEL_59:
    if ( v14[v32] == 58 )
    {
      if ( v14[(unsigned int)(v32 + 1)] == 42 )
      {
        v32 = (unsigned int)(v32 + 2);
        v53 = 1;
      }
      if ( v14[v32] == 58 && v14[(unsigned int)(v32 + 1)] == 64 )
      {
        v38 = (unsigned int)(v32 + 2);
        LODWORD(string) = 0;
        if ( !input_profile_settings::HexStringToUint(
                (input_profile_settings *)&v14[v38],
                (unsigned __int16 *)&string,
                &v48,
                v35) )
        {
          v15 = -2147024809;
          if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
          {
            v21 = 330;
            goto LABEL_105;
          }
          return v15;
        }
        v32 = (unsigned int)((_DWORD)string + v38);
      }
    }
    *a2 = unused;
    *(_DWORD *)a3 = TsfImeDefaultLayout;
    *(struct _GUID *)a4 = v13;
    *a5 = v12;
    *(_QWORD *)&a6->Data1 = v16;
    if ( a9 )
    {
      v39 = v47;
      v40 = &v14[v47];
      if ( v47 >= v11 )
        v40 = 0LL;
      *(_QWORD *)a9 = v40;
    }
    else
    {
      v39 = v47;
    }
    if ( a10 )
      *(_DWORD *)a10 = v39 < v11 ? v11 - v39 : 0;
    if ( a7 )
      *(_BYTE *)a7 = v53;
    if ( a8 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
        v42 = input_profile_settings::ValidateHotKey((input_profile_settings *)v48, v41);
      else
        v42 = v48;
      *(_DWORD *)a8 = v42;
    }
    if ( a11 )
    {
      while ( v14[v32] == 59 )
        v32 = (unsigned int)(v32 + 1);
      *(_QWORD *)a11 = (unsigned __int64)&v14[v32] & -(__int64)(v14[v32] != 0);
    }
    return v15;
  }
  v15 = -2147024809;
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    v21 = 276;
    goto LABEL_105;
  }
  return v15;
}
