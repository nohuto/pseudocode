/*
 * XREFs of ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180028430
 * Callers:
 *     ?IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180405A50 (-IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180027130 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800284CC (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::IsPinned(CPinnedList *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v3; // ebx
  HDSA hdsa[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)hdsa = 0LL;
  v3 = CPinList::Load((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
  if ( v3 >= 0 )
    v3 = CPinList::FindPidlOrAppID((CPinList *)hdsa, a2, 0, 0LL) == 0LL;
  SafeRelease<IViewSettings>((__int64 *)&hdsa[1]);
  if ( hdsa[0] )
    DSA_DestroyCallback(hdsa[0], PINENTRY::DestroyCallback, 0LL);
  return (unsigned int)v3;
}
