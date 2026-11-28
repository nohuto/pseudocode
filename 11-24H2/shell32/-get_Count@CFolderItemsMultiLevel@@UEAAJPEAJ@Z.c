/*
 * XREFs of ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x180551390
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180550950 (-InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180551120 (-_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x1805510FC (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ @ 0x180551334 (-_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::get_Count(CFolderItemsMultiLevel *this, int *a2)
{
  CFolderItemsMultiLevel *v3; // rcx
  int v4; // ebx

  v4 = CFolderItemsMultiLevel::_SecurityCheck(this);
  if ( v4 >= 0 )
    *a2 = CFolderItemsMultiLevel::_GetHDPACount(v3);
  return (unsigned int)v4;
}
