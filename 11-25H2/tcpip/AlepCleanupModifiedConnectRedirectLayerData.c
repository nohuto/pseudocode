/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x140105520
 * Callers:
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x140105190 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x140123F10 (AlepFreeCloneConnectRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedConnectRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneConnectRedirectLayerData(a1);
  return result;
}
