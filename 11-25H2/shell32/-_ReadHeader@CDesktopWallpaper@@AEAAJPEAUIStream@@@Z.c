/*
 * XREFs of ?_ReadHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1805109C4
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18050C6A0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopWallpaper::_ReadHeader(CDesktopWallpaper *this, struct IStream *a2)
{
  HRESULT v3; // ecx
  HRESULT v4; // eax
  int pv; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  pv = 0;
  v3 = IStream_Read(a2, &pv, 4u);
  if ( v3 >= 0 )
  {
    if ( pv == 4823 )
    {
      v7 = 0;
      v4 = IStream_Read(a2, &v7, 4u);
      v3 = v4;
      if ( v4 >= 0 )
      {
        if ( v7 != 3 )
          return (unsigned int)-2147467259;
        return (unsigned int)v4;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v3;
}
