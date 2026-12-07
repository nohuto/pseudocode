/*
 * XREFs of ?TrimOfferList@VIDMM_SEGMENT@@QEAAJPEAU_LIST_ENTRY@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 * Callers:
 *     ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?TrimAllocation@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 */

__int64 __fastcall VIDMM_SEGMENT::TrimOfferList(
        __int64 a1,
        _QWORD **a2,
        char a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  VIDMM_GLOBAL *v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  struct VIDMM_GLOBAL_ALLOC *v13; // r8
  __int64 v14; // r8
  __int64 v15; // r10

  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(*(_QWORD *)(a1 + 24) + 39904LL));
  v10 = *a2;
  while ( v10 != a2 )
  {
    v13 = (struct VIDMM_GLOBAL_ALLOC *)(v10 - 35);
    v10 = (_QWORD *)*v10;
    if ( *(_WORD *)(*((_QWORD *)v13 + 52) + 8LL) != 1 )
    {
      VIDMM_GLOBAL::RemoveAllocationFromOfferList(v9, v13);
      if ( *(_DWORD *)(v14 + 72) == 2
        && *(_QWORD *)(v15 + 64) == a1
        && *(_WORD *)(*(_QWORD *)(v14 + 416) + 8LL) == 2
        && (int)VIDMM_SEGMENT::TrimAllocation(a1, v15, a3, a4, a5) >= 0 )
      {
        break;
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(v11 + 39912) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 39904), 0);
  KeLeaveCriticalRegion();
  return 3221225473LL;
}
