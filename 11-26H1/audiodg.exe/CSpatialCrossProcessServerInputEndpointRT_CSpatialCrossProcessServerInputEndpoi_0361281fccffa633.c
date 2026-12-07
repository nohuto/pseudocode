/*
 * XREFs of ?GetObjectMetadata@?$CSpatialCrossProcessServerInputEndpointRT@V?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UCpuAudioEngine_typetraits@@@@QEAAJIPEAPEAXPEAI@Z
 * Callers:
 *     ?GetObjectMetadata@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ?GetObjectMetadata@SpatialBlock@@QEAAJIIPEAPEAXPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpointRT<CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>,CpuAudioEngine_typetraits>::GetObjectMetadata(
        __int64 *a1,
        unsigned int a2,
        void **a3,
        unsigned int *a4)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  int ObjectMetadata; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 96) )
  {
    if ( *(_BYTE *)(v6 + 1536) )
    {
      if ( a2 < *(_DWORD *)(v6 + 1532) )
      {
        ObjectMetadata = SpatialBlock::GetObjectMetadata(
                           *(SpatialBlock **)(*(_QWORD *)(v6 + 1336) + 1320LL),
                           *(_DWORD *)(v6 + 1528),
                           a2,
                           a3,
                           a4);
        v7 = ObjectMetadata;
        if ( ObjectMetadata >= 0 )
        {
          return 0;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          327LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\SpatialCPBaseEndpoint_rtcore.h",
          (const char *)(unsigned int)ObjectMetadata);
      }
      else
      {
        v7 = -2147024809;
      }
    }
    else
    {
      v7 = -2147418113;
    }
  }
  else
  {
    v7 = -2005139437;
  }
  SpatialCPTraceLoggingErrorHelper(
    "CSpatialCrossProcessServerInputEndpointRT<class CSpatialCrossProcessServerInputEndpoint<struct SpatialStaticControlD"
    "ata_V0,struct SpatialVolatileControlData_V0,struct SpatialControlData_V0>,struct CpuAudioEngine_typetraits>::GetObjectMetadata",
    274,
    v7,
    (__int64)a4);
  return v7;
}
