/*
 * XREFs of HvpViewMapFreeView
 * Callers:
 *     HvpViewMapCreateView
 *     HvpViewMapCreateViewsForRegion
 *     HvpViewMapDeleteViewTreeNode
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapShrinkStorage
 * Callees:
 *     CmSiFreeMemory
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiUnmapViewOfSection
 *     HvcallpNoHypervisorPresent
 */

void __fastcall HvpViewMapFreeView(__int64 a1, __int64 a2)
{
  void *v2; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx

  v2 = *(void **)(a2 + 56);
  if ( v2 )
  {
    CmSiUnmapViewOfSection(a1, *(HANDLE **)(a1 + 24), v2);
    v7 = *(_QWORD *)(a2 + 64);
    if ( v7 )
    {
      v8 = HvcallpNoHypervisorPresent(v7, v5, v6);
      CmSiReleaseProcessLockedPagesCharge(*(_QWORD **)(a1 + 24), v9 * v8);
    }
  }
  CmSiFreeMemory((PPRIVILEGE_SET)a2);
}
