/*
 * XREFs of ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x1801A3E80
 * Callers:
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803B7AEC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1803B8A5C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsSupportedImageFormatForExtractingIcons(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rsi
  LPCWCH *v3; // rdi

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( ExtensionW )
  {
    v3 = (LPCWCH *)`IsSupportedImageFormatForExtractingIcons'::`2'::c_allowedImageTypes;
    while ( v1 < 4 )
    {
      if ( CompareStringOrdinal(ExtensionW, -1, *v3, -1, 1) == 2 )
        return 1;
      ++v1;
      ++v3;
    }
  }
  return 0;
}
