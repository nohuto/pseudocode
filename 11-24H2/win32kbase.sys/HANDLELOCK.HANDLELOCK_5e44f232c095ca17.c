/*
 * XREFs of ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     GreSetBrushOwner
 *     GreSetRegionOwner
 *     HmgMarkUndeletable
 *     HmgMarkUnXferable
 *     HmgMarkXferable
 *     HmgSetOwner
 *     HmgShareLockIgnoreStockBit
 *     HmgSwapLockedHandleContents
 *     HmgUnlock
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 */

__int64 __fastcall HANDLELOCK::HANDLELOCK(__int64 a1, unsigned int a2, char a3)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(W32GetSessionState(a1) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)a1, (unsigned __int16)a2 | (a2 >> 8) & 0xFF0000, a3);
  return a1;
}
