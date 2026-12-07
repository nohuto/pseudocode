/*
 * XREFs of NtGdiDdDDIDestroyDCFromMemory
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiDdDDIDestroyDCFromMemory(ULONG64 a1)
{
  const volatile void *v1; // rdx
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int128 Destination; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  v1 = (const volatile void *)a1;
  Destination = 0LL;
  if ( a1 >= MmUserProbeAddress )
  {
    v1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v1, 0x10uLL);
  if ( !*((_QWORD *)&Destination + 1) || !(_QWORD)Destination )
  {
    return 3221225485LL;
  }
  v2 = -1073741811;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v9);
  SURFREF::SURFREF((SURFREF *)v7);
  LOBYTE(v3) = 5;
  v4 = HmgShareLockCheckIgnoreStockBit(*((__int64 *)&Destination + 1), v3);
  v8 = v4;
  if ( v4 && *(_QWORD *)(v4 + 224) )
  {
    v2 = 0;
  }
  SURFREF::~SURFREF((SURFREF *)v7);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v9);
  if ( v2 >= 0 )
  {
    if ( !(unsigned int)GrepDeleteDC(Destination, 0x1000000LL) )
    {
      v2 = -1073741811;
    }
    if ( v2 >= 0 && !(unsigned int)bDeleteSurface(*((__int64 *)&Destination + 1)) )
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v2;
}
