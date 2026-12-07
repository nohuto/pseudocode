/*
 * XREFs of ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 * Callers:
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EE@Z
 *     ?TrimOfferLists@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 * Callees:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?TrimOfferList@VIDMM_SEGMENT@@QEAAJPEAU_LIST_ENTRY@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 */

__int64 __fastcall VIDMM_SEGMENT::TrimOfferLists(__int64 a1, char a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v8; // esi
  _QWORD *i; // rbx

  v8 = VIDMM_SEGMENT::TrimOfferList(a1, (_QWORD **)(a1 + 320), a2, a3, a4);
  if ( v8 < 0 )
  {
    v8 = VIDMM_SEGMENT::TrimOfferList(a1, (_QWORD **)(a1 + 336), a2, a3, a4);
  }
  if ( (a2 & 8) != 0 )
  {
    for ( i = (_QWORD *)(a1 + 216);
          (_QWORD *)*i != i;
          VIDMM_PHYSICAL_ADAPTER::EvictResources(
            *(VIDMM_PHYSICAL_ADAPTER **)(a1 + 32),
            *(struct VIDMM_PHYSICAL_ALLOC **)(*i - 264LL),
            1u,
            0,
            0,
            0LL) )
    {
      ;
    }
  }
  return (unsigned int)v8;
}
