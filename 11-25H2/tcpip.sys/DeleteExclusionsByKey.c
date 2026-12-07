/*
 * XREFs of DeleteExclusionsByKey
 * Callers:
 *     InetReleasePortReservationsByKey
 *     TcpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpointWorkQueueRoutine
 * Callees:
 *     DeleteExclusion
 *     Feature_1960460601__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DeleteExclusionsByKey(RTL_BITMAP *a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v5; // r14d
  unsigned int v7; // ebx
  PULONG *p_Buffer; // rdi
  PULONG Buffer; // rax
  __int64 v13; // rdx
  __int64 result; // rax

  v5 = 0;
  v7 = 0;
  if ( (Feature_1960460601__private_featureState & 0x10) == 0 )
  {
    Feature_1960460601__private_IsEnabledDeviceUsageNoInline();
  }
  p_Buffer = &a1[8].Buffer;
  Buffer = a1[8].Buffer;
  if ( Buffer )
  {
    do
    {
      if ( *((_QWORD *)Buffer + 3) == a2 )
      {
        if ( a3 && v7 == a4 )
        {
          v5 = 261;
          break;
        }
        *p_Buffer = *(PULONG *)Buffer;
        if ( a3 && v7 < a4 )
        {
          v13 = v7++;
          *(_QWORD *)(a3 + 8 * v13) = *((_QWORD *)Buffer + 4);
        }
        DeleteExclusion(a1, (unsigned __int16 *)Buffer);
      }
      else
      {
        p_Buffer = (PULONG *)Buffer;
      }
      Buffer = *p_Buffer;
    }
    while ( *p_Buffer );
  }
  result = v5;
  if ( a5 )
  {
    *a5 = v7;
  }
  return result;
}
