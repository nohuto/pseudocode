/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x14018F54C
 * Callers:
 *     IPSecCanOffloadV2 @ 0x140271268 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_BYTE *)(a1 + 112) & 1;
}
