/*
 * XREFs of ?_Resize@CItemThumbnail@@AEAAJH@Z
 * Callers:
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callees:
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 */

__int64 __fastcall CItemThumbnail::_Resize(CThumbnailLookupTable **this, unsigned int a2)
{
  __int64 result; // rax

  result = CThumbnailLookupTable::Resize(this[2], a2);
  if ( !(_DWORD)result )
  {
    return CItemThumbnail::_ResetTLT((CItemThumbnail *)this, 1u, 1);
  }
  return result;
}
