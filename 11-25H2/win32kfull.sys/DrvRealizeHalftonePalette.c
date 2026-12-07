/*
 * XREFs of ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 * Callers:
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?LoadElement@MULTIBRUSH@@QEAAXPEAU_DISPSURF@@PEAVSURFACE@@@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?MulGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?MulTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 *     DrvRealizeHalftonePaletteWrap
 * Callees:
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     GreCreateCompatibleHalftonePalette
 *     GreRealizePalette
 */

struct PALETTE *__fastcall DrvRealizeHalftonePalette(Gre::Base *a1, int a2)
{
  int v4; // ebp
  struct Gre::Base::SESSION_GLOBALS *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rcx
  HDC DisplayDC; // rdi
  __int64 CompatibleHalftonePalette; // rax
  __int64 *v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  struct _GRETHREAD *v14; // rax
  __int64 v17; // [rsp+20h] [rbp-98h] BYREF
  __int64 v18; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v19[96]; // [rsp+30h] [rbp-88h] BYREF

  v4 = 0;
  v5 = Gre::Base::Globals(a1);
  SEMOBJ<10>::SEMOBJ<10>(&v18, v5);
  v6 = *((_QWORD *)a1 + 225);
  if ( !a2 && v6 )
  {
    goto LABEL_13;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v19);
  DisplayDC = (HDC)GreCreateDisplayDC((__int64)a1, 0LL, 0LL);
  if ( DisplayDC )
  {
    if ( !v6 )
    {
      CompatibleHalftonePalette = GreCreateCompatibleHalftonePalette(v7, 10);
      EPALOBJ::EPALOBJ((EPALOBJ *)&v17, CompatibleHalftonePalette);
      if ( v17 )
      {
        *((_QWORD *)a1 + 225) = v17;
      }
      EPALOBJ::~EPALOBJ((EPALOBJ *)&v17);
    }
    v10 = (__int64 *)*((_QWORD *)a1 + 225);
    if ( v10 )
    {
      v11 = GreSelectPalette((__int64)DisplayDC, *v10, 1LL);
      if ( v11 )
      {
        v17 = *((_QWORD *)a1 + 225);
        XEPALOBJ::vMakeNoXlate((__int64)&v17);
        GreRealizePalette(DisplayDC);
        GreSelectPalette((__int64)DisplayDC, v11, 0LL);
        v4 = 1;
      }
    }
    GrepDeleteDC((__int64)DisplayDC, 0x400000LL);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v19);
  if ( v4 )
  {
LABEL_13:
    v12 = *((_QWORD *)a1 + 225);
  }
  else
  {
    v12 = *((_QWORD *)v5 + 471);
  }
  v13 = v18;
  if ( v18 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v18);
    v14 = GreGetCurrentThreadCrossSessionCheck();
    if ( v14 )
    {
      if ( (*((_BYTE *)v14 + 18))-- == 1 )
      {
        *(_QWORD *)v14 &= ~0x400uLL;
      }
      if ( !*(_QWORD *)v14 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v13);
  }
  return (struct PALETTE *)v12;
}
