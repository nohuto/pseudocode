/*
 * XREFs of ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 * Callees:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 */

void __fastcall VIDMM_SEGMENT::TrimAllMarkedForEvictionAllocations(ADAPTER_RENDER ****this)
{
  _QWORD *i; // rbx

  for ( i = this + 27;
        (_QWORD *)*i != i;
        VIDMM_PHYSICAL_ADAPTER::EvictResources(this[4], *(struct VIDMM_PHYSICAL_ALLOC **)(*i - 264LL), 1u, 0, 0, 0LL) )
  {
    ;
  }
}
