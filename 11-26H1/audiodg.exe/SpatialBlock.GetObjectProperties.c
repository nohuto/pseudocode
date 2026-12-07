/*
 * XREFs of ?GetObjectProperties@SpatialBlock@@QEAAJIIPEAPEAXPEAI@Z
 * Callers:
 *     ?GetObjectProperties@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJIPEAPEAXPEAI@Z
 *     ?GetObjectProperties@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SpatialBlock::GetObjectProperties(
        SpatialBlock *this,
        unsigned int a2,
        unsigned int a3,
        void **a4,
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
      *a4 = (void *)(*((_QWORD *)this + 3 * a2 + 5) + *((_DWORD *)this + 3) * a3);
      if ( a5 )
      {
        *a5 = *((_DWORD *)this + 3);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v6;
}
