/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x140105280
 * Callers:
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x140104EF0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x140123C70 (AlepFreeCloneConnectRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedConnectRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneConnectRedirectLayerData(a1);
  return result;
}
