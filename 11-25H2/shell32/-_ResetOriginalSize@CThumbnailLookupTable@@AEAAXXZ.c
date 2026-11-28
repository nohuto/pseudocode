/*
 * XREFs of ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x180056EDC
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180056844 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 */

void __fastcall CThumbnailLookupTable::_ResetOriginalSize(CThumbnailLookupTable *this)
{
  __int64 v1; // rdi
  int *v3; // rax
  int v4; // esi
  int i; // ebx
  _DWORD *ItemPtr; // rax

  v1 = *((_QWORD *)this + 2);
  v3 = *(int **)(v1 + 16);
  if ( v3 )
  {
    v4 = *v3;
    for ( i = 0; i < v4; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*(HDSA *)(v1 + 16), i);
      if ( ItemPtr )
      {
        ItemPtr[28] = -1;
        ItemPtr[29] = -1;
        v1 = *((_QWORD *)this + 2);
      }
    }
  }
}
