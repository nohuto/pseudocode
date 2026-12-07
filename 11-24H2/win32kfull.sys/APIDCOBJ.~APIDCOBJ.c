/*
 * XREFs of ??1APIDCOBJ@@QEAA@XZ
 * Callers:
 *     ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     DxgkEngBltViaGDI
 *     DxgkEngColorFillViaGDI
 *     GreAlphaBlend
 *     GreCreateHalftonePalette
 *     GreEllipse
 *     GreExtTextOutW
 *     GreFillRgn
 *     GreFrameRgn
 *     GreGetMapMode
 *     GreGetRandomRgn
 *     GreGetSystemPaletteEntries
 *     GreGradientFill
 *     GreIsDCCurrentPalette
 *     GrePatBlt
 *     GrePolyBezier
 *     GrePolyBezierTo
 *     GreSpDwmSyncCaptureSurfaceBits
 *     GreTransferDwmStateToSpriteState
 *     NtGdiAbortDoc
 *     NtGdiAbortPath
 *     NtGdiAddEmbFontToDC
 *     NtGdiAddRemoteFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 *     NtGdiArcInternal
 *     NtGdiCheckBitmapBits
 *     NtGdiCloseFigure
 *     NtGdiColorCorrectPalette
 *     NtGdiConvertMetafileRect
 *     NtGdiCreateBitmapFromDxSurface
 *     NtGdiCreateColorTransform
 *     NtGdiDdCreateFullscreenSprite
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDestroyFullscreenSprite
 *     NtGdiDdNotifyFullscreenSpriteUpdate
 *     NtGdiDeleteColorTransform
 *     NtGdiDescribePixelFormat
 *     NtGdiDoBanding
 *     NtGdiDrawEscape
 *     NtGdiEndDoc
 *     NtGdiEndPage
 *     NtGdiEnumFonts
 *     NtGdiEnumObjects
 *     NtGdiExtFloodFill
 *     NtGdiExtTextOutW
 *     NtGdiFastPolyPolyline
 *     NtGdiFillPath
 *     NtGdiFlattenPath
 *     NtGdiGetAndSetDCDword
 *     NtGdiGetAppClipBox
 *     NtGdiGetBoundsRect
 *     NtGdiGetColorAdjustment
 *     NtGdiGetDCDword
 *     NtGdiGetMiterLimit
 *     NtGdiGetMonitorID
 *     NtGdiGetPath
 *     NtGdiGetPerBandInfo
 *     NtGdiGetTransform
 *     NtGdiIcmBrushInfo
 *     NtGdiMoveTo
 *     NtGdiOffsetClipRgn
 *     NtGdiPatBlt
 *     NtGdiPathToRegion
 *     NtGdiPlgBlt
 *     NtGdiPolyPatBlt
 *     NtGdiPolyTextOutW
 *     NtGdiRectVisible
 *     NtGdiResetDC
 *     NtGdiResizePalette
 *     NtGdiRoundRect
 *     NtGdiScaleRgn
 *     NtGdiScaleValues
 *     NtGdiScaleViewportExtEx
 *     NtGdiScaleWindowExtEx
 *     NtGdiSelectBrush
 *     NtGdiSelectPen
 *     NtGdiSetBoundsRect
 *     NtGdiSetColorAdjustment
 *     NtGdiSetColorSpace
 *     NtGdiSetLinkedUFIs
 *     NtGdiSetMiterLimit
 *     NtGdiSetPixelFormat
 *     NtGdiSetSystemPaletteUse
 *     NtGdiStartDoc
 *     NtGdiStartPage
 *     NtGdiStretchBlt
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiSwapBuffers
 *     NtGdiTransformPoints
 *     NtGdiUpdateColors
 *     NtGdiUpdateTransform
 *     NtGdiWidenPath
 * Callees:
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

void __fastcall APIDCOBJ::~APIDCOBJ(APIDCOBJ *this)
{
  if ( *((_BYTE *)this + 104) )
  {
    XDCOBJ::vUnlockNoNullSet(this);
  }
  *(_QWORD *)this = 0LL;
  PopThreadGuardedObject((__int64)this + 72);
  DCOBJ::~DCOBJ(this);
}
