/*
 * XREFs of ?GetObjectProperties@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJIPEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectProperties@SpatialBlock@@QEAAJIIPEAPEAXPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::GetObjectProperties(
        __int64 a1,
        unsigned int a2,
        void **a3,
        unsigned int *a4)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  int ObjectProperties; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *(_QWORD *)(a1 + 1536);
  if ( *(_BYTE *)(v6 + 96) )
  {
    if ( *(_BYTE *)(v6 + 1536) )
    {
      if ( a2 < *(_DWORD *)(v6 + 1532) )
      {
        ObjectProperties = SpatialBlock::GetObjectProperties(
                             *(SpatialBlock **)(*(_QWORD *)(v6 + 1336) + 1320LL),
                             *(_DWORD *)(v6 + 1528),
                             a2,
                             a3,
                             a4);
        v7 = ObjectProperties;
        if ( ObjectProperties >= 0 )
        {
          return 0;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          336LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\SpatialCPBaseEndpoint_rtcore.h",
          (const char *)(unsigned int)ObjectProperties);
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
    "ata_V0,struct SpatialVolatileControlData_V0,struct SpatialControlData_V0>,struct CpuAudioEngine_typetraits>::GetObjectProperties",
    252,
    v7,
    (__int64)a4);
  return v7;
}
