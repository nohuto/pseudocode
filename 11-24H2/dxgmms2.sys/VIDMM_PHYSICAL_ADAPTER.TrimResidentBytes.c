/*
 * XREFs of ?TrimResidentBytes@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 * Callers:
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 * Callees:
 *     ?TrimResidentBytes@VIDMM_SEGMENT@@QEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER::TrimResidentBytes(
        VIDMM_PHYSICAL_ADAPTER *this,
        const struct VIDMM_PARTITION_ADAPTER_INFO *a2)
{
  unsigned __int16 i; // bx

  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 16); ++i )
  {
    VIDMM_SEGMENT::TrimResidentBytes(*(VIDMM_PHYSICAL_ADAPTER ***)(*((_QWORD *)this + 206) + 8LL * i), a2);
  }
}
