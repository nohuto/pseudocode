/*
 * XREFs of ?Release@CThumbnail@@UEAAKXZ @ 0x1803A0CE0
 * Callers:
 *     ?Release@CThumbnail@@WBA@EAAKXZ @ 0x1803A0D10 (-Release@CThumbnail@@WBA@EAAKXZ.c)
 *     CThumbnail_CreateInstance @ 0x1803A17F0 (CThumbnail_CreateInstance.c)
 * Callees:
 *     ??_ECThumbnail@@EEAAPEAXI@Z @ 0x18039FB70 (--_ECThumbnail@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnail::Release(CThumbnail *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CThumbnail::`vector deleting destructor'(this, 1);
  return v1;
}
