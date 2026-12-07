/*
 * XREFs of IPSecIsSaInbound
 * Callers:
 *     IPSecGetSaScheduleCpuIndex
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaInbound(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 2;
}
