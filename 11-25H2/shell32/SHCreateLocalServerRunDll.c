/*
 * XREFs of SHCreateLocalServerRunDll @ 0x1801C43D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800B30D8 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall SHCreateLocalServerRunDll(__int64 a1, __int64 a2, __int64 a3)
{
  struct _GUID v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( (unsigned int)GUIDFromStringA(a3, &v3) )
    _CreateDesktopLocalServer(&v3, 1);
}
