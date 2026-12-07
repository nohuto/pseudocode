/*
 * XREFs of ?GetStreamStatus@CSpatialCrossProcessServerInputEndpoint@@UEAAJPEAW4SpatialStreamStatus@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRunning@CSpatialCrossProcessBaseEndpoint@@IEBA_NXZ
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint::GetStreamStatus(
        CSpatialCrossProcessServerInputEndpoint *this,
        enum SpatialStreamStatus *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int IsRunning; // r9d
  int *v6; // r10
  __int64 v7; // r11

  v4 = 0;
  if ( !*((_BYTE *)this + 80) )
  {
    v4 = -2005139437;
LABEL_8:
    SpatialCPTraceLoggingErrorHelper("CSpatialCrossProcessServerInputEndpoint::GetStreamStatus", 182, v4, a4);
    return v4;
  }
  if ( !a2 )
  {
    v4 = -2147467261;
    goto LABEL_8;
  }
  IsRunning = (unsigned __int8)CSpatialCrossProcessBaseEndpoint::IsRunning((CSpatialCrossProcessServerInputEndpoint *)((char *)this - 16));
  *v6 = IsRunning;
  if ( *(_BYTE *)(v7 + 1497) )
  {
    *v6 = IsRunning | 2;
  }
  return v4;
}
