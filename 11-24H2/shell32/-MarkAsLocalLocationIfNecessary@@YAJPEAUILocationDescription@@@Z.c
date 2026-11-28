/*
 * XREFs of ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x180520F1C
 * Callers:
 *     LibraryAddLocations @ 0x18052270C (LibraryAddLocations.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z @ 0x1802954C0 (-TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z.c)
 *     ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x180439BC8 (-IsProviderLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MarkAsLocalLocationIfNecessary(struct ILocationDescription *a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !(unsigned int)IsProviderLocation(a1) )
  {
    v3 = *(_QWORD *)a1;
    v7 = 0LL;
    if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(v3 + 112))(
           a1,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v7) >= 0 )
    {
      pszPath = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pszPath);
      if ( v2 >= 0 )
      {
        if ( !PathIsUNCW(pszPath) )
          TagLocationWithMachineGUID(v4, (__int64 *)a1);
        CoTaskMemFree((LPVOID)pszPath);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v2;
}
