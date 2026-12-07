/*
 * XREFs of ??0?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@QEAA@XZ
 * Callers:
 *     ??0?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@QEAA@XZ
 * Callees:
 *     ??0?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAA@XZ
 */

__int64 __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
        __int64 a1)
{
  CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(a1);
  *(_QWORD *)a1 = &CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `IAudioEndpoint'};
  *(_QWORD *)(a1 + 8) = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IAudioEndpointRT'};
  *(_QWORD *)(a1 + 16) = &CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `ISpatialAudioProcessBlockRT'};
  *(_QWORD *)(a1 + 24) = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `ISpatialAudioCrossProcessResourceControl'};
  *(_QWORD *)(a1 + 1344) = &CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `IAudioCrossProcessServerEndpoint'};
  *(_QWORD *)(a1 + 1352) = &CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `ISpatialAudioCrossProcessServerEndpoint'};
  *(_QWORD *)(a1 + 1360) = &CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `EventHandleReceivedHandler'};
  *(_BYTE *)(a1 + 1368) = 0;
  *(_QWORD *)(a1 + 1376) = 0LL;
  *(_QWORD *)(a1 + 1384) = 0LL;
  *(_QWORD *)(a1 + 1392) = 0LL;
  *(_QWORD *)(a1 + 1400) = 0LL;
  *(_QWORD *)(a1 + 1408) = 0LL;
  *(_OWORD *)(a1 + 1416) = 0LL;
  *(_DWORD *)(a1 + 1432) = 0;
  *(_QWORD *)(a1 + 1440) = 0LL;
  *(_QWORD *)(a1 + 1448) = 0LL;
  *(_DWORD *)(a1 + 1456) = 0;
  return a1;
}
