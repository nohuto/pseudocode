/*
 * XREFs of ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ?bPrepareDCForXfer@XFERDCOBJ@@SAHPEAUHDC__@@K@Z
 *     ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreIsUMPD@@YA_NPEAUHDC__@@@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     DxgkEngBltViaGDI
 *     DxgkEngColorFillViaGDI
 *     GreDrawStream
 *     GreExtSelectClipRgn
 *     GreExtTextOutW
 *     GreFillRgn
 *     GreFrameRgn
 *     GreGetBkColor
 *     GreGetBrushOrg
 *     GreGetDCDpiScaleValue
 *     GreGetHFONT
 *     GreGetMapMode
 *     GreGetRandomRgn
 *     GreGetSystemPaletteEntries
 *     GreGetSystemPaletteUse
 *     GreGetTextColor
 *     GreLPtoDP
 *     GreOffsetClipRgn
 *     GrePolyBezier
 *     GrePolylineTo
 *     GrePolyPolyline
 *     GreRealizePalette
 *     GreSaveDC
 *     GreSetDIBColorTable
 *     GreSetGraphicsMode
 *     GreSetViewportOrg
 *     GreSetWindowOrg
 *     NtGdiAbortDoc
 *     NtGdiAbortPath
 *     NtGdiAddEmbFontToDC
 *     NtGdiAddRemoteFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 *     NtGdiAngleArc
 *     NtGdiArcInternal
 *     NtGdiCheckBitmapBits
 *     NtGdiColorCorrectPalette
 *     NtGdiComputeXformCoefficients
 *     NtGdiConvertMetafileRect
 *     NtGdiCreateBitmapFromDxSurface
 *     NtGdiCreateBitmapFromDxSurface2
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
 *     NtGdiExtTextOutW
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
 *     NtGdiInvertRgn
 *     NtGdiMakeInfoDC
 *     NtGdiMirrorWindowOrg
 *     NtGdiMoveTo
 *     NtGdiOffsetClipRgn
 *     NtGdiPathToRegion
 *     NtGdiPolyPatBlt
 *     NtGdiPolyTextOutW
 *     NtGdiPtVisible
 *     NtGdiRectVisible
 *     NtGdiResetDC
 *     NtGdiResizePalette
 *     NtGdiRoundRect
 *     NtGdiScaleRgn
 *     NtGdiScaleValues
 *     NtGdiScaleViewportExtEx
 *     NtGdiScaleWindowExtEx
 *     NtGdiSelectBrush
 *     NtGdiSelectClipPath
 *     NtGdiSelectPen
 *     NtGdiSetBoundsRect
 *     NtGdiSetColorAdjustment
 *     NtGdiSetColorSpace
 *     NtGdiSetLinkedUFIs
 *     NtGdiSetMetaRgn
 *     NtGdiSetMiterLimit
 *     NtGdiSetPixelFormat
 *     NtGdiSetSizeDevice
 *     NtGdiSetSystemPaletteUse
 *     NtGdiSetVirtualResolution
 *     NtGdiStartDoc
 *     NtGdiStartPage
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiSwapBuffers
 *     NtGdiTransformPoints
 *     NtGdiUpdateColors
 *     NtGdiUpdateTransform
 *     NtGdiWidenPath
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

APIDCOBJ *__fastcall APIDCOBJ::APIDCOBJ(APIDCOBJ *this, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax

  DCOBJ::DCOBJ(this, a2);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>((APIDCOBJ *)((char *)this + 72));
  v4 = *(_QWORD *)this;
  *((_BYTE *)this + 104) = 1;
  if ( v4 )
  {
    if ( *(_WORD *)(v4 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v3);
    }
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet(this);
      *(_QWORD *)this = 0LL;
    }
  }
  return this;
}
