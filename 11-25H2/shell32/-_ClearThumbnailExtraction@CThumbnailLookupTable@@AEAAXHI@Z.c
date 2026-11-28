/*
 * XREFs of ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x1805DB8E8
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x18005674C (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1805DBD68 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180588E20 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1805DBFA8 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThumbnailLookupTable::_ClearThumbnailExtraction(CThumbnailLookupTable *this, int a2)
{
  __int64 v4; // rcx
  int *v5; // rax
  int v6; // esi
  int i; // edi
  __int64 v8; // rbp
  CThumbnailQueueItem **v9; // rbx
  char *ItemPtr; // rax
  CThumbnailQueueItem **v11; // rbx
  __int64 v12; // rdi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v4 = *((_QWORD *)this + 2);
  if ( a2 == -1 )
  {
    v5 = *(int **)(v4 + 16);
    if ( v5 )
    {
      v6 = *v5;
      for ( i = 0; i < v6; ++i )
      {
        v8 = 8LL;
        v9 = (CThumbnailQueueItem **)((char *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i) + 16);
        do
        {
          if ( *v9 )
          {
            CThumbnailQueueItem::SetUndispatchable(*v9);
            CQueueItem::Release(*v9);
            *v9 = 0LL;
          }
          ++v9;
          --v8;
        }
        while ( v8 );
      }
    }
  }
  else
  {
    ItemPtr = (char *)DSA_GetItemPtr(*(HDSA *)(v4 + 16), a2);
    if ( ItemPtr )
    {
      v11 = (CThumbnailQueueItem **)(ItemPtr + 16);
      v12 = 8LL;
      do
      {
        if ( *v11 )
        {
          CThumbnailQueueItem::SetUndispatchable(*v11);
          CQueueItem::Release(*v11);
          *v11 = 0LL;
        }
        ++v11;
        --v12;
      }
      while ( v12 );
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
