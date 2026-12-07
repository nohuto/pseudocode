/*
 * XREFs of StorUnitReleaseIdentifyNamespaceResources
 * Callers:
 *     StorAdapterNVMeEnumerateZNS
 *     StorAdapterNVMeInitializeEnumUnitIdentifyInfo
 * Callees:
 *     <none>
 */

void __fastcall StorUnitReleaseIdentifyNamespaceResources(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 3552);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'INaR');
    *(_QWORD *)(a1 + 3552) = 0LL;
  }
  v3 = *(void **)(a1 + 3560);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'INaR');
    *(_QWORD *)(a1 + 3560) = 0LL;
  }
}
