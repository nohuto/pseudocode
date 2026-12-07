/*
 * XREFs of KasanDriverLoadImage
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     KasanDriverLoadImageInternal
 */

__int64 __fastcall KasanDriverLoadImage(__int64 a1)
{
  return KasanDriverLoadImageInternal(a1, 0);
}
