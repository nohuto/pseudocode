/*
 * XREFs of ?_MapName@@YAXPEAXPEAGH@Z @ 0x180470178
 * Callers:
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046DF54 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046E690 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 */

void __fastcall _MapName(HDSA hdsa, char *a2)
{
  int i; // ebx
  LPCWSTR *ItemPtr; // rax
  LPCWSTR *v6; // rdi

  if ( hdsa )
  {
    for ( i = 0; ; ++i )
    {
      ItemPtr = (LPCWSTR *)DSA_GetItemPtr(hdsa, i);
      v6 = ItemPtr;
      if ( !ItemPtr )
        break;
      if ( !lstrcmpiW((LPCWSTR)a2, *ItemPtr) )
      {
        StringCchCopyW(a2, 260LL, (char *)v6[1]);
        return;
      }
    }
  }
}
