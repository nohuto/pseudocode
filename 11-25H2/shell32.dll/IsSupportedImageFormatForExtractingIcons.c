/*
 * XREFs of ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z
 * Callers:
 *     ?IconIndex@CAppInfo@@QEAAHXZ
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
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
      {
        return 1;
      }
      ++v1;
      ++v3;
    }
  }
  return 0;
}
