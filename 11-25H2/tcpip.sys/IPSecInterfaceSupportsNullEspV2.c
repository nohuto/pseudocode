/*
 * XREFs of IPSecInterfaceSupportsNullEspV2
 * Callers:
 *     IPSecCanOffloadV2
 * Callees:
 *     <none>
 */

char __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_BYTE *)(a1 + 112) & 1;
}
