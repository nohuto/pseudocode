/*
 * XREFs of ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x180506AE8
 * Callers:
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x180506DF4 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 *     ?IsValidWallpaperType@@YAHPEBG@Z @ 0x180506E2C (-IsValidWallpaperType@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetGraphicFileIndexAux(const unsigned __int16 *a1, LPCWSTR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  LPWSTR ExtensionW; // rax
  LPWSTR v7; // rdi
  unsigned int i; // esi
  int v9; // eax
  unsigned int v10; // ecx

  v3 = -1;
  if ( a1 )
  {
    if ( *a1 )
    {
      ExtensionW = PathFindExtensionW(a1);
      v7 = ExtensionW;
      if ( ExtensionW )
      {
        if ( *ExtensionW == 46 )
        {
          for ( i = 0; i < a3; v3 = v10 )
          {
            v9 = StrCmpICW(v7 + 1, *a2);
            v10 = i;
            ++a2;
            if ( v9 )
              v10 = v3;
            ++i;
          }
        }
      }
    }
  }
  return v3;
}
