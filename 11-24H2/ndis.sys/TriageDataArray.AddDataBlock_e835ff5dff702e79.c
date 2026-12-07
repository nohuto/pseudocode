/*
 * XREFs of ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 * Callers:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NAEBU_UNICODE_STRING@@@Z
 *     ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_COMMON_OPEN_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@$0DFI@@@SAXPEAU_NDIS_COMMON_OPEN_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@$0OPA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@$0OPI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@$0PAA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@$0BBGI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_SELECTIVE_SUSPEND@@$0BBGA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$GlobalDataCollector@K$1?ndisMaxNumberOfProcessors@@3KA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$GlobalDataCollector@K$1?ndisNblTrackerEpoch@@3KA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$GlobalDataCollector@PEAU_NDIS_FILTER_DRIVER_BLOCK@@$1?ndisFilterDriverList@@3PEAU1@EA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$GlobalDataCollector@PEAU_NDIS_M_DRIVER_BLOCK@@$1?ndisMiniDriverList@@3PEAU1@EA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$GlobalDataCollector@PEAU_NDIS_MINIPORT_BLOCK@@$1?ndisMiniportList@@3PEAU1@EA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$GlobalDataCollector@PEAU_NDIS_PROTOCOL_BLOCK@@$1?ndisProtocolList@@3PEAU1@EA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$GlobalDataCollector@U_LIST_ENTRY@@$1?ndisNblTrackerList@@3U1@A@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$GlobalDataCollector@U_NDIS_GLOBAL_TRIAGE_BLOCK@@$1?ndisGlobalTriageBlock@@3U1@A@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$OidRequestQueueCollector@U_NDIS_FILTER_BLOCK@@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$OidRequestQueueCollector@U_NDIS_MINIPORT_BLOCK@@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_COMMON_OPEN_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@$0DFI@@@SAXPEAU_NDIS_COMMON_OPEN_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_COMMON_OPEN_BLOCK@@PEAUNDIS_NBL_TRACKER_HANDLE__@@$0CEI@@@SAXPEAU_NDIS_COMMON_OPEN_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_FILTER_BLOCK@@PEAUNDIS_NBL_TRACKER_HANDLE__@@$0CII@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_M_DRIVER_BLOCK@@U_UNICODE_STRING@@$0BOI@@@SAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_M_DRIVER_BLOCK@@U_UNICODE_STRING@@$0DGI@@@SAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@E$0DKC@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@H$0CBM@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@K$0BAJI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@K$0HAI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@K$0KHM@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@K$0OGI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@$0PMI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@$0OLA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAUNDIS_EVENT_LOG_HANDLE__@@$0BBHI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAUNDIS_NBL_TRACKER_HANDLE__@@$0PPA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@U_UNICODE_STRING@@$0BGI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@W4_NDIS_MEDIUM@@$0BNA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_STATE@@$0IMI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@W4_NDIS_PHYSICAL_MEDIUM@@$0HCI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@W4_NET_IF_MEDIA_CONNECT_STATE@@$0BFI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructFieldDataCollector@U_NDIS_MINIPORT_BLOCK@@W4_NET_IF_MEDIA_CONNECT_STATE@@$0BOA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_COMMON_OPEN_BLOCK@@$0BII@$0BLI@@@SAXPEAU_NDIS_COMMON_OPEN_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_COMMON_OPEN_BLOCK@@$0OE@$0BAM@@@SAXPEAU_NDIS_COMMON_OPEN_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_FILTER_BLOCK@@$0A@$0IA@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_FILTER_BLOCK@@$0BDI@$0BHJ@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_FILTER_BLOCK@@$0KA@$0LI@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@$0A@$0GA@@@SAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@$0BFA@$0BGI@@@SAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_M_DRIVER_BLOCK@@$0A@$0BGA@@@SAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_MINIPORT_BLOCK@@$0BBEA@$0BBHA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_MINIPORT_BLOCK@@$0BDJI@$0BEHI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_MINIPORT_BLOCK@@$0FPA@$0FPI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_MINIPORT_BLOCK@@$0GPI@$0GPM@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_MINIPORT_BLOCK@@$0HPI@$0IAI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_MINIPORT_BLOCK@@$0IJA@$0ILI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_MINIPORT_BLOCK@@$0OMA@$0PDA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_MINIPORT_BLOCK@@$0PNM@$0POI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_PROTOCOL_BLOCK@@$0DCI@$0DEA@@@SAXPEAU_NDIS_PROTOCOL_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringDataCollector@U_NDIS_M_DRIVER_BLOCK@@$0BOI@@@SAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringDataCollector@U_NDIS_M_DRIVER_BLOCK@@$0DGI@@@SAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringDataCollector@U_NDIS_MINIPORT_BLOCK@@$0BGI@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringDataCollector@U_NDIS_PROTOCOL_BLOCK@@$0DCI@@@SAXPEAU_NDIS_PROTOCOL_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringDataCollector@U_NDIS_PROTOCOL_BLOCK@@$0EI@@@SAXPEAU_NDIS_PROTOCOL_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringPointerDataCollector@U_NDIS_FILTER_BLOCK@@PEAU_UNICODE_STRING@@$0DA@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringPointerDataCollector@U_NDIS_FILTER_BLOCK@@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$0CI@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@?$UnicodeStringPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_UNICODE_STRING@@$0PBA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@FilterDriverCustomCollector@@SAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@MiniportCustomCollector@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?AddTriageBlocks@SlotCollector@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 *     ?ndisAddNblTrackerToTriageArray@@YAXPEAVTriageDataArray@@PEAUNDIS_NBL_TRACKER_HANDLE__@@@Z
 * Callees:
 *     ?IsMemoryValid@@YA_NPEAX_K@Z
 */

bool __fastcall TriageDataArray::AddDataBlock(TriageDataArray *this, char *a2, void *a3)
{
  ULONG v4; // edi
  NTSTATUS v6; // eax
  SIZE_T v7; // r9
  bool v8; // zf

  v4 = (unsigned int)a2;
  if ( !a2 || !a3 )
  {
    v6 = STATUS_INVALID_PARAMETER;
LABEL_7:
    ++TriageData::s_addDataBlockFailures;
    return v6 == 0;
  }
  if ( !IsMemoryValid(a2, (unsigned __int64)a3) )
  {
    v6 = STATUS_BAD_DATA;
    goto LABEL_7;
  }
  v6 = KeAddTriageDumpDataBlock(this->m_dataArray, v4, a3, v7);
  v8 = v6 == 0;
  if ( v6 )
  {
    goto LABEL_7;
  }
  return v8;
}
