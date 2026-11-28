/*
 * XREFs of ?SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180318FA0
 * Callers:
 *     SaveTopViewSettings @ 0x18031A6A0 (SaveTopViewSettings.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800AB030 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SaveChanges_ViewModeAndIconSize(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  unsigned int v4; // eax
  __int64 v5; // r8
  enum FOLDERVIEWMODE v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-14h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0;
  v7 = 0;
  if ( ((int (__fastcall *)(struct IFolderView2 *, enum FOLDERVIEWMODE *, unsigned int *))lpVtbl->GetViewModeAndIconSize)(
         a1,
         &v6,
         &v7) >= 0 )
  {
    v4 = LogicalViewModeFromViewMode(v6);
    (*(void (__fastcall **)(struct ITopViewDescription *, _QWORD))(v5 + 224))(a2, v4);
    (*(void (__fastcall **)(struct ITopViewDescription *, _QWORD))(*(_QWORD *)a2 + 232LL))(a2, v7);
  }
}
