/*
 * XREFs of PopThreadGuardedObject
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1AUTO_TGO@@MEAA@XZ
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1COLORSPACEREF@@QEAA@XZ
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ??1PATHMEMOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     bDeletePalette
 *     bDeleteRegion
 *     bDeleteSurface
 *     bDfbSurfacesMigrated
 *     bDynamicModeChange
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     DrvChangeDisplaySettings
 *     DrvFunctionalizeDisplayConfig
 *     EngAssociateSurface
 *     EngLockSurface
 *     EngModifySurface
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreCreateCompatibleDC
 *     GreCreatePatternBrushInternal
 *     GreCreatePolyPolygonRgnInternal
 *     GreCreateRectRgn
 *     GreCreateRectRgnIndirect
 *     GreEqualRgn
 *     GreExtCreateRegion
 *     GreGetBounds
 *     GreGetClipBox
 *     GreGetDCOrgEx
 *     GreGetDeviceCaps
 *     GreGetNearestColor
 *     GreGetRegionData
 *     GreGetRgnBox
 *     GreIntersectClipRect
 *     GreIsRendering
 *     GreIsValidRegion
 *     GreLockVisRgnSharedOrExclusive
 *     GreOffsetRgn
 *     GrepDeleteDC
 *     GrepThreadCallout
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreRestoreDC
 *     GreSelectBitmap
 *     GreSelectBrush
 *     GreSelectPalette
 *     GreSelectPen
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBitmapOwner
 *     GreSetBrushGlobal
 *     GreSetDCOrg
 *     GreSetLayout
 *     GreSetMagicColors
 *     GreSetRectRgn
 *     GreValidateVisrgn
 *     hCreateSolidBrushInternal
 *     NtGdiCreateMetafileDC
 *     NtGdiCreateRectRgn
 *     NtGdiDeleteObjectApp
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 *     ReleaseCacheDC
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     <none>
 */

void __fastcall PopThreadGuardedObject(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rdx

  if ( a1 )
  {
    v1 = *a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v2 = (_QWORD *)a1[1], (_QWORD *)*v2 != a1) )
    {
      __fastfail(3u);
    }
    *v2 = v1;
    *(_QWORD *)(v1 + 8) = v2;
    a1[1] = a1;
    *a1 = a1;
  }
}
