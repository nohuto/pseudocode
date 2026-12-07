/*
 * XREFs of ?Release@CCopyMoveToItem@@UEAAKXZ
 * Callers:
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CCopyMoveToItem@@WBA@EAAKXZ
 * Callees:
 *     ??_ECCopyMoveToItem@@UEAAPEAXI@Z
 */

__int64 __fastcall CCopyMoveToItem::Release(CCopyMoveToItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CCopyMoveToItem::`vector deleting destructor'(this, 1);
  }
  return v1;
}
