/*
 * XREFs of ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1802C74A4
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1801DB658 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802C9EEC (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18013B218 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ClearViewSettingsForTopView(
        struct ITopViewAwareItem *a1,
        const unsigned __int16 *a2,
        const struct TOPVIEWKEY *a3)
{
  __int64 v3; // rax
  __int64 v5; // r8
  const CHAR *v6; // rcx
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  char v10[528]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v11[264]; // [rsp+260h] [rbp+160h] BYREF

  v3 = *(_QWORD *)a1;
  punk = 0LL;
  if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, const struct TOPVIEWKEY *, IUnknown **))(v3 + 40))(
         a1,
         a3,
         &punk) >= 0 )
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v7 = 0;
      if ( (int)GetTopViewSubKey((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, v10, v5, &v7) >= 0
        && (int)StringCchPrintfW(v11, 260LL, L"%s\\%s", a2, v10) >= 0 )
      {
        v6 = (const CHAR *)ppidl;
        if ( v7 )
          v6 = 0LL;
        SHClearViewStatePropertyBag(v6);
      }
      ILFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
