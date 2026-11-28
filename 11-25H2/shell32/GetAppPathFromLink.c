/*
 * XREFs of GetAppPathFromLink @ 0x1800C1DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800C1E68 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetAppPathFromLink(struct IShellItem *a1, unsigned __int16 *a2, int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int AppPathFromShortcut; // ebx
  struct IShellLinkW *v9; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  AppPathFromShortcut = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))lpVtbl->BindToHandler)(
                          a1,
                          0LL,
                          &BHID_SFUIObject,
                          &GUID_000214f9_0000_0000_c000_000000000046,
                          &v9);
  if ( AppPathFromShortcut >= 0 )
  {
    AppPathFromShortcut = GetAppPathFromShortcut(v9, a1, 0, a2, a3);
    ((void (__fastcall *)(struct IShellLinkW *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)AppPathFromShortcut;
}
