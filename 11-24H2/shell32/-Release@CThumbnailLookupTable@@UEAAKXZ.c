/*
 * XREFs of ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x1805C4E20
 * Callers:
 *     ??1CItemThumbnail@@AEAA@XZ @ 0x18039FA30 (--1CItemThumbnail@@AEAA@XZ.c)
 * Callees:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x1805C4324 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::Release(CThumbnailLookupTable *this, __int64 a2, unsigned int a3)
{
  unsigned __int32 v3; // ebx

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 && this )
    CThumbnailLookupTable::`scalar deleting destructor'(this, a2, a3);
  return v3;
}
