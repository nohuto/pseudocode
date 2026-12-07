/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callees:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z
 *     ?GetNextSnapUpSize@@YAHH@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        unsigned int a2,
        signed int a3,
        signed int a4,
        HDSA *a5)
{
  unsigned int GangedImageListCount; // esi
  unsigned int v10; // r14d
  CThumbnailLookupTable *v11; // rcx
  signed int v12; // ebx
  BOOL v13; // ecx
  HDSA *v14; // r14
  int v15; // ebp
  int i; // edi
  _QWORD *ItemPtr; // rax
  unsigned int v19[14]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF

  v19[0] = 0;
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], v19);
  if ( (GangedImageListCount & 0x80000000) != 0 )
  {
    return GangedImageListCount;
  }
  v10 = v19[0];
  v11 = this[2];
  v20 = 0;
  GangedImageListCount = CThumbnailLookupTable::GetImageListSize(v11, v19[0] - 1, &v20);
  if ( (GangedImageListCount & 0x80000000) != 0 )
  {
    return GangedImageListCount;
  }
  v12 = a3;
  v13 = 1;
  if ( a3 <= a4 )
  {
    v12 = a4;
  }
  if ( v10 == 1 )
  {
    if ( v20 == a4 )
    {
      v13 = a3 != 0;
    }
    if ( !v13 )
    {
      return GangedImageListCount;
    }
  }
  else if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(1LL) + 80)
         || v12 <= (int)v20
         || v12 <= (int)GetNextSnapUpSize(a2) )
  {
    return GangedImageListCount;
  }
  v14 = a5;
  if ( *a5 )
  {
    v15 = *(_DWORD *)*a5;
  }
  else
  {
    v15 = 0;
  }
  for ( i = 0; i < v15; ++i )
  {
    ItemPtr = DSA_GetItemPtr(*v14, i);
    if ( ItemPtr[6] || ItemPtr[7] )
    {
      return (unsigned int)CItemThumbnail::_Resize(this, v12);
    }
  }
  return GangedImageListCount;
}
