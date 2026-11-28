/*
 * XREFs of ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x180179360
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 */

__int64 __fastcall CControlPanelAppletList::s_SortAppletsAlphabetically(int *p1, int *p2, LPARAM lParam)
{
  unsigned int v5; // esi
  const unsigned __int16 *Ptr; // rbp
  const unsigned __int16 *v7; // rax

  v5 = 0;
  Ptr = (const unsigned __int16 *)DPA_GetPtr(*(HDPA *)(lParam + 16), *p1);
  v7 = (const unsigned __int16 *)DPA_GetPtr(*(HDPA *)(lParam + 16), *p2);
  if ( Ptr && v7 )
    return (unsigned int)_ustrcmp(Ptr, v7, 0);
  return v5;
}
