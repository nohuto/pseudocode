/*
 * XREFs of SHCreateMemoryStream @ 0x180158048
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x180551428 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805E1828 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
