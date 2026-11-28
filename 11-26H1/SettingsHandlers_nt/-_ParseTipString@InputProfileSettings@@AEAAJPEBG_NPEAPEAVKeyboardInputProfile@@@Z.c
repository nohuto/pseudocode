/*
 * XREFs of ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x18025D830
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z @ 0x18025C804 (-_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z.c)
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z @ 0x18025CB00 (-_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z.c)
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x180263E68 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 *     ??0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z @ 0x18026458C (--0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z.c)
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802646D0 (-Append@KeyboardInputProfile@@SAXPEAV1@0@Z.c)
 */

__int64 __fastcall InputProfileSettings::_ParseTipString(
        InputProfileSettings *this,
        __int64 sourceString,
        __int64 a3,
        struct KeyboardInputProfile **a4)
{
  const WCHAR *v5; // rax
  unsigned int v7; // edi
  struct KeyboardInputProfile *v8; // rsi
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  KeyboardInputProfile *v14; // rax
  struct KeyboardInputProfile *v15; // rax
  int v16; // r9d
  const unsigned __int16 **v18; // [rsp+58h] [rbp-41h]
  input_profile_settings *v19; // [rsp+58h] [rbp-41h]
  unsigned __int16 v20[4]; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 v21[2]; // [rsp+68h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+6Ch] [rbp-2Dh] BYREF
  input_profile_settings *v23; // [rsp+70h] [rbp-29h] BYREF
  __int64 i; // [rsp+78h] [rbp-21h] BYREF
  unsigned __int16 *v25; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v26[24]; // [rsp+88h] [rbp-11h] BYREF
  struct _GUID v27; // [rsp+A0h] [rbp+7h] BYREF

  v5 = (const WCHAR *)sourceString;
  v7 = 0;
  v8 = 0LL;
  if ( !sourceString )
  {
    v7 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_27;
    v16 = 1478;
    goto LABEL_26;
  }
  if ( !a4 )
  {
    v7 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_27;
    v16 = 1479;
LABEL_26:
    McTemplateU0sqq_EventWriteTransfer((__int64)this, sourceString, "InputProfileSettings::_ParseTipString", v16, 87);
    goto LABEL_27;
  }
  *a4 = 0LL;
  v21[0] = 0;
  v27 = 0LL;
  v22 = 0;
  memset(v26, 0, sizeof(v26));
  v25 = 0LL;
  v23 = 0LL;
  LOBYTE(v20[0]) = 0;
  for ( i = sourceString;
        v5
     && (int)input_profile_settings::ParseTipString(
               v5,
               v21,
               (unsigned __int16 *)&v22,
               &v27.Data1,
               (struct _GUID *)&v26[8],
               (struct _GUID *)v26,
               (unsigned __int64 *)v20,
               (bool *)&v23 + 4,
               (unsigned int *)&v25,
               (const unsigned __int16 **)&v23,
               (unsigned int *)&i,
               v18) >= 0;
        v5 = (const WCHAR *)i )
  {
    v20[2] = 0;
    if ( v25 )
      v10 = InputProfileSettings::_CompactIdFromCustomString(this, (const WCHAR *)v25, (unsigned int)v23, v9, &v20[2]);
    else
      v10 = InputProfileSettings::_CompactIdFromKlid((HKEY *)this, v22, &v20[2]);
    v7 = v10;
    if ( v10 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v12, v11, "InputProfileSettings::_ParseTipString", 1512, v10);
      goto LABEL_27;
    }
    v13 = LOBYTE(v20[0]) != 0 ? 0x80000000 : 0;
    v14 = (KeyboardInputProfile *)operator new(0x50uLL);
    LODWORD(v19) = HIDWORD(v23);
    v15 = KeyboardInputProfile::KeyboardInputProfile(
            v14,
            v21[0],
            v22,
            &v27,
            (const struct _GUID *)&v26[8],
            v20[2],
            0,
            0,
            *(unsigned __int64 *)v26,
            0,
            v13,
            v19);
    if ( !v15 )
    {
      v7 = -2147024882;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(
          (__int64)this,
          sourceString,
          "InputProfileSettings::_ParseTipString",
          1535,
          14);
      goto LABEL_27;
    }
    if ( v8 )
      KeyboardInputProfile::Append(v8, v15);
    else
      v8 = v15;
  }
  if ( !v8 )
  {
    v7 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v16 = 1546;
      goto LABEL_26;
    }
  }
LABEL_27:
  *a4 = v8;
  return v7;
}
