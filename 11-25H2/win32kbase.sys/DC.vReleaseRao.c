/*
 * XREFs of ?vReleaseRao@DC@@QEAAXXZ
 * Callers:
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GreIntersectVisRect
 *     GrepDeleteDC
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 */

void __fastcall DC::vReleaseRao(DC *this)
{
  __int64 v2; // rcx
  struct _ENTRY *EntryFromObject; // rax

  v2 = *(_QWORD *)(W32GetSessionState() + 88);
  *((_DWORD *)this + 9) |= 0x10u;
  EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v2 + 5672), this);
  *((_BYTE *)EntryFromObject + 15) |= 4u;
}
