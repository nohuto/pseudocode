/*
 * XREFs of AlepFreeCloneBindRedirectLayerData @ 0x140111670
 * Callers:
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x140111630 (AlepCleanupModifiedBindRedirectLayerData.c)
 * Callees:
 *     AlepValidateBindRedirectLayerData @ 0x1401116F0 (AlepValidateBindRedirectLayerData.c)
 */

void __fastcall AlepFreeCloneBindRedirectLayerData(ULONG_PTR BugCheckParameter1, __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(BugCheckParameter1 + 136);
  *a2 = v3 & -(__int64)(*(_QWORD *)(v3 + 136) != 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter1 + 156), 0xFFFFFFFF) == 1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 156), 0xFFFFFFFF) == 1 )
      ExFreePoolWithTag((PVOID)v3, 0);
    AlepValidateBindRedirectLayerData(BugCheckParameter1);
    *(_DWORD *)(BugCheckParameter1 + 160) = -1;
    ExFreePoolWithTag((PVOID)BugCheckParameter1, 0);
  }
}
