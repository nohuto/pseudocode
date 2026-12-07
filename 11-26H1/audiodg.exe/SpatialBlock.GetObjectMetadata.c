/*
 * XREFs of ?GetObjectMetadata@SpatialBlock@@QEAAJIIPEAPEAXPEAI@Z
 * Callers:
 *     ?GetObjectMetadata@?$CSpatialCrossProcessServerInputEndpointRT@V?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UCpuAudioEngine_typetraits@@@@QEAAJIPEAPEAXPEAI@Z
 *     ?GetObjectMetadata@?$CSpatialCrossProcessServerInputEndpointRT@V?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UCpuAudioEngine_typetraits@@@@QEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SpatialBlock::GetObjectMetadata(
        SpatialBlock *this,
        unsigned int a2,
        unsigned int a3,
        void **a4,
        unsigned int *a5)
{
  __int64 v5; // rax
  int v7; // r8d
  unsigned int v8; // edx
  void *v9; // rax

  v5 = a2;
  if ( a4 )
  {
    if ( a3 >= *((_DWORD *)this + 2) || a2 >= 2 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v7 = *((_DWORD *)this + 4);
      v8 = 0;
      if ( v7 )
      {
        v9 = (void *)(*((_QWORD *)this + 3 * v5 + 6) + a3 * v7);
      }
      else
      {
        v9 = 0LL;
      }
      *a4 = v9;
      if ( a5 )
      {
        *a5 = *((_DWORD *)this + 4);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v8;
}
