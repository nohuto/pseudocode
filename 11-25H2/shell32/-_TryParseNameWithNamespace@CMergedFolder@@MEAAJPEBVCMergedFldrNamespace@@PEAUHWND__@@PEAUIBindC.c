/*
 * XREFs of ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D65B0
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D6050 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_TryParseNameWithNamespace(
        CMergedFolder *this,
        const struct CMergedFldrNamespace *a2,
        HWND a3,
        struct IBindCtx *a4,
        const unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v6; // rcx
  int v7; // ecx
  struct _ITEMID_CHILD *v9; // [rsp+40h] [rbp-18h] BYREF

  v6 = *(_QWORD *)a2;
  v9 = 0LL;
  *a6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))(*(_QWORD *)v6 + 24LL))(
         v6,
         a3,
         a4,
         a5,
         0LL,
         &v9,
         0LL);
  if ( v7 < 0 )
  {
    if ( v7 == -2147023728 )
      return (unsigned int)-2147024894;
  }
  else
  {
    *a6 = v9;
  }
  return (unsigned int)v7;
}
