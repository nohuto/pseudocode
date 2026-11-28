/*
 * XREFs of ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ @ 0x1805DAC4C
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x18005674C (--1CThumbnailLookupTable@@QEAA@XZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
