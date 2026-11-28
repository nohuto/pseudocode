/*
 * XREFs of ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x18006234C
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180061F40 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(__int64 a1, _QWORD *a2)
{
  DWORD v2; // ebx
  const WCHAR *v3; // r14
  unsigned int v4; // esi
  void *v6; // rdi
  HCRYPTMSG v7; // rax
  _QWORD *v8; // rbx
  unsigned int i; // r14d
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  HCRYPTMSG hCryptMsg; // [rsp+40h] [rbp-10h]
  __int64 pvStructInfo; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  DWORD cbData; // [rsp+90h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp+50h] BYREF
  DWORD pcbStructInfo; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  v3 = *(const WCHAR **)a1;
  v4 = 0;
  cbData = 0;
  if ( !CryptStringToBinaryW(v3, v2, 1u, 0LL, &cbData, 0LL, 0LL) )
    goto LABEL_18;
  v6 = CoTaskMemAlloc(cbData);
  if ( !v6 )
  {
    v11 = -2147024882;
    v12 = 84LL;
    goto LABEL_19;
  }
  if ( !CryptStringToBinaryW(v3, v2, 1u, (BYTE *)v6, &cbData, 0LL, 0LL)
    || (v7 = CryptMsgOpenToDecode(0x10000u, 0, 0, 0LL, 0LL, 0LL), (hCryptMsg = v7) == 0LL) )
  {
LABEL_17:
    CoTaskMemFree(v6);
LABEL_18:
    v11 = -2147418113;
    v12 = 130LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)v11);
    return v11;
  }
  if ( !CryptMsgUpdate(v7, (const BYTE *)v6, cbData, 1)
    || (pcbData = 0, !CryptMsgGetParam(hCryptMsg, 6u, 0, 0LL, &pcbData)) )
  {
LABEL_16:
    CryptMsgClose(hCryptMsg);
    goto LABEL_17;
  }
  v8 = CoTaskMemAlloc(pcbData);
  if ( v8 )
  {
    if ( CryptMsgGetParam(hCryptMsg, 6u, 0, v8, &pcbData) )
    {
      for ( i = 0; i < *((_DWORD *)v8 + 26); ++i )
      {
        if ( !lstrcmpA("1.2.840.113549.1.9.5", *(LPCSTR *)(v8[14] + 24LL * i)) )
        {
          _mm_lfence();
          pvStructInfo = 0LL;
          pcbStructInfo = 8;
          v10 = *(_QWORD *)(v8[14] + 24LL * i + 16);
          if ( !CryptDecodeObject(
                  0x10001u,
                  "1.2.840.113549.1.9.5",
                  *(const BYTE **)(v10 + 8),
                  *(_DWORD *)v10,
                  0,
                  &pvStructInfo,
                  &pcbStructInfo) )
            break;
          *a2 = pvStructInfo;
          CoTaskMemFree(v8);
          goto LABEL_21;
        }
      }
    }
    CoTaskMemFree(v8);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x66,
    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)0x8007000ELL);
  v4 = -2147024882;
LABEL_21:
  CryptMsgClose(hCryptMsg);
  CoTaskMemFree(v6);
  return v4;
}
