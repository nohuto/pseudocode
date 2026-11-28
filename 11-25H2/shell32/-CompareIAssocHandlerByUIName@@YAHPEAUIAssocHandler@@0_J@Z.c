/*
 * XREFs of ?CompareIAssocHandlerByUIName@@YAHPEAUIAssocHandler@@0_J@Z @ 0x1801AD230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompareIAssocHandlerByUIName(__int64 *p1, __int64 *p2, LPARAM lParam)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  LPCWCH lpString2; // [rsp+50h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-20h] BYREF

  v3 = *p1;
  v5 = 0;
  lpString1 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, LPCWCH *, LPARAM))(v3 + 32))(p1, &lpString1, lParam) >= 0 )
  {
    v6 = *p2;
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, LPCWCH *))(v6 + 32))(p2, &lpString2) >= 0 )
    {
      v5 = CompareStringEx(0LL, 1u, lpString1, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
      CoTaskMemFree((LPVOID)lpString2);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return v5;
}
