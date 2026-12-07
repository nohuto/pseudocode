/*
 * XREFs of ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 * Callers:
 *     ??0ENTER_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@@Z
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0MULTISPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0UNDOENGUPDATEDEVICESURFACE@@QEAA@XZ
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?bConcurrent@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bCurrentTlDriverCall@@YAHAEAVPDEVOBJ@@@Z
 *     ?bDisableHalftone@PDEVOBJ@@QEAAHXZ
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 *     ?bInsideDriverCall@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bPrepareBitmapsForClient@UMPDOBJ@@QEAAHPEAPEAU_SURFOBJ@@0@Z
 *     ?BRUSHOBJ_pvGetRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?bTryAcquireExclussiveAccess@UMPDOBJ@@QEAA_NXZ
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?ppfeGetPFEFromUFIInternal@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 *     ?SpAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?SpLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?SpStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?SpStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?SpStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?SpTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?SpTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?TmpSrcThreadCleanup@DEVLOCKBLTOBJ@@SAXPEAX@Z
 *     ?UMPDDrvDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXW4ThreadTerminationType@1@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpTlSpriteStateDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vUndo@UNDOGRETHREADPIDLOCKS@@QEAAXXZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 *     GreEnableAppContainerRestriction
 *     GreSetPointer
 *     GreUpdateSpriteVisRgn
 *     NtGdiBRUSHOBJ_DeleteRbrush
 *     NtGdiBRUSHOBJ_hGetColorTransform
 *     NtGdiBRUSHOBJ_pvAllocRbrush
 *     NtGdiBRUSHOBJ_pvGetRbrush
 *     NtGdiBRUSHOBJ_ulGetBrushColor
 *     NtGdiCLIPOBJ_bEnum
 *     NtGdiCLIPOBJ_cEnumStart
 *     NtGdiCLIPOBJ_ppoGetPath
 *     NtGdiEngAlphaBlend
 *     NtGdiEngAssociateSurface
 *     NtGdiEngBitBlt
 *     NtGdiEngCheckAbort
 *     NtGdiEngComputeGlyphSet
 *     NtGdiEngCopyBits
 *     NtGdiEngCreateBitmap
 *     NtGdiEngCreateClip
 *     NtGdiEngCreateDeviceBitmap
 *     NtGdiEngCreateDeviceSurface
 *     NtGdiEngCreatePalette
 *     NtGdiEngDeleteClip
 *     NtGdiEngDeletePalette
 *     NtGdiEngDeletePath
 *     NtGdiEngDeleteSurface
 *     NtGdiEngEraseSurface
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngLockSurface
 *     NtGdiEngMarkBandingSurface
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 *     NtGdiEngUnlockSurface
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 *     NtGdiFONTOBJ_pvTrueTypeFontFile
 *     NtGdiFONTOBJ_pxoGetXform
 *     NtGdiFONTOBJ_vGetInfo
 *     NtGdiPATHOBJ_bEnum
 *     NtGdiPATHOBJ_bEnumClipLines
 *     NtGdiPATHOBJ_vEnumStart
 *     NtGdiPATHOBJ_vEnumStartClipLines
 *     NtGdiPATHOBJ_vGetBounds
 *     NtGdiSetPUMPDOBJ
 *     NtGdiSTROBJ_bGetAdvanceWidths
 *     NtGdiSTROBJ_dwGetCodePage
 *     NtGdiSTROBJ_vEnumStart
 *     NtGdiXFORMOBJ_bApplyXform
 *     NtGdiXFORMOBJ_iGetXform
 *     NtGdiXLATEOBJ_cGetPalette
 *     NtGdiXLATEOBJ_hGetColorTransform
 *     NtGdiXLATEOBJ_iXlate
 *     RenderNineGrid
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     <none>
 */

struct _GRETHREAD *GreGetCurrentThread(void)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v1; // rdx
  __int64 v2; // r8

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  v1 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v2 = *CurrentThreadWin32Thread;
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    return (struct _GRETHREAD *)(v2 + 8);
  }
  return (struct _GRETHREAD *)v1;
}
