/*
 * XREFs of ?GetObjectSampleBuffer@SpatialBlock@@QEAAJIIPEAPEAMPEAI@Z
 * Callers:
 *     ?GetObjectSampleBuffer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJIPEAPEAMPEAI@Z
 *     ?GetObjectSampleBuffer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJIPEAPEAMPEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SpatialBlock::GetObjectSampleBuffer(
        SpatialBlock *this,
        unsigned int a2,
        unsigned int a3,
        float **a4,
        unsigned int *a5)
{
  unsigned int v6; // r8d

  if ( a4 )
  {
    if ( a3 >= *((_DWORD *)this + 2) || a2 >= 2 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v6 = 0;
      *a4 = (float *)(*((_QWORD *)this + 3 * a2 + 7) + *((_DWORD *)this + 5) * a3);
      if ( a5 )
      {
        *a5 = *((_DWORD *)this + 5) >> 2;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v6;
}
