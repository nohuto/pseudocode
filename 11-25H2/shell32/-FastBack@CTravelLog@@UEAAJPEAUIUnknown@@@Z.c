/*
 * XREFs of ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x18043A510
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x18012AC00 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ?_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z @ 0x18043B62C (-_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18043B81C (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::FastBack(CTravelLog *this, struct IUnknown *a2)
{
  CTravelLog *v2; // rdi
  int FirstFastBackEntry; // ebx
  struct CTravelEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = (CTravelLog *)((char *)this - 16);
  FirstFastBackEntry = CTravelLog::_GetFirstFastBackEntry((CTravelLog *)((char *)this - 16), &v6);
  if ( FirstFastBackEntry >= 0 )
  {
    FirstFastBackEntry = CTravelLog::_TravelToEntryInternal(v2, a2, v6);
    CTravelEntry::Release(v6);
  }
  return (unsigned int)FirstFastBackEntry;
}
