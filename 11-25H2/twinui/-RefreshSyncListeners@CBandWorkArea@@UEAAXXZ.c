/*
 * XREFs of ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x18025C1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180021BF4 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

void __fastcall CBandWorkArea::RefreshSyncListeners(RTL_SRWLOCK *this)
{
  struct tagRECT v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)&this[-4], &v1, this + 23);
}
