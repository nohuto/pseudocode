/*
 * XREFs of DeleteExclusionsByKey @ 0x140083910
 * Callers:
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E00 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservationsByKey @ 0x1400837F0 (InetReleasePortReservationsByKey.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     DeleteExclusion @ 0x1400BD5A8 (DeleteExclusion.c)
 *     Feature_1960460601__private_IsEnabledDeviceUsageNoInline @ 0x1401463C8 (Feature_1960460601__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall DeleteExclusionsByKey(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v5; // r14d
  unsigned int v7; // ebx
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 result; // rax

  v5 = 0;
  v7 = 0;
  if ( (Feature_1960460601__private_featureState & 0x10) == 0 )
    Feature_1960460601__private_IsEnabledDeviceUsageNoInline();
  v11 = (_QWORD *)(a1 + 136);
  v12 = *(_QWORD **)(a1 + 136);
  if ( v12 )
  {
    do
    {
      if ( v12[3] == a2 )
      {
        if ( a3 && v7 == a4 )
        {
          v5 = 261;
          break;
        }
        *v11 = *v12;
        if ( a3 && v7 < a4 )
        {
          v13 = v7++;
          *(_QWORD *)(a3 + 8 * v13) = v12[4];
        }
        DeleteExclusion(a1, v12);
      }
      else
      {
        v11 = v12;
      }
      v12 = (_QWORD *)*v11;
    }
    while ( *v11 );
  }
  result = v5;
  if ( a5 )
    *a5 = v7;
  return result;
}
