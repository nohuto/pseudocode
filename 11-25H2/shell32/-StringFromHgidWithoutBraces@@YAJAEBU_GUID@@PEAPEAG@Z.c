/*
 * XREFs of ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1803ADFD4
 * Callers:
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x1803ACB90 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B73A8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180232E48 (__report_rangecheckfailure.c)
 */

__int64 __fastcall StringFromHgidWithoutBraces(const struct _GUID *a1, char **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int16 v8; // [rsp+30h] [rbp-68h] BYREF
  WCHAR v9[39]; // [rsp+32h] [rbp-66h] BYREF

  *a2 = 0LL;
  result = SHStringFromGUIDW(a1, &v8, 39LL);
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    result = StringCchLengthW(&v8, 0x27uLL, &v7);
    if ( (int)result >= 0 )
    {
      v6 = 2 * v7 - 2;
      if ( v6 >= 0x4E )
        _report_rangecheckfailure();
      *(WCHAR *)((char *)&v9[-1] + v6) = 0;
      return _AllocString<CTCoAllocPolicy>(v5, v4, v9, a2);
    }
  }
  return result;
}
