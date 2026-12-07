/*
 * XREFs of HmgDecrementShareReferenceCountEx
 * Callers:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1COLORSPACEREF@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DrvSetSharedPalette@@YAPEAUHDEV__@@PEAU_MDEV@@@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VBRUSHSELOBJ@@@@SAXPEAX@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VCOLORSPACEREF@@@@SAXPEAX@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VXEPALOBJ2@@@@SAXPEAX@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     bDeletePalette
 *     bDeleteSurface
 *     bDfbSurfacesMigrated
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     bInitPALOBJ
 *     bMigrateSurfaceForConversion
 *     EngAssociateSurface
 *     EngDeletePalette
 *     EngLockSurface
 *     EngModifySurface
 *     GreCreatePatternBrushInternal
 *     GreDCSelectPen
 *     GreSetBitmapOwner
 *     GreSetBrushGlobal
 *     hCreateSolidBrushInternal
 *     NtGdiDeleteObjectApp
 *     vDynamicConvertNewSurfaceDCs
 *     vUnreferencePdevWorker
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 */

__int64 __fastcall HmgDecrementShareReferenceCountEx(struct _BASEOBJECT *a1, int *a2)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState();
  return HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), a1, a2);
}
