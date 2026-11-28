/*
 * XREFs of ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1804934E0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z @ 0x180493440 (-s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z.c)
 */

__int64 __fastcall CControlPanelAppletList::s_SortAppletsInCategory(int *p1, int *p2, LPARAM lParam)
{
  unsigned int v5; // ebx
  const WCHAR *Ptr; // rcx
  int v7; // ebp
  LPCWSTR *v8; // r14
  int AppletInSortArray; // esi
  const WCHAR *v10; // rax
  int v11; // ecx

  v5 = 0;
  Ptr = (const WCHAR *)DPA_GetPtr(*(HDPA *)(lParam + 16), *p1);
  if ( Ptr )
  {
    v7 = *((_DWORD *)&unk_180659080 + 4 * *(int *)(lParam + 128) + 2);
    v8 = (LPCWSTR *)*((_QWORD *)&unk_180659080 + 2 * *(int *)(lParam + 128));
    AppletInSortArray = CControlPanelAppletList::s_FindAppletInSortArray(Ptr + 260, v8, v7);
    if ( AppletInSortArray >= 0 )
    {
      v10 = (const WCHAR *)DPA_GetPtr(*(HDPA *)(lParam + 16), *p2);
      if ( v10 )
      {
        v11 = CControlPanelAppletList::s_FindAppletInSortArray(v10 + 260, v8, v7);
        if ( v11 >= 0 )
        {
          v5 = 1;
          if ( AppletInSortArray <= v11 )
            return (unsigned int)-1;
        }
        else
        {
          return (unsigned int)-1;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v5;
}
