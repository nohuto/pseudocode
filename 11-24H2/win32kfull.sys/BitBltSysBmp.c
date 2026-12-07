/*
 * XREFs of BitBltSysBmp
 * Callers:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     CreateGlobalDpiBitmapStrip
 *     DrawSize
 *     MNDrawArrow
 *     xxxDrawCaptionBar
 *     xxxRealDrawMenuItem
 *     xxxTrackCaptionButton
 * Callees:
 *     GetOemBitmapInfoForCurrentThread
 *     GetOemBitmapInfoForDpi
 *     GreBitBltInternal
 *     GreGetDCDpiScaleValue
 *     GreGetLayout
 *     IS_UI_LANGID
 *     NtGdiStretchBlt
 *     PrepareHDCBITSBitmap
 */

__int64 __fastcall BitBltSysBmp(__int64 a1, LONG a2, unsigned int a3, int a4, int a5)
{
  __int16 *OemBitmapInfoForDpi; // rdi
  __int16 *OemBitmapInfoForCurrentThread; // rsi
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  LONG v18; // r15d
  int v19; // ecx
  int v20; // r9d
  unsigned int v21; // r8d
  int DCDpiScaleValue; // eax

  OemBitmapInfoForDpi = 0LL;
  OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(a4);
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
    if ( DCDpiScaleValue > 1 )
    {
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, 96 * (unsigned __int16)DCDpiScaleValue);
    }
  }
  if ( a5 )
  {
    v12 = PrepareHDCBITSBitmap(a1 & -(__int64)(OemBitmapInfoForDpi != 0LL));
  }
  else
  {
    v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11) + 44480) + 72LL);
  }
  if ( !v12 )
  {
    return 0LL;
  }
  v13 = OemBitmapInfoForCurrentThread[2];
  if ( OemBitmapInfoForDpi )
  {
    v14 = NtGdiStretchBlt(
            a1,
            a2,
            a3,
            v13,
            OemBitmapInfoForCurrentThread[3],
            v12,
            *OemBitmapInfoForDpi,
            OemBitmapInfoForDpi[1],
            OemBitmapInfoForDpi[2],
            OemBitmapInfoForDpi[3],
            0xCC0020u,
            0);
  }
  else
  {
    v14 = GreBitBltInternal(
            a1,
            a2,
            a3,
            v13,
            OemBitmapInfoForCurrentThread[3],
            v12,
            *OemBitmapInfoForCurrentThread,
            OemBitmapInfoForCurrentThread[1],
            0xCC0020u,
            0,
            0);
  }
  v15 = v14;
  if ( v14
    && ((unsigned int)IS_UI_LANGID() || *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v16) + 21056) + 7012LL) == 1037)
    && (GreGetLayout((Gre::Base *)a1) & 1) != 0
    && (unsigned int)(a4 - 11) <= 2 )
  {
    v18 = a2 + 2;
    if ( a4 != 12 )
    {
      v18 = a2;
    }
    v19 = OemBitmapInfoForCurrentThread[3] - 4;
    v20 = OemBitmapInfoForCurrentThread[2] - 4;
    v21 = a3 + 2;
    if ( OemBitmapInfoForDpi )
    {
      return (unsigned int)NtGdiStretchBlt(
                             a1,
                             v18,
                             v21,
                             v20,
                             v19,
                             v12,
                             *OemBitmapInfoForDpi + 2,
                             OemBitmapInfoForDpi[1] + 2,
                             OemBitmapInfoForDpi[2] - 4,
                             OemBitmapInfoForDpi[3] - 4,
                             0x80CC0020,
                             0);
    }
    else
    {
      return (unsigned int)GreBitBltInternal(
                             a1,
                             v18,
                             v21,
                             v20,
                             v19,
                             v12,
                             *OemBitmapInfoForCurrentThread + 2,
                             OemBitmapInfoForCurrentThread[1] + 2,
                             0x80CC0020,
                             0,
                             0);
    }
  }
  return v15;
}
