/*
 * XREFs of ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x1805C4208
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1800C7E3C (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180578860 (-Release@CQueueItem@@UEAAKXZ.c)
 */

CQueueItem *__fastcall SafeRelease<CThumbnailQueueItem>(CQueueItem **a1)
{
  CQueueItem *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CQueueItem *)CQueueItem::Release(result);
  return result;
}
