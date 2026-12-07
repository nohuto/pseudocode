/*
 * XREFs of ?AERTDestroyZoneHeap@@YAXPEAX@Z
 * Callers:
 *     ??1?$CCrossProcessBaseEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAA@XZ
 *     ??1?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAA@XZ
 *     ??1CSparseIndexMapRT@@QEAA@XZ
 *     ??1CSpatialCrossProcessBaseEndpoint@@UEAA@XZ
 *     ??1CSpatialCrossProcessServerEndpoint@@UEAA@XZ
 *     ?Initialize@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@CSpatialCrossProcessServerEndpoint@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 *     ?SetMapSize@CSparseIndexMapRT@@QEAAJI@Z
 * Callees:
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

void __fastcall AERTDestroyZoneHeap(void *a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  char v4; // al
  int v5; // [rsp+40h] [rbp-28h]

  v3 = (char)a1;
  if ( a1 )
  {
    v4 = RtlDestroyMemoryZone(a1);
  }
  else
  {
    v4 = 0;
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer((__int64)a1, a2, a3, 4, v3, 0, 0, 0, v5, 0, v4);
  }
}
