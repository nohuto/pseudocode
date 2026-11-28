/*
 * XREFs of IPSecInterfaceSupportsNullEspV1 @ 0x14018F3C0
 * Callers:
 *     IPSecCanOffloadV1 @ 0x140270CBC (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsNullEspV1(__int64 a1)
{
  return (*(_DWORD *)(a1 + 112) & 0xC0) != 0;
}
