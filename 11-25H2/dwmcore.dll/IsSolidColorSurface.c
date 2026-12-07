/*
 * XREFs of IsSolidColorSurface
 * Callers:
 *     DebugInspectSysMemSurface_NoOpt
 * Callees:
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     memcmp_0
 *     memcpy_0
 */

char __fastcall IsSolidColorSurface(char *Src, unsigned int a2, unsigned int a3, int a4, int a5)
{
  unsigned __int8 PixelFormatSize; // al
  unsigned __int8 v9; // si
  unsigned int i; // edi
  unsigned int j; // ebx
  _BYTE Buf1[16]; // [rsp+20h] [rbp-48h] BYREF

  PixelFormatSize = GetPixelFormatSize(a4);
  if ( (PixelFormatSize & 7) != 0 )
  {
    return 0;
  }
  v9 = PixelFormatSize >> 3;
  memcpy_0(Buf1, Src, PixelFormatSize >> 3);
  for ( i = 0; i < a3; ++i )
  {
    for ( j = 0; j < a2; ++j )
    {
      if ( memcmp_0(Buf1, &Src[j * v9 + a5 * i], v9) )
      {
        return 0;
      }
    }
  }
  return 1;
}
