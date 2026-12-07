/*
 * XREFs of ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 * Callers:
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?CleanupRoutine@?$HmgLockResult@VDRVOBJ@@@@QEAAXXZ
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?HmgDecrementExclusiveReferenceCountExFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VHmgInsertObjectHelper@@@@SAXPEAX@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VRGNOBJAPI@@@@SAXPEAX@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VSFMLOGICALSURFACEREF@@@@SAXPEAX@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     bDeleteRegion
 *     bPEBCacheHandle
 *     EngUnlockDriverObj
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreCreateRectRgn
 *     GreCreateRectRgnIndirect
 *     GreEqualRgn
 *     GreGetRegionData
 *     GreGetRgnBox
 *     GreIsValidRegion
 *     GreMakeBitmapNonStock
 *     GreOffsetRgn
 *     GrepDeleteDC
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRectRgn
 *     HmgUnlock
 *     NtGdiCreateRectRgn
 *     NtGdiDeleteObjectApp
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ?ReportOverflow@OBJECT@@QEAAXK@Z
 */

void __fastcall OBJECT::InterlockedDecrementExclusiveLockCount(OBJECT *this, __int64 a2, __int64 a3, __int64 a4)
{
  _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( *((_WORD *)this + 6) == 0xFFFF )
  {
    OBJECT::ReportOverflow(this, 3LL, a3, a4);
  }
}
