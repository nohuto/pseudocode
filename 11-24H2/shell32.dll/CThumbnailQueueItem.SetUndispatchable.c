/*
 * XREFs of ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ
 * Callers:
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ
 * Callees:
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ
 */

__int64 __fastcall CThumbnailQueueItem::SetUndispatchable(CThumbnailQueueItem *this)
{
  __int64 result; // rax
  CThumbnailQueueItem *v2; // rcx

  result = 0LL;
  *((_BYTE *)this + 16) = 0;
  v2 = (CThumbnailQueueItem *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    return CThumbnailQueueItem::SetUndispatchable(v2);
  }
  return result;
}
