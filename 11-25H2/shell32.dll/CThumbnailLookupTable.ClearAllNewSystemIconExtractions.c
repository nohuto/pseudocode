/*
 * XREFs of ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

void __fastcall CThumbnailLookupTable::ClearAllNewSystemIconExtractions(CThumbnailLookupTable *this)
{
  int *v2; // rdi
  int v3; // edi
  int i; // ebx
  _QWORD *ItemPtr; // rbp
  __int64 v6; // rcx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v2 = *(int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v2 )
  {
    v3 = *v2;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
      v6 = ItemPtr[10];
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)ItemPtr[10] + 16LL))(ItemPtr[10]);
        ItemPtr[10] = 0LL;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
