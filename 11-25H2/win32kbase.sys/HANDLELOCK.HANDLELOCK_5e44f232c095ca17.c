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

__int64 __fastcall HANDLELOCK::HANDLELOCK(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  unsigned int v5; // ebx

  v4 = a3;
  *(_QWORD *)a1 = 0LL;
  v5 = a2;
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)a1, (unsigned __int16)v5 | (v5 >> 8) & 0xFF0000, v4);
  return a1;
}
