/*
 * XREFs of IppCleanupParsedAncillaryData @ 0x14017A910
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupParsedAncillaryData(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
