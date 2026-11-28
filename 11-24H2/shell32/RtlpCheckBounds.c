/*
 * XREFs of RtlpCheckBounds @ 0x180294A18
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802944E8 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x180294A54 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpFindVersionResource @ 0x180294B88 (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x180294DDC (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x180294E84 (RtlpGetNextVerSibling.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpCheckBounds(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 >= a3 && a1 <= v5 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}
