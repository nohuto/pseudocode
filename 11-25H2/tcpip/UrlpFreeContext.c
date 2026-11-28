/*
 * XREFs of UrlpFreeContext @ 0x14025D1F4
 * Callers:
 *     RtlCanonicalizeUrl @ 0x14025C4C8 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x14025D780 (UrlpTransferString.c)
 * Callees:
 *     <none>
 */

void __fastcall UrlpFreeContext(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 40);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
