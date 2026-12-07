/*
 * XREFs of ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 * Callers:
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ??1SURFREFAPI@@QEAA@XZ
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?CleanupRoutine@?$HmgLockResult@VMETA@@@@QEAAXXZ
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?Detach@DWMSPRITEREF@@QEAAPEAVDWMSPRITE@@XZ
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     ?GrepScaleRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?hlsurfCreateLogicalSurfaceObject@@YAPEAUHLSURF__@@QEAUHDEV__@@KPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VHmgInsertObjectHelper@@@@SAXPEAX@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VSFMLOGICALSURFACEREF@@@@SAXPEAX@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vLockForDPIScaledClipping@DLODCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vSpDwmMigrateSpriteLSurfReference@@YAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@PEAVSURFACE@@1@Z
 *     ?vSpDwmZorderSprite@@YAXPEAUHSPRITE__@@0@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     CreateOrGetRedirectionBitmap
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 *     GreDecBitmapExclusiveRefCnt
 *     GreDwmNotifySpriteMonitorChange
 *     GreGetRandomRgn
 *     GreGetSprite
 *     GreGetSpriteAttributes
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreHintSpriteShape
 *     GreIsWindowResizeInProgress
 *     GreMakeBitmapStock
 *     GrepSfmRemoveSurfaces
 *     GreRealizePalette
 *     GreSfmCloseCompositorRef
 *     GreTransferSpriteStateToDwmState
 *     GreUpdateSpriteClipRgn
 *     GreUpdateSpriteVisRgn
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     GreWindowResizeComplete
 *     hfontCreate
 *     NtGdiCreateClientObj
 *     NtGdiCreateServerMetaFile
 *     NtGdiExtSelectClipRgn
 *     NtGdiResizePalette
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     <none>
 */

void __fastcall OBJECT::InterlockedDecrementExclusiveLockCount(OBJECT *this)
{
  _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( *((_WORD *)this + 6) == 0xFFFF )
  {
    OBJECT::ReportOverflow((__int64)this, 3LL);
  }
}
