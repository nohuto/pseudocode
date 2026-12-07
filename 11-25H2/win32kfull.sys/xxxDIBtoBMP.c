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
  __int64 v9; // rdx
  __int64 v10; // r11
  __int64 v11; // rcx
  unsigned int biWidth_low; // r14d
  unsigned int biWidth_high; // ebp
  WORD biHeight_high; // r15
  char *v15; // r12
  HSURF v16; // rsi
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rdi
  __int64 ScreenBitmap; // rax
  __int64 v20; // r14
  __int64 v21; // r8
  __int64 v22; // r15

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
  v11 = BitmapBitsSize + (unsigned int)v10;
  if ( (unsigned int)v11 < BitmapBitsSize || a3 < (unsigned int)v11 )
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
  v15 = (char *)a1 + v10;
  v16 = 0LL;
  UserSessionState = W32GetUserSessionState(v11, v9);
  CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
  if ( CompatibleDC )
  {
    ScreenBitmap = CreateScreenBitmap(biWidth_low, biWidth_high, biHeight_high);
    v16 = (HSURF)ScreenBitmap;
    if ( ScreenBitmap )
    {
      v20 = 0LL;
      v22 = GreSelectBitmap((__int64)CompatibleDC, ScreenBitmap);
      if ( a2 )
      {
        v20 = SelectPalette((__int64)CompatibleDC, a2, 0);
        xxxRealizePalette(CompatibleDC);
      }
      GreSetDIBits((HDC)CompatibleDC, v16, v21, biWidth_high, (__int64)v15, a1);
      if ( v20 )
      {
        SelectPalette((__int64)CompatibleDC, v20, 0);
        xxxRealizePalette(CompatibleDC);
      }
      GreSelectBitmap((__int64)CompatibleDC, v22);
    }
    GreDeleteDC((__int64)CompatibleDC);
  }
  return v16;
}
