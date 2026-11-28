/*
 * XREFs of RtlpCheckBounds @ 0x1800201D0
 * Callers:
 *     RtlpFindVersionResource @ 0x18001F4A8 (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x18001FB10 (RtlpGetFirstVerChild.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18001FBB8 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpGetNextVerSibling @ 0x180020170 (RtlpGetNextVerSibling.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x1800203BC (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpGetVerValue @ 0x180020438 (RtlpGetVerValue.c)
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
