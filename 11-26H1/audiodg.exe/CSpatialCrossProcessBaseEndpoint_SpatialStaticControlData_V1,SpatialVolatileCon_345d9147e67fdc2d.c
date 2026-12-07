/*
 * XREFs of ??0?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAA@XZ
 * Callers:
 *     ??0?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@QEAA@XZ
 * Callees:
 *     ??0CSpatialCrossProcessEndpointTraceLogger@@QEAA@XZ
 *     ??0PingPongState@@QEAA@XZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>(
        __int64 a1)
{
  *(_QWORD *)a1 = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IAudioEndpoint'};
  *(_QWORD *)(a1 + 8) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IAudioEndpointRT'};
  *(_QWORD *)(a1 + 16) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `ISpatialAudioProcessBlockRT'};
  *(_QWORD *)(a1 + 24) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `ISpatialAudioCrossProcessResourceControl'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 32), 0, 0);
  *(GUID *)(a1 + 72) = GUID_00000000_0000_0000_0000_000000000000;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  memset_0((void *)(a1 + 156), 0, 0x1C0uLL);
  *(_QWORD *)(a1 + 608) = 0LL;
  PingPongState::PingPongState((PingPongState *)(a1 + 616));
  *(_QWORD *)(a1 + 760) = 0LL;
  *(_QWORD *)(a1 + 768) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 776), 0, 0);
  *(_QWORD *)(a1 + 816) = 0LL;
  CSpatialCrossProcessEndpointTraceLogger::CSpatialCrossProcessEndpointTraceLogger((CSpatialCrossProcessEndpointTraceLogger *)(a1 + 824));
  *(_BYTE *)(a1 + 1328) = 1;
  *(_QWORD *)(a1 + 1336) = 0LL;
  *(_QWORD *)(a1 + 1344) = 0LL;
  *(_QWORD *)(a1 + 1352) = 0LL;
  *(_DWORD *)(a1 + 1360) = 0;
  *(_DWORD *)(a1 + 1364) = 1;
  *(_QWORD *)(a1 + 608) = a1 + 156;
  *(_QWORD *)(a1 + 1368) = a1;
  return a1;
}
