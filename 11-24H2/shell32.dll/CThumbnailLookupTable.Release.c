/*
 * XREFs of ?Release@CThumbnailLookupTable@@UEAAKXZ
 * Callers:
 *     ??1CItemThumbnail@@AEAA@XZ
 * Callees:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z
 */

__int64 __fastcall CThumbnailLookupTable::Release(CThumbnailLookupTable *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CThumbnailLookupTable::`scalar deleting destructor'(this);
  }
  return v1;
}
