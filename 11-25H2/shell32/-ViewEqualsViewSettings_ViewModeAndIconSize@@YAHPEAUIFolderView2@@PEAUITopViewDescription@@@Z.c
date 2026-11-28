/*
 * XREFs of ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319A00
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319564 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800AB030 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewEqualsViewSettings_ViewModeAndIconSize(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+24h] [rbp-1Ch] BYREF
  enum FOLDERVIEWMODE v10; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+2Ch] [rbp-14h] BYREF

  lpVtbl = a1->lpVtbl;
  v10 = 0;
  v11 = 0;
  v4 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, enum FOLDERVIEWMODE *, int *))lpVtbl->GetViewModeAndIconSize)(
         a1,
         &v10,
         &v11) >= 0 )
  {
    v5 = *(_QWORD *)a2;
    v8 = 3;
    v6 = (*(__int64 (__fastcall **)(struct ITopViewDescription *, int *))(v5 + 40))(a2, &v8);
    v9 = 0;
    if ( v6 < 0 || (unsigned int)LogicalViewModeFromViewMode(v10) == v8 )
    {
      if ( v8 == 3 && (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9) >= 0 )
        return v11 == v9;
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
