/*
 * XREFs of ?_MapName@@YAXPEAXPEAGH@Z
 * Callers:
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DSA_GetItemPtr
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
      {
        break;
      }
      if ( !lstrcmpiW((LPCWSTR)a2, *ItemPtr) )
      {
        StringCchCopyW(a2, 260LL, (char *)v6[1]);
        return;
      }
    }
  }
}
