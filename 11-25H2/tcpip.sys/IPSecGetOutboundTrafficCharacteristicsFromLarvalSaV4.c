/*
 * XREFs of IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 * Callees:
 *     IPSecGetFilterInReverseDirectionV4
 */

__int64 __fastcall IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax

  IPSecGetFilterInReverseDirectionV4(a1 + 1068, a2 + 12);
  *(_DWORD *)(v3 + 60) = *(_DWORD *)(v2 + 1116);
  *(_WORD *)(v3 + 64) = *(_WORD *)(v2 + 1120);
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(v2 + 1104);
  result = *(unsigned int *)(v2 + 1112);
  *(_DWORD *)(v3 + 56) = result;
  return result;
}
