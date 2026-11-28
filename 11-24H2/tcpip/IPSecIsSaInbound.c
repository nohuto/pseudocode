/*
 * XREFs of IPSecIsSaInbound @ 0x14027DFD0
 * Callers:
 *     IPSecGetSaScheduleCpuIndex @ 0x14018E08C (IPSecGetSaScheduleCpuIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaInbound(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 2;
}
