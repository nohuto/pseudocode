/*
 * XREFs of ?TrimMarkedForEvictionAllocations@VIDMM_PHYSICAL_ADAPTER@@QEAAX_K@Z
 * Callers:
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 * Callees:
 *     ?TrimMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXPEA_K@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER::TrimMarkedForEvictionAllocations(
        VIDMM_PHYSICAL_ADAPTER *this,
        unsigned __int64 a2)
{
  unsigned __int16 i; // bx
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 16); ++i )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 206) + 8LL * i);
    if ( (*(_DWORD *)(v4 + 104) & 0x1001) != 0 && *(_QWORD *)(v4 + 216) != v4 + 216 )
    {
      VIDMM_SEGMENT::TrimMarkedForEvictionAllocations((ADAPTER_RENDER ****)v4, &v6);
      if ( !v6 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v5);
          WdLogGlobalForLineNumber = 1321;
        }
        return;
      }
    }
  }
}
