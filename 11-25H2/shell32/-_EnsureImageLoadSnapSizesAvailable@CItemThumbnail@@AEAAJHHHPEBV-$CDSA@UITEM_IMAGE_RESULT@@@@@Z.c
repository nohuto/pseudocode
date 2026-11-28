/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1803A8BD0
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1801850D8 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x1801B3700 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803A94A8 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x1805DB2E0 (-GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x1805DB3A8 (-GetNextSnapUpSize@@YAHH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        int a2,
        int a3,
        int a4,
        HDSA *a5)
{
  unsigned int GangedImageListCount; // esi
  unsigned int v10; // r14d
  CThumbnailLookupTable *v11; // rcx
  __int64 v12; // rdx
  int v13; // ebx
  BOOL v14; // ecx
  HDSA *v15; // r14
  int v16; // ebp
  int i; // edi
  _QWORD *ItemPtr; // rax
  unsigned int v20[14]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+60h] [rbp+8h] BYREF

  v20[0] = 0;
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], v20);
  if ( (GangedImageListCount & 0x80000000) != 0 )
    return GangedImageListCount;
  v10 = v20[0];
  v11 = this[2];
  v21 = 0;
  GangedImageListCount = CThumbnailLookupTable::GetImageListSize(v11, v20[0] - 1, &v21);
  if ( (GangedImageListCount & 0x80000000) != 0 )
    return GangedImageListCount;
  v13 = a3;
  v14 = 1;
  if ( a3 <= a4 )
    v13 = a4;
  if ( v10 == 1 )
  {
    if ( v21 == a4 )
      v14 = a3 != 0;
    if ( !v14 )
      return GangedImageListCount;
  }
  else if ( v13 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(1LL, v12) + 80)
         || v13 <= (int)v21
         || v13 <= (int)GetNextSnapUpSize(a2) )
  {
    return GangedImageListCount;
  }
  v15 = a5;
  if ( *a5 )
    v16 = *(_DWORD *)*a5;
  else
    v16 = 0;
  for ( i = 0; i < v16; ++i )
  {
    ItemPtr = DSA_GetItemPtr(*v15, i);
    if ( ItemPtr[6] || ItemPtr[7] )
      return (unsigned int)CItemThumbnail::_Resize((CItemThumbnail *)this, v13);
  }
  return GangedImageListCount;
}
