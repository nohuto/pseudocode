/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x140111390
 * Callers:
 *     AleInspectBindRequest @ 0x140080380 (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x140160000 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1401113D0 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneBindRedirectLayerData(a1);
  return result;
}
