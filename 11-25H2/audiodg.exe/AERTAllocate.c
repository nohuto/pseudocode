/*
 * XREFs of ?AERTAllocate@@YAPEAX_KPEAX@Z
 * Callers:
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessClientInputEndpoint@@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessClientOutputEndpoint@@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerInputEndpoint@@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerInputEndpoint@@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerOutputEndpoint@@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerOutputEndpoint@@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??2CConnectionNode@@SAPEAX_K@Z
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJ_KPEAPEAUIDeviceGraphBuffer@@@Z
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 *     ?Create@CSystemEffectWrapper@@SAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4APO_TYPE@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?CreateConnection@CConnectionNode@@QEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioPump@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAXXZ
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     _lambda_34fc1141fa58d0a164a62b4672adb6ca_::operator()
 *     privateCreateSpatialCrossProcessEndpoint
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

PVOID __fastcall AERTAllocate(unsigned __int64 BlockSize, PVOID MemoryBlockLookaside, __int64 a3)
{
  NTSTATUS v5; // eax
  unsigned __int64 v7; // rdx
  int v8; // [rsp+40h] [rbp-28h]
  PVOID Block; // [rsp+80h] [rbp+18h] BYREF

  if ( g_bSkipRTHeap )
  {
    return operator new[](BlockSize);
  }
  Block = 0LL;
  if ( MemoryBlockLookaside )
  {
    v5 = RtlAllocateMemoryBlockLookaside(MemoryBlockLookaside, BlockSize, &Block);
    if ( v5 == STATUS_INSUFFICIENT_RESOURCES )
    {
      v7 = 0x100000LL;
      if ( BlockSize > 0x100000 )
      {
        v7 = (BlockSize + 0x2000) & 0xFFFFFFFFFFFFE000uLL;
      }
      AERTAddMemoryToHeap(MemoryBlockLookaside, v7);
      LOBYTE(v5) = RtlAllocateMemoryBlockLookaside(MemoryBlockLookaside, BlockSize, &Block);
    }
  }
  else
  {
    LOBYTE(v5) = -102;
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(
      BlockSize,
      (__int64)MemoryBlockLookaside,
      a3,
      6,
      (char)MemoryBlockLookaside,
      BlockSize,
      0,
      0,
      v8,
      0,
      v5);
  }
  return Block;
}
