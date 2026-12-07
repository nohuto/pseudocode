/*
 * XREFs of ?AERTAllocate@@YAPEAX_KPEAX@Z
 * Callers:
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessClientInputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessClientOutputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerInputEndpoint@@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerInputEndpoint@@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerOutputEndpoint@@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerOutputEndpoint@@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??2?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@SAPEAX_K@Z
 *     ??2CConnectionNode@@SAPEAX_K@Z
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 *     ?BeginGraphChanges@CAudioProcessor2@@UEAAJPEA_K@Z
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 *     ?Create@CAtlPlex@ATLRT@@SAPEAU12@AEAPEAU12@_K1@Z
 *     ?Create@CSystemEffectWrapper@@SAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor2@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComObject@VCAudioPump@@@ATL@@SAJPEAPEAV12@@Z
 *     _lambda_043be2237d662bae6d0d65b9d6014db1_::operator()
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
  if ( (byte_1400E5EC1 & 4) != 0 )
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
