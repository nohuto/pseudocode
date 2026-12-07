/*
 * XREFs of RaAdapterDeregisterFromIdleDetection
 * Callers:
 *     RaidAdapterReleaseResources
 * Callees:
 *     <none>
 */

void __fastcall RaAdapterDeregisterFromIdleDetection(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx

  v1 = *(_QWORD *)(a1 + 4960);
  if ( v1 )
  {
    v3 = *(void **)(v1 + 112);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'OPaR');
      *(_QWORD *)(v1 + 112) = 0LL;
      *(_DWORD *)(v1 + 104) = 0;
    }
    *(_QWORD *)(a1 + 4960) = 0LL;
    PoFxUnregisterDevice(*(POHANDLE *)v1);
    ExFreePoolWithTag((PVOID)v1, 'OPaR');
  }
}
