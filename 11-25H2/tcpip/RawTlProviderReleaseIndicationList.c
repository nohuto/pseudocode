/*
 * XREFs of RawTlProviderReleaseIndicationList @ 0x1401599F0
 * Callers:
 *     <none>
 * Callees:
 *     RawEndMessageIndication @ 0x140069220 (RawEndMessageIndication.c)
 */

__int64 __fastcall RawTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  RawEndMessageIndication(*(PVOID **)(a2 + 16));
  return 0LL;
}
