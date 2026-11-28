/*
 * XREFs of ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18038C3AC
 * Callers:
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18038C2E0 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800793CC (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x1800AC120 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18028880C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessToken(CallerIdentity *this, char **a2, unsigned __int16 **a3)
{
  NTSTATUS KeyFromToken; // eax
  __int64 v5; // rcx
  int v6; // edi
  unsigned __int64 v7; // rbx
  int v9[4]; // [rsp+40h] [rbp-208h] BYREF
  WCHAR v10[232]; // [rsp+50h] [rbp-1F8h] BYREF

  v9[0] = 464;
  *a2 = 0LL;
  KeyFromToken = PsmGetKeyFromToken(this, v10, v9, 0LL);
  v6 = ResultFromWin32FromStatus(KeyFromToken);
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v10[v7] );
    *a2 = 0LL;
    if ( v7 + 1 < v7 )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 0LL, v7 + 1, a2);
      if ( v6 >= 0 )
        StringCchCopyNExW(*a2, v7 + 1, v10, v7);
    }
  }
  return (unsigned int)v6;
}
