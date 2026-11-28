/*
 * XREFs of ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x18025CFDC
 * Callers:
 *     ?_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z @ 0x18025CE58 (-_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18025AD78 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z @ 0x18025B620 (-CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z.c)
 *     ?GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z @ 0x180263338 (-GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z.c)
 *     ?PatchTsfImeProfileCapabilities@input_profile_settings@@YAIAEAVCMyRegKey@@IPEBG1@Z @ 0x180264468 (-PatchTsfImeProfileCapabilities@input_profile_settings@@YAIAEAVCMyRegKey@@IPEBG1@Z.c)
 */

bool __fastcall InputProfileSettings::_GetTsfImeCapabilities(
        HKEY *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int16 a4,
        unsigned int *a5,
        struct _GUID *a6)
{
  __int64 v7; // rcx
  bool TsfImeCapabilities; // bl
  int v9; // esi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  HRESULT v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct _GUID *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  HRESULT v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int16 *v24; // [rsp+20h] [rbp-E0h]
  struct CMyRegKey *v25; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v26[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  GUID Buf1; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v29[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v30[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR SubKey[264]; // [rsp+110h] [rbp+10h] BYREF

  v7 = *(_QWORD *)&a2->Data1;
  TsfImeCapabilities = 0;
  v9 = a4;
  LODWORD(v25) = 0;
  Buf1 = GUID_NULL;
  v11 = v7 - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v11 )
    v11 = *(_QWORD *)a2->Data4 - _mm_srli_si128((__m128i)GUID_NULL, 8).m128i_u64[0];
  if ( v11 )
  {
    v26[1] = 0LL;
    v26[0] = &CInputDllEnumRegBase::`vftable';
    if ( (unsigned int)CLSIDToStringW(a2, v29) )
    {
      v14 = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104uLL, (size_t *)L"%s\\Category\\Item\\%s", v29, v29);
      if ( v14 >= 0 )
      {
        if ( !(unsigned int)CMyRegKey::Open((CMyRegKey *)v26, this[17], SubKey) )
        {
          TsfImeCapabilities = input_profile_settings::GetTsfImeCapabilities(
                                 (input_profile_settings *)v26,
                                 (struct CMyRegKey *)&v25,
                                 &Buf1.Data1,
                                 v17);
          if ( TsfImeCapabilities && !memcmp_0(&Buf1, &GUID_TFCAT_TIP_KEYBOARD, 0x10uLL) && (_WORD)v9 != 3072 )
          {
            v27[1] = 0LL;
            v27[0] = &CInputDllEnumRegBase::`vftable';
            if ( (unsigned int)CLSIDToStringW(a3, v30) )
            {
              LODWORD(v24) = v9;
              v20 = StringCchPrintfW(
                      (unsigned __int16 *)SubKey,
                      0x104uLL,
                      (size_t *)L"%s\\LanguageProfile\\0x%08x\\%s",
                      v29);
              if ( v20 >= 0 )
              {
                if ( !(unsigned int)CMyRegKey::Open((CMyRegKey *)v27, this[17], SubKey) )
                  LODWORD(v25) = input_profile_settings::PatchTsfImeProfileCapabilities(
                                   (input_profile_settings *)v27,
                                   (struct CMyRegKey *)(unsigned int)v25,
                                   (unsigned int)v29,
                                   v30,
                                   v24);
                v27[0] = &CInputDllEnumRegBase::`vftable';
              }
              else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
              {
                McTemplateU0sqq_EventWriteTransfer(v22, v21, "InputProfileSettings::_GetTsfImeCapabilities", 1777, v20);
              }
            }
            else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
            {
              McTemplateU0sqq_EventWriteTransfer(v19, v18, "InputProfileSettings::_GetTsfImeCapabilities", 1776, 255);
            }
            CInputDllRegKey::Close((CInputDllRegKey *)v27);
          }
        }
        v26[0] = &CInputDllEnumRegBase::`vftable';
      }
      else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v16, v15, "InputProfileSettings::_GetTsfImeCapabilities", 1764, v14);
      }
    }
    else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v13, v12, "InputProfileSettings::_GetTsfImeCapabilities", 1763, 255);
    }
    CInputDllRegKey::Close((CInputDllRegKey *)v26);
  }
  if ( a5 )
    *a5 = (unsigned int)v25;
  if ( a6 )
    *a6 = Buf1;
  return TsfImeCapabilities;
}
