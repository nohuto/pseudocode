/*
 * XREFs of ?Release@CThumbnail@@UEAAKXZ
 * Callers:
 *     ?Release@CThumbnail@@WBA@EAAKXZ
 *     CThumbnail_CreateInstance
 * Callees:
 *     ??_ECThumbnail@@EEAAPEAXI@Z
 */

__int64 __fastcall CThumbnail::Release(CThumbnail *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CThumbnail::`vector deleting destructor'(this, 1);
  }
  return v1;
}
