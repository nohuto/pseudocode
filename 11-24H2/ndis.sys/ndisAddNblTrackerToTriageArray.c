/*
 * XREFs of ?ndisAddNblTrackerToTriageArray@@YAXPEAVTriageDataArray@@PEAUNDIS_NBL_TRACKER_HANDLE__@@@Z
 * Callers:
 *     ?AddTriageBlocks@?$NblTrackerCollector@U_NDIS_COMMON_OPEN_BLOCK@@@@SAXPEAU_NDIS_COMMON_OPEN_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$NblTrackerCollector@U_NDIS_FILTER_BLOCK@@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$NblTrackerCollector@U_NDIS_MINIPORT_BLOCK@@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 *     ?IsMemoryValid@@YA_NPEAX_K@Z
 */

void __fastcall ndisAddNblTrackerToTriageArray(TriageDataArray *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  char *v4; // rdx
  unsigned __int16 *v5; // rax
  char *v6; // rdx

  if ( a2 )
  {
    if ( (a2 & 1) != 0 )
    {
      v3 = a2 & 0xFFFFFFFFFFFFFFF8uLL;
      TriageDataArray::AddDataBlock(this, (char *)(a2 & 0xFFFFFFFFFFFFFFF8uLL), (void *)0x48);
      if ( IsMemoryValid((char *)v3, 0x48uLL) )
      {
        v4 = *(char **)(v3 + 32);
        if ( v4 )
        {
          TriageDataArray::AddDataBlock(this, v4, (void *)0x10);
          if ( IsMemoryValid(*(char **)(v3 + 32), 0x10uLL) )
          {
            v5 = *(unsigned __int16 **)(v3 + 32);
            v6 = (char *)*((_QWORD *)v5 + 1);
            if ( v6 )
            {
              TriageDataArray::AddDataBlock(this, v6, (void *)*v5);
            }
          }
        }
      }
    }
  }
}
