/*
 * XREFs of ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 * Callers:
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@XZ
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?bSpUpdateSpriteDevLockEnd@@YAHPEAUHDEV__@@AEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     DxgkEngAcquireStableVisRgn
 *     DxgkEngBltViaGDI
 *     DxgkEngWatchVisRgnChange
 *     GreAlphaBlend
 *     GreBeginGdiRenderingToDxSurface
 *     GreCreateCompatibleBitmapEx
 *     GreCreateDIBitmapReal
 *     GreDPtoLP
 *     GreEllipse
 *     GreExcludeClipRect
 *     GreExtGetObjectW
 *     GreGetCharSet
 *     GreGetDCObject
 *     GreGetDIBColorTable
 *     GreGetDIBitsInternal
 *     GreGetLayout
 *     GreGradientFill
 *     GrePatBlt
 *     GrePolyBezierTo
 *     GrePolyPatBlt
 *     GrePolyPolygon
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetBrushOrg
 *     GreSetStretchBltMode
 *     GreSetTextColor
 *     GreTransferDwmStateToSpriteState
 *     GreUpdateSprite
 *     NtGdiBeginPath
 *     NtGdiCloseFigure
 *     NtGdiCreateCompatibleBitmap
 *     NtGdiEndPath
 *     NtGdiExtSelectClipRgn
 *     NtGdiGetDCObject
 *     NtGdiGetDeviceWidth
 *     NtGdiGetPixel
 *     NtGdiLineTo
 *     NtGdiModifyWorldTransform
 *     NtGdiPatBlt
 *     NtGdiRectangle
 *     NtGdiRestoreDC
 *     NtGdiSaveDC
 *     NtGdiSelectBitmap
 *     NtGdiSelectFont
 *     NtGdiSetFontXform
 *     NtGdiSetIcmMode
 *     NtGdiSetPixel
 *     NtGdiTransparentBlt
 *     UntrapAppContainerRenderingWrap
 *     UpdateSprite
 * Callees:
 *     <none>
 */

_OWORD *__fastcall UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(_OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  PushThreadGuardedObject(
    (__int64)a1,
    ((unsigned __int64)a1 - 40) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DCOBJ>::OnUnexpectedThreadTerminationStatic);
  return a1;
}
