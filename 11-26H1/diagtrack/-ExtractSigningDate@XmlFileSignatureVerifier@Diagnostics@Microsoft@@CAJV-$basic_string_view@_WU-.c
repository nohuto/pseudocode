/*
 * XREFs of ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x180179B38
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18017992C (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(__int64 a1, _QWORD *a2)
{
  DWORD v2; // ebx
  const WCHAR *v3; // r14
  unsigned int v4; // esi
  void *v6; // rdi
  HCRYPTMSG v7; // rax
  void *v8; // r14
  _QWORD *v9; // rbx
  unsigned int i; // r15d
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 pvStructInfo; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  SIZE_T cb; // [rsp+90h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp+50h] BYREF
  DWORD pcbStructInfo; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  v3 = *(const WCHAR **)a1;
  v4 = 0;
  LODWORD(cb) = 0;
  if ( !CryptStringToBinaryW(v3, v2, 1u, 0LL, (DWORD *)&cb, 0LL, 0LL) )
    goto LABEL_18;
  v6 = CoTaskMemAlloc((unsigned int)cb);
  if ( !v6 )
  {
    v12 = -2147024882;
    v13 = 84LL;
    goto LABEL_19;
  }
  if ( !CryptStringToBinaryW(v3, v2, 1u, (BYTE *)v6, (DWORD *)&cb, 0LL, 0LL)
    || (v7 = CryptMsgOpenToDecode(0x10000u, 0, 0, 0LL, 0LL, 0LL), (v8 = v7) == 0LL) )
  {
LABEL_17:
    CoTaskMemFree(v6);
LABEL_18:
    v12 = -2147418113;
    v13 = 130LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)v12);
    return v12;
  }
  if ( !CryptMsgUpdate(v7, (const BYTE *)v6, cb, 1) || (pcbData = 0, !CryptMsgGetParam(v8, 6u, 0, 0LL, &pcbData)) )
  {
LABEL_16:
    CryptMsgClose(v8);
    goto LABEL_17;
  }
  v9 = CoTaskMemAlloc(pcbData);
  if ( v9 )
  {
    if ( CryptMsgGetParam(v8, 6u, 0, v9, &pcbData) )
    {
      for ( i = 0; i < *((_DWORD *)v9 + 26); ++i )
      {
        if ( !lstrcmpA("1.2.840.113549.1.9.5", *(LPCSTR *)(v9[14] + 24LL * i)) )
        {
          _mm_lfence();
          pvStructInfo = 0LL;
          pcbStructInfo = 8;
          v11 = *(_QWORD *)(v9[14] + 24LL * i + 16);
          if ( !CryptDecodeObject(
                  0x10001u,
                  "1.2.840.113549.1.9.5",
                  *(const BYTE **)(v11 + 8),
                  *(_DWORD *)v11,
                  0,
                  &pvStructInfo,
                  &pcbStructInfo) )
            break;
          *a2 = pvStructInfo;
          CoTaskMemFree(v9);
          goto LABEL_21;
        }
      }
    }
    CoTaskMemFree(v9);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x66,
    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)0x8007000ELL);
  v4 = -2147024882;
LABEL_21:
  CryptMsgClose(v8);
  CoTaskMemFree(v6);
  return v4;
}
