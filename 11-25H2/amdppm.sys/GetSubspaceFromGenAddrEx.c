/*
 * XREFs of GetSubspaceFromGenAddrEx
 * Callers:
 *     CpcInitRegisterAddresses
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSubspaceFromGenAddrEx(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
