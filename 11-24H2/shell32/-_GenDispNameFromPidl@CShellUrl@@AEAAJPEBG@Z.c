/*
 * XREFs of ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180445474
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180223534 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1804441E0 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1804443B0 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_GenDispNameFromPidl(LPWSTR *this, char *a2)
{
  __int64 result; // rax
  WCHAR psz[2088]; // [rsp+20h] [rbp-1068h] BYREF

  result = CShellUrl::GetUrl((CShellUrl *)this, (char *)psz, 0x824u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      StringCchCatW(psz, 2084LL, a2);
    PathMakePretty(psz);
    return !Str_SetPtrW(this + 3, psz) ? 0x8007000E : 0;
  }
  return result;
}
