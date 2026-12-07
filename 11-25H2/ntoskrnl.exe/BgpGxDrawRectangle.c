/*
 * XREFs of BgpGxDrawRectangle
 * Callers:
 *     AnFwpFadeAnimationTimer
 *     BgpClearScreen
 *     BgpFwDisplayBugCheckScreen
 *     BgpGxDrawBitmapImage
 *     BgpTxtClearRegion
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 * Callees:
 *     __security_check_cookie
 *     BgpGetBitsPerPixel
 *     BgpGxConvertRectangleEx
 *     BgpGxRectangleDestroy
 *     GxpWriteFrameBufferPixels
 *     memset_0
 */

__int64 __fastcall BgpGxDrawRectangle(int *a1, unsigned int *a2)
{
  __int64 v4; // rbx
  unsigned int BitsPerPixel; // eax
  int *v6; // rsi
  char v7; // r9
  __int64 result; // rax
  unsigned int v9; // edi
  int *v10; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-78h] BYREF

  memset_0(v11, 0, 0x48uLL);
  v4 = 0LL;
  v10 = 0LL;
  BitsPerPixel = BgpGetBitsPerPixel();
  v6 = 0LL;
  if ( a1[2] != BitsPerPixel )
  {
    if ( (dword_140EF0630 & 0xC00) != 0 )
    {
      v10 = (int *)v11;
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    result = BgpGxConvertRectangleEx(a1, BitsPerPixel, (__int64 *)&v10, v7);
    if ( (int)result < 0 )
    {
      return result;
    }
    v4 = (__int64)v10;
    a1 = v10;
    v6 = v10;
  }
  v9 = GxpWriteFrameBufferPixels((__int64)a1, a2);
  if ( v6 )
  {
    if ( v6 != (int *)v11 )
    {
      BgpGxRectangleDestroy(v4);
    }
  }
  return v9;
}
