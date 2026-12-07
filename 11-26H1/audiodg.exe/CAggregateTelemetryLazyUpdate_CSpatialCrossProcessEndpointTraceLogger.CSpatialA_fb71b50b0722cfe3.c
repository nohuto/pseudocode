/*
 * XREFs of ?AddData@?$CAggregateTelemetryLazyUpdate@VCSpatialAudioObjectCountValues@CSpatialCrossProcessEndpointTraceLogger@@W4SpatialObjectCountTypes@@I$00$0A@@@UEAAXW4SpatialObjectCountTypes@@I_N1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddData@?$CAggregateTelemetry@VCSpatialAudioObjectCountValues@CSpatialCrossProcessEndpointTraceLogger@@W4SpatialObjectCountTypes@@I$00$0A@@@UEAAXW4SpatialObjectCountTypes@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAggregateTelemetryLazyUpdate<CSpatialCrossProcessEndpointTraceLogger::CSpatialAudioObjectCountValues,enum SpatialObjectCountTypes,unsigned int,1,0>::AddData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        char a5)
{
  __int64 v8; // rbx
  __int64 v9; // rdx

  if ( a4 )
  {
    if ( *(_BYTE *)(a1 + 16) )
    {
      v8 = *(_QWORD *)(a1 + 40);
      if ( GetTickCount64() - v8 > *(_QWORD *)(a1 + 32) )
      {
        if ( *(_QWORD *)(a1 + 32) )
        {
          LOBYTE(v9) = a5;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 8LL))(a1, v9);
        }
      }
    }
  }
  CAggregateTelemetry<CSpatialCrossProcessEndpointTraceLogger::CSpatialAudioObjectCountValues,enum SpatialObjectCountTypes,unsigned int,1,0>::AddData(
    a1,
    a2,
    a3);
}
