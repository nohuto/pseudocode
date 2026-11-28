/*
 * XREFs of ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803195F0
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319564 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewEqualsViewSettings_FolderFlags(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0;
  v8 = 0;
  v4 = 1;
  v6 = 0;
  if ( ((int (__fastcall *)(struct IFolderView2 *, int *))lpVtbl->GetCurrentFolderFlags)(a1, &v7) >= 0
    && (*(int (__fastcall **)(struct ITopViewDescription *, int *, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v8, &v6) >= 0 )
  {
    return (((v7 ^ v6) >> 17) & 1) == 0;
  }
  return v4;
}
