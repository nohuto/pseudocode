/*
 * XREFs of ?FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITravelEntry@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTravelLog::FindTravelEntryWithUrl(
        CTravelLog *this,
        struct IUnknown *a2,
        __int64 a3,
        unsigned __int16 *a4,
        struct ITravelEntry **a5)
{
  unsigned int TravelEntry; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF

  pidl = 0LL;
  *a5 = 0LL;
  TravelEntry = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &pidl, 0, 0LL) >= 0 )
  {
    TravelEntry = CTravelLog::FindTravelEntry((CTravelLog *)((char *)this - 8), a2, pidl, a5);
    ILFree(pidl);
  }
  return TravelEntry;
}
