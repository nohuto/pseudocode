/*
 * XREFs of ?IsMemoryValid@@YA_NPEAX_K@Z
 * Callers:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 *     ?AddTriageBlocks@?$UnicodeStringPointerDataCollector@U_NDIS_FILTER_BLOCK@@PEAU_UNICODE_STRING@@$0DA@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringPointerDataCollector@U_NDIS_FILTER_BLOCK@@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$0CI@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_UNICODE_STRING@@$0PBA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?Callback@?$ObjectTriageData@U_NDIS_COMMON_OPEN_BLOCK@@@@CAXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z
 *     ?Callback@?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@CAXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z
 *     ?Callback@?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@CAXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z
 *     ?Callback@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@CAXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z
 *     ?Callback@?$ObjectTriageData@U_NDIS_MINIPORT_BLOCK@@@@CAXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z
 *     ?Callback@?$ObjectTriageData@U_NDIS_PROTOCOL_BLOCK@@@@CAXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z
 *     ?ndisAddNblTrackerToTriageArray@@YAXPEAVTriageDataArray@@PEAUNDIS_NBL_TRACKER_HANDLE__@@@Z
 * Callees:
 *     <none>
 */

char __fastcall IsMemoryValid(char *a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v5; // rbx

  v3 = (unsigned __int16)a1 & 0xFFF;
  v5 = 0LL;
  while ( v5 < a2 )
  {
    if ( !MmIsAddressValid(&a1[v5]) )
    {
      return 0;
    }
    v5 += 4096 - v3;
    v3 = 0LL;
  }
  return 1;
}
