/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800ABCD8
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800AB5D4 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x18009B184 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18024D9E0 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024DA80 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024DECC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180250F7C (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // r15d
  HRESULT v8; // eax
  size_t v9; // r11
  int v10; // eax
  int v11; // esi
  __int16 v12; // ax
  int v13; // r14d
  __int64 v14; // rax
  int v16; // [rsp+28h] [rbp-E0h] BYREF
  int v17[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned __int16 *v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v20; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v21; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v22; // [rsp+60h] [rbp-A8h]
  const wchar_t *v23; // [rsp+68h] [rbp-A0h]
  int v24; // [rsp+70h] [rbp-98h]
  int v25; // [rsp+78h] [rbp-90h]
  int v26; // [rsp+7Ch] [rbp-8Ch]
  __int64 v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-80h]
  _DWORD Src[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v30[6]; // [rsp+A4h] [rbp-64h] BYREF
  unsigned __int16 v31[260]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 v32[260]; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int16 v33[260]; // [rsp+4C0h] [rbp+3B8h] BYREF
  int v34; // [rsp+6C8h] [rbp+5C0h]
  int v35; // [rsp+6CCh] [rbp+5C4h]
  int v36; // [rsp+6D0h] [rbp+5C8h]
  int v37; // [rsp+6D4h] [rbp+5CCh]
  BOOL v38; // [rsp+6D8h] [rbp+5D0h]
  int v39; // [rsp+6DCh] [rbp+5D4h]

  v2 = 0;
  v3 = 0;
  v16 = 0;
  v4 = SLIsWindowsGenuineLocal(&v16);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v18[1] = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v18) >= 0 )
    v5 = v24;
  memset_0(Src, 0, 0x648uLL);
  v6 = v36;
  if ( v5 == 1 )
    v6 = 1;
  v36 = v6;
  if ( v16 || (v34 = 1, v5 != 2) )
    v34 = 0;
  Src[2] = v18[0];
  v7 = v26;
  Src[1] = v26;
  v17[0] = 0;
  if ( v22 )
  {
    v8 = StringCchCopyW(v30, 6uLL, (size_t *)v22);
    v3 = v8;
    if ( v8 < 0 )
      goto LABEL_12;
  }
  if ( (v9 = 260LL, v21) && (v8 = StringCchCopyW(v31, 0x104uLL, (size_t *)v21), v3 = v8, v8 < 0)
    || v20 && (v8 = StringCchCopyW(v32, v9, (size_t *)v20), v3 = v8, v8 < 0)
    || v19 && (v8 = StringCchCopyW(v33, v9, (size_t *)v19), v3 = v8, v8 < 0) )
  {
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  else
  {
    if ( (unsigned int)(v7 - 4) <= 1 || (v10 = _o__wcsicmp(v23, L"Volume:GVLK"), v37 = 0, !v10) )
      v37 = 1;
    if ( (int)CProviderUtils::GetLastActivationError(v17) >= 0 )
    {
      v11 = v17[0];
      if ( v17[0] < 0 )
      {
        CErrorMapping::MapActivationResultToErrorType(v17[0], (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)Src);
        if ( v37 )
        {
          if ( v11 == -2147156974 || v11 == -2147024773 )
            goto LABEL_34;
          v12 = HIWORD(v11) & 0x1FFF;
          v13 = 0;
          if ( (HIWORD(v11) & 0x1FFF) == 0xC
            || v12 == 25
            || v12 == 885
            || v11 == -2147024883
            || (unsigned int)(v11 + 2147012896) <= 0xC0 )
          {
            v13 = 1;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          v3 = 0;
          if ( v13 )
LABEL_34:
            Src[0] = 19;
        }
      }
    }
    v38 = v7 == 8;
    if ( HIDWORD(v27) )
    {
      v14 = 0LL;
      while ( v2 < SHIDWORD(v27) )
      {
        if ( *(_DWORD *)(v14 + v28) == 2 )
        {
          v35 = 1;
          break;
        }
        ++v2;
        v14 += 4LL;
      }
    }
    else
    {
      v35 = 0;
    }
    v39 = v25;
    memcpy_0(a1, Src, 0x648uLL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v18);
  return v3;
}
