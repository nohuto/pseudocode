/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x140111630
 * Callers:
 *     AleInspectBindRequest @ 0x1400803C0 (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x14015FDE0 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x140111670 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneBindRedirectLayerData(a1);
  return result;
}
