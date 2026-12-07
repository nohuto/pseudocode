/*
 * XREFs of PushThreadGuardedObject
 * Callers:
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??0?$HmgLockResult@VDRVOBJ@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$HmgShareLockResult@VBRUSH@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VBRUSHMEMOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSFMLOGICALSURFACEREF@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0AUTO_TGO@@IEAA@XZ
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??0XEPALOBJ2@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     bDeletePalette
 *     bDeleteSurface
 *     bDfbSurfacesMigrated
 *     bDynamicModeChange
 *     bMigrateSurfaceForConversion
 *     EngAssociateSurface
 *     EngLockSurface
 *     EngModifySurface
 *     GreCreateCompatibleDC
 *     GreCreatePatternBrushInternal
 *     GreCreateRectRgn
 *     GreCreateRectRgnIndirect
 *     GreGetBounds
 *     GreGetDCOrgEx
 *     GreIsRendering
 *     GrepDeleteDC
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBitmapOwner
 *     GreSetDCOrg
 *     NtGdiCreateRectRgn
 *     ReleaseCacheDC
 * Callees:
 *     <none>
 */

__int64 __fastcall PushThreadGuardedObject(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax

  v3 = 0;
  if ( a1 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( !CurrentThreadWin32Thread || (v8 = *CurrentThreadWin32Thread) == 0 )
    {
      a1[2] = a2;
      a1[3] = a3;
LABEL_5:
      a1[1] = a1;
      *a1 = a1;
      return v3;
    }
    a1[2] = a2;
    a1[3] = a3;
    v10 = v8 + 8;
    if ( !v10 )
    {
      goto LABEL_5;
    }
    v11 = *(_QWORD *)(v10 + 88);
    v12 = (_QWORD *)(v10 + 88);
    if ( *(_QWORD **)(v11 + 8) != v12 )
    {
      __fastfail(3u);
    }
    *a1 = v11;
    v3 = 1;
    a1[1] = v12;
    *(_QWORD *)(v11 + 8) = a1;
    *v12 = a1;
  }
  return v3;
}
