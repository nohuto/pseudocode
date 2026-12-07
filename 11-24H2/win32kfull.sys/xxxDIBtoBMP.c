/*
 * XREFs of ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callers:
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHI@Z
 *     ?GreGetBitmapSizeInternal@@YAKPEBUtagBITMAPINFO@@KI@Z
 *     _SelectPalette
 *     Feature_3145181496__private_IsEnabledDeviceUsageNoInline
 *     GreGetBitmapBitsSize
 *     GreSetDIBits
 *     xxxRealizePalette
 */

HSURF __fastcall xxxDIBtoBMP(struct tagBITMAPINFO *a1, __int64 a2, unsigned int a3)
{
  DWORD biSize; // eax
  DWORD v7; // esi
  unsigned int BitmapBitsSize; // eax
  __int64 v9; // r11
  __int64 v10; // rcx
  unsigned int biWidth_low; // r14d
  unsigned int biWidth_high; // ebp
  WORD biHeight_high; // r15
  char *v14; // r12
  HSURF v15; // rsi
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rdi
  __int64 ScreenBitmap; // rax
  __int64 v19; // r14
  __int64 v20; // r8
  __int64 v21; // r15

  if ( (unsigned int)Feature_3145181496__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3 < 4 )
    {
      return 0LL;
    }
    biSize = a1->bmiHeader.biSize;
    if ( a1->bmiHeader.biSize != 12 && biSize < 0x28 )
    {
      return 0LL;
    }
    if ( a3 < biSize )
    {
      return 0LL;
    }
  }
  v7 = a1->bmiHeader.biSize;
  if ( !(unsigned int)GreGetBitmapSizeInternal(a1, 0, a1->bmiHeader.biSize) )
  {
    return 0LL;
  }
  BitmapBitsSize = GreGetBitmapBitsSize((__int64)a1);
  if ( !BitmapBitsSize )
  {
    return 0LL;
  }
  v10 = BitmapBitsSize + (unsigned int)v9;
  if ( (unsigned int)v10 < BitmapBitsSize || a3 < (unsigned int)v10 )
  {
    return 0LL;
  }
  if ( v7 != 40 )
  {
    if ( v7 == 12 )
    {
      biWidth_low = LOWORD(a1->bmiHeader.biWidth);
      biWidth_high = HIWORD(a1->bmiHeader.biWidth);
      biHeight_high = HIWORD(a1->bmiHeader.biHeight);
      goto LABEL_14;
    }
    return 0LL;
  }
  biWidth_low = a1->bmiHeader.biWidth;
  biWidth_high = a1->bmiHeader.biHeight;
  biHeight_high = a1->bmiHeader.biBitCount;
LABEL_14:
  v14 = (char *)a1 + v9;
  v15 = 0LL;
  UserSessionState = W32GetUserSessionState(v10);
  CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
  if ( CompatibleDC )
  {
    ScreenBitmap = CreateScreenBitmap(biWidth_low, biWidth_high, biHeight_high);
    v15 = (HSURF)ScreenBitmap;
    if ( ScreenBitmap )
    {
      v19 = 0LL;
      v21 = GreSelectBitmap((__int64)CompatibleDC, ScreenBitmap);
      if ( a2 )
      {
        v19 = SelectPalette((__int64)CompatibleDC, a2, 0);
        xxxRealizePalette(CompatibleDC);
      }
      GreSetDIBits((HDC)CompatibleDC, v15, v20, biWidth_high, (__int64)v14, a1);
      if ( v19 )
      {
        SelectPalette((__int64)CompatibleDC, v19, 0);
        xxxRealizePalette(CompatibleDC);
      }
      GreSelectBitmap((__int64)CompatibleDC, v21);
    }
    GreDeleteDC((__int64)CompatibleDC);
  }
  return v15;
}
