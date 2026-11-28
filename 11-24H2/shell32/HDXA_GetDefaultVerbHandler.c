/*
 * XREFs of HDXA_GetDefaultVerbHandler @ 0x180274FDC
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18002A590 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HDXA_GetDefaultVerbHandler(HDSA hdsa, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned __int64 v7; // rbp
  unsigned int v9; // esi
  _QWORD *ItemPtr; // rax

  v4 = 0;
  *a4 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  v9 = -2147467259;
  while ( v4 < *(_DWORD *)hdsa )
  {
    ItemPtr = DSA_GetItemPtr(hdsa, v4);
    if ( *(_QWORD *)(a2 + 16) < 0x10000uLL
      && v7 >= *((unsigned int *)ItemPtr + 2)
      && v7 < *((unsigned int *)ItemPtr + 3) )
    {
      return (**(unsigned int (__fastcall ***)(_QWORD, GUID *, _QWORD *))*ItemPtr)(
               *ItemPtr,
               &GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a,
               a4);
    }
    ++v4;
  }
  return v9;
}
