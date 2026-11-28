/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180106160
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180105A64 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F86AC (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x1802A3D5C (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802A3DF0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802A4218 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x1802A710C (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  __int64 v2; // rbx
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
  int v15; // [rsp+28h] [rbp-E0h] BYREF
  int v16[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned __int16 *v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v19; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v20; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  int v23; // [rsp+70h] [rbp-98h]
  int v24; // [rsp+78h] [rbp-90h]
  int v25; // [rsp+7Ch] [rbp-8Ch]
  __int64 v26; // [rsp+80h] [rbp-88h]
  __int64 v27; // [rsp+88h] [rbp-80h]
  _DWORD Src[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v29[6]; // [rsp+A4h] [rbp-64h] BYREF
  unsigned __int16 v30[260]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 v31[260]; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int16 v32[260]; // [rsp+4C0h] [rbp+3B8h] BYREF
  int v33; // [rsp+6C8h] [rbp+5C0h]
  int v34; // [rsp+6CCh] [rbp+5C4h]
  int v35; // [rsp+6D0h] [rbp+5C8h]
  int v36; // [rsp+6D4h] [rbp+5CCh]
  BOOL v37; // [rsp+6D8h] [rbp+5D0h]
  int v38; // [rsp+6DCh] [rbp+5D4h]

  v2 = 0LL;
  v3 = 0;
  v15 = 0;
  v4 = SLIsWindowsGenuineLocal(&v15);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v17[1] = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v17) >= 0 )
    v5 = v23;
  memset_0(Src, 0, 0x648uLL);
  v6 = v35;
  if ( v5 == 1 )
    v6 = 1;
  v35 = v6;
  if ( v15 || (v33 = 1, v5 != 2) )
    v33 = 0;
  Src[2] = v17[0];
  v7 = v25;
  Src[1] = v25;
  v16[0] = 0;
  if ( v21 )
  {
    v8 = StringCchCopyW(v29, 6uLL, (size_t *)v21);
    v3 = v8;
    if ( v8 < 0 )
      goto LABEL_12;
  }
  if ( (v9 = 260LL, v20) && (v8 = StringCchCopyW(v30, 0x104uLL, (size_t *)v20), v3 = v8, v8 < 0)
    || v19 && (v8 = StringCchCopyW(v31, v9, (size_t *)v19), v3 = v8, v8 < 0)
    || v18 && (v8 = StringCchCopyW(v32, v9, (size_t *)v18), v3 = v8, v8 < 0) )
  {
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  else
  {
    if ( (unsigned int)(v7 - 4) <= 1 || (v10 = _o__wcsicmp(v22, L"Volume:GVLK"), v36 = 0, !v10) )
      v36 = 1;
    if ( (int)CProviderUtils::GetLastActivationError(v16) >= 0 )
    {
      v11 = v16[0];
      if ( v16[0] < 0 )
      {
        CErrorMapping::MapActivationResultToErrorType(v16[0], (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)Src);
        if ( v36 )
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
    v37 = v7 == 8;
    if ( HIDWORD(v26) )
    {
      while ( v2 < SHIDWORD(v26) )
      {
        if ( *(_DWORD *)(v27 + 4 * v2) == 2 )
        {
          v34 = 1;
          break;
        }
        ++v2;
      }
    }
    else
    {
      v34 = 0;
    }
    v38 = v24;
    memcpy_0(a1, Src, 0x648uLL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v17);
  return v3;
}
