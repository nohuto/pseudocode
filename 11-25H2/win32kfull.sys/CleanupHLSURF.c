/*
 * XREFs of CleanupHLSURF
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 */

__int64 CleanupHLSURF()
{
  __int64 v0; // rdx
  __int64 i; // rcx
  __int64 result; // rax
  unsigned int v3; // ebx
  struct SFMLOGICALSURFACE *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v5);
  v4 = 0LL;
  for ( i = 0LL; ; i = v3 )
  {
    LOBYTE(v0) = 18;
    result = HmgSafeNextObjt(i, v0, (__int64)&v4);
    v3 = result;
    if ( !(_DWORD)result )
    {
      break;
    }
    bhLSurfDestroyLogicalSurfaceObject(v4, 1);
  }
  if ( v5 )
  {
    return GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
  }
  return result;
}
