/*
 * XREFs of EtwpTraitsAreMinimalDecodeGuid
 * Callers:
 *     EtwpSetProviderTraitsCommon
 * Callees:
 *     <none>
 */

bool __fastcall EtwpTraitsAreMinimalDecodeGuid(__int64 a1)
{
  return *(_WORD *)a1 == 22 && *(_DWORD *)(a1 + 2) == 33559296;
}
