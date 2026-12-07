/*
 * XREFs of EvictAllReclaimedSysmemAllocation
 * Callers:
 *     ?AcquireTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?EvictAllReclaimedAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 * Callees:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

_UNKNOWN **__fastcall EvictAllReclaimedSysmemAllocation(VIDMM_PHYSICAL_ADAPTER *this)
{
  _UNKNOWN **result; // rax
  char *v2; // rdi
  char *v4; // rbx
  char *v5; // r14
  struct VIDMM_PHYSICAL_ALLOC *v6; // rdx
  char *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = (char *)this + 1672;
  v4 = (char *)*((_QWORD *)this + 209);
  while ( v4 != v2 )
  {
    v5 = v4 - 176;
    v6 = (struct VIDMM_PHYSICAL_ALLOC *)(v4 - 176);
    v7 = v4;
    v4 = *(char **)v4;
    VIDMM_PHYSICAL_ADAPTER::EvictResources(this, v6, 1u, 0, 0, 0LL);
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v8, &EventEvictAllocation, v9, *(_QWORD *)v5);
    }
    result = *(_UNKNOWN ***)v7;
    if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 || (v10 = (_QWORD *)*((_QWORD *)v7 + 1), (char *)*v10 != v7) )
    {
      __fastfail(3u);
    }
    *v10 = result;
    result[1] = v10;
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
  }
  return result;
}
