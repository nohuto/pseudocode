/*
 * XREFs of ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x1802B25D4
 * Callers:
 *     ?_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z @ 0x1802B2434 (-_EnsureTsfImeCapabilities@InputProfileSettings@@AEAA_NAEAVCustomProfile@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180130E64 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x1802AFFE4 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802B0390 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z @ 0x1802B0C6C (-CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z.c)
 *     ?GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z @ 0x1802B8974 (-GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z.c)
 *     ?PatchTsfImeProfileCapabilities@input_profile_settings@@YAIAEAVCMyRegKey@@IPEBG1@Z @ 0x1802B9B4C (-PatchTsfImeProfileCapabilities@input_profile_settings@@YAIAEAVCMyRegKey@@IPEBG1@Z.c)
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
  int v10; // esi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct _GUID *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 *v25; // [rsp+20h] [rbp-E0h]
  struct CMyRegKey *v26; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v27[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-B8h] BYREF
  GUID v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v30[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v31[40]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t Buffer[264]; // [rsp+110h] [rbp+10h] BYREF

  LODWORD(v26) = 0;
  v7 = *(_QWORD *)&a2->Data1;
  TsfImeCapabilities = 0;
  v10 = a4;
  v29 = GUID_NULL;
  v11 = v7 - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v11 )
    v11 = *(_QWORD *)a2->Data4 - _mm_srli_si128((__m128i)GUID_NULL, 8).m128i_u64[0];
  if ( v11 )
  {
    v27[1] = 0LL;
    v27[0] = &CInputDllEnumRegBase::`vftable';
    if ( (unsigned int)CLSIDToStringW(a2, v30) )
    {
      v14 = StringCchPrintfW(Buffer, 260LL, L"%s\\Category\\Item\\%s", v30, v30);
      if ( v14 >= 0 )
      {
        if ( !(unsigned int)CMyRegKey::Open((CMyRegKey *)v27, this[17], (LPCWSTR)Buffer) )
        {
          TsfImeCapabilities = input_profile_settings::GetTsfImeCapabilities(
                                 (input_profile_settings *)v27,
                                 (struct CMyRegKey *)&v26,
                                 &v29.Data1,
                                 v17);
          if ( TsfImeCapabilities )
          {
            v18 = *(_QWORD *)&v29.Data1 - *(_QWORD *)&GUID_TFCAT_TIP_KEYBOARD.Data1;
            if ( *(_QWORD *)&v29.Data1 == *(_QWORD *)&GUID_TFCAT_TIP_KEYBOARD.Data1 )
              v18 = *(_QWORD *)v29.Data4 - *(_QWORD *)GUID_TFCAT_TIP_KEYBOARD.Data4;
            if ( !v18 && (_WORD)v10 != 3072 )
            {
              v28[1] = 0LL;
              v28[0] = &CInputDllEnumRegBase::`vftable';
              if ( (unsigned int)CLSIDToStringW(a3, v31) )
              {
                LODWORD(v25) = v10;
                v21 = StringCchPrintfW(Buffer, 260LL, L"%s\\LanguageProfile\\0x%08x\\%s", v30);
                if ( v21 >= 0 )
                {
                  if ( !(unsigned int)CMyRegKey::Open((CMyRegKey *)v28, this[17], (LPCWSTR)Buffer) )
                    LODWORD(v26) = input_profile_settings::PatchTsfImeProfileCapabilities(
                                     (input_profile_settings *)v28,
                                     (struct CMyRegKey *)(unsigned int)v26,
                                     (unsigned int)v30,
                                     v31,
                                     v25);
                  v28[0] = &CInputDllEnumRegBase::`vftable';
                }
                else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
                {
                  McTemplateU0sqq_EventWriteTransfer(
                    v23,
                    v22,
                    "InputProfileSettings::_GetTsfImeCapabilities",
                    1780,
                    v21);
                }
              }
              else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
              {
                McTemplateU0sqq_EventWriteTransfer(v20, v19, "InputProfileSettings::_GetTsfImeCapabilities", 1779, 255);
              }
              CInputDllRegKey::Close((CInputDllRegKey *)v28);
            }
          }
        }
        v27[0] = &CInputDllEnumRegBase::`vftable';
      }
      else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v16, v15, "InputProfileSettings::_GetTsfImeCapabilities", 1767, v14);
      }
    }
    else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(v13, v12, "InputProfileSettings::_GetTsfImeCapabilities", 1766, 255);
    }
    CInputDllRegKey::Close((CInputDllRegKey *)v27);
  }
  if ( a5 )
    *a5 = (unsigned int)v26;
  if ( a6 )
    *a6 = v29;
  return TsfImeCapabilities;
}
