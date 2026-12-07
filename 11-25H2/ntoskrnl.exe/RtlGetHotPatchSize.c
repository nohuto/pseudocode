/*
 * XREFs of RtlGetHotPatchSize
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiPrepareDriverForHotPatch
 *     RtlApplyHotPatch
 *     RtlCountRequiredHotPatchAddressTableEntries
 *     RtlEnumerateHotPatchPatches
 *     RtlHotPatchSynchronizationRequired
 *     RtlValidateHotPatchBase
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlGetHotPatchSize(_DWORD *a1)
{
  __int64 result; // rax

  result = 2LL;
  if ( *a1 >= 3u )
  {
    return (unsigned int)(a1[6] + 2);
  }
  return result;
}
