/*
 * XREFs of IPSecInterfaceSupportsAuthAlgoV2 @ 0x14018F528
 * Callers:
 *     IPSecCanOffloadV2 @ 0x140271268 (IPSecCanOffloadV2.c)
 * Callees:
 *     IPSecMapAuthAlgoToOffloadIdsV2 @ 0x140271564 (IPSecMapAuthAlgoToOffloadIdsV2.c)
 */

bool __fastcall IPSecInterfaceSupportsAuthAlgoV2(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // r8

  v2 = a1;
  LOBYTE(a1) = a2;
  v3 = IPSecMapAuthAlgoToOffloadIdsV2(a1, a2, v2);
  return (v3 & *(_DWORD *)(v4 + 108)) != 0;
}
