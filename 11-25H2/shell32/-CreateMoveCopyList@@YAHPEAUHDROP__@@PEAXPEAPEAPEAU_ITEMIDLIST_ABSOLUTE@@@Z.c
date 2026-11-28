/*
 * XREFs of ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046DF54
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180179D50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_MapName@@YAXPEAXPEAGH@Z @ 0x180470178 (-_MapName@@YAXPEAXPEAGH@Z.c)
 */

__int64 __fastcall CreateMoveCopyList(HDROP hDrop, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  UINT FileW; // edi
  struct _ITEMIDLIST_ABSOLUTE **v7; // rax
  signed int v8; // ebx
  __int64 v9; // r15
  int v10; // r8d
  WCHAR szFile[264]; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  FileW = 0;
  if ( hDrop )
  {
    FileW = DragQueryFileW(hDrop, 0xFFFFFFFF, 0LL, 0);
    v7 = (struct _ITEMIDLIST_ABSOLUTE **)LocalAlloc(0x40u, 8LL * (int)FileW);
    *a3 = v7;
    if ( v7 )
    {
      v8 = FileW - 1;
      if ( (int)(FileW - 1) >= 0 )
      {
        v9 = v8;
        do
        {
          DragQueryFileW(hDrop, v8, szFile, 0x104u);
          _MapName(hdsa, szFile, v10);
          --v8;
          (*a3)[v9--] = (struct _ITEMIDLIST_ABSOLUTE *)SHSimpleIDListFromPath(szFile);
        }
        while ( v8 >= 0 );
      }
    }
  }
  return FileW;
}
