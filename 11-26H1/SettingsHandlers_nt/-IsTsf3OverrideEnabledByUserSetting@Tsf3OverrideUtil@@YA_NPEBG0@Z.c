/*
 * XREFs of ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x1801837E8
 * Callers:
 *     ?IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180183730 (-IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledByUserSetting(
        const wchar_t *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v5; // di
  HRESULT v6; // eax
  __int64 v7; // rdx
  wchar_t **v8; // rbx
  const WCHAR *v9; // r8
  int pvData; // [rsp+40h] [rbp-238h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-234h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v5 = 1;
  memset_0(SubKey, 0, 0x208uLL);
  v6 = StringCchPrintfW(
         (unsigned __int16 *)SubKey,
         0x104uLL,
         (size_t *)L"%s\\%s",
         L"Software\\Microsoft\\Input\\TSF\\Tsf3Override",
         this);
  if ( v6 < 0 )
  {
    v7 = 461LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\internal\\shell\\inc\\Tsf3OverrideUtil.h",
      (const char *)(unsigned int)v6);
    return v5;
  }
  if ( a2 )
  {
    v6 = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104uLL, (size_t *)L"%s\\%s", SubKey, a2);
    if ( v6 < 0 )
    {
      v7 = 463LL;
      goto LABEL_6;
    }
  }
  pvData = 0;
  v8 = `Tsf3OverrideUtil::GetNoTsf3OverrideRegValueName'::`2'::mappings;
  pcbData[0] = 4;
  while ( v8 != off_1802C5040 )
  {
    if ( !_o__wcsicmp(*v8, this) )
    {
      v9 = (const WCHAR *)v8[1];
      goto LABEL_13;
    }
    v8 += 2;
  }
  v9 = L"NoTsf3Override1";
LABEL_13:
  if ( !RegGetValueW(HKEY_CURRENT_USER, SubKey, v9, 0x10u, 0LL, &pvData, pcbData) )
    return pvData == 0;
  return v5;
}
