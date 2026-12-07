/*
 * XREFs of SHCreateLocalServerRunDll
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z
 *     __security_check_cookie
 */

void __fastcall SHCreateLocalServerRunDll(__int64 a1, __int64 a2, __int64 a3)
{
  struct _GUID v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( (unsigned int)GUIDFromStringA(a3, (__int64)&v3) )
  {
    _CreateDesktopLocalServer(&v3, 1);
  }
}
