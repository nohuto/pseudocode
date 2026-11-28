/*
 * XREFs of IPSecIsSaOutbound @ 0x14027D698
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1401899CC (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaOutbound(__int64 a1)
{
  return (*(_DWORD *)(a1 + 504) & 2) == 0;
}
