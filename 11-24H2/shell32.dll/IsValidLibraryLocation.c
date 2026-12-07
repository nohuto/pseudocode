/*
 * XREFs of ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z
 *     CanIncludeInLibrary
 * Callees:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsValidLibraryLocation(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  struct IShellItem *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (int)GetRealLocation(a1, &v4) >= 0 )
  {
    v5 = 0;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v4->lpVtbl->GetAttributes)(v4, 1891631104LL, &v5) >= 0
      && (v5 & 0x60000000) == 0x60000000
      && (v5 & 0x400000) == 0
      && (v5 & 0x10800000) != 0
      && !(unsigned int)IsLibrariesFolder(v4, 1610612736LL, v2)
      || IsNonEmptyLibrary(v4) )
    {
      v1 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v1;
}
