/*
 * XREFs of ?GetObjectProperties@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJIPEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectProperties@SpatialBlock@@QEAAJIIPEAPEAXPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetObjectProperties(
        __int64 a1,
        unsigned int a2,
        void **a3,
        unsigned int *a4)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  int ObjectProperties; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *(_QWORD *)(a1 + 1568);
  if ( *(_BYTE *)(v6 + 96) )
  {
    if ( *(_BYTE *)(v6 + 1568) )
    {
      if ( a2 < *(_DWORD *)(v6 + 1564) )
      {
        ObjectProperties = SpatialBlock::GetObjectProperties(
                             *(SpatialBlock **)(*(_QWORD *)(v6 + 1368) + 1352LL),
                             *(_DWORD *)(v6 + 1560),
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
    "ata_V1,struct SpatialVolatileControlData_V0,struct SpatialControlData_V1>,struct CpuAudioEngine_typetraits>::GetObjectProperties",
    252,
    v7,
    (__int64)a4);
  return v7;
}
