/*
 * XREFs of ??0?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAA@XZ
 * Callers:
 *     ??0?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@QEAA@XZ
 * Callees:
 *     ??0CSpatialCrossProcessEndpointTraceLogger@@QEAA@XZ
 *     ??0PingPongState@@QEAA@XZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
        __int64 a1)
{
  *(_QWORD *)a1 = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `IAudioEndpoint'};
  *(_QWORD *)(a1 + 8) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IAudioEndpointRT'};
  *(_QWORD *)(a1 + 16) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `ISpatialAudioProcessBlockRT'};
  *(_QWORD *)(a1 + 24) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `ISpatialAudioCrossProcessResourceControl'};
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
  memset_0((void *)(a1 + 156), 0, 0x1A2uLL);
  *(_QWORD *)(a1 + 576) = 0LL;
  PingPongState::PingPongState((PingPongState *)(a1 + 584));
  *(_QWORD *)(a1 + 728) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 744), 0, 0);
  *(_QWORD *)(a1 + 784) = 0LL;
  CSpatialCrossProcessEndpointTraceLogger::CSpatialCrossProcessEndpointTraceLogger((CSpatialCrossProcessEndpointTraceLogger *)(a1 + 792));
  *(_BYTE *)(a1 + 1296) = 1;
  *(_QWORD *)(a1 + 1304) = 0LL;
  *(_QWORD *)(a1 + 1312) = 0LL;
  *(_QWORD *)(a1 + 1320) = 0LL;
  *(_DWORD *)(a1 + 1328) = 0;
  *(_DWORD *)(a1 + 1332) = 1;
  *(_QWORD *)(a1 + 576) = a1 + 156;
  *(_QWORD *)(a1 + 1336) = a1;
  return a1;
}
