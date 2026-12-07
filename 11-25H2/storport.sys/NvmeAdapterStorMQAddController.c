/*
 * XREFs of NvmeAdapterStorMQAddController
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterDeleteNvmeController
 *     NvmeControllerAcquireRundown
 *     NvmeControllerAllocateInternalBuffer
 *     RaidAllocatePool
 *     RaidNtStatusToStorStatus
 */

__int64 __fastcall NvmeAdapterStorMQAddController(__int64 a1, int a2, _QWORD *a3)
{
  int InternalBuffer; // ebx
  PVOID Pool; // rax
  PHYSICAL_ADDRESS v8; // rcx
  unsigned int v9; // eax
  PHYSICAL_ADDRESS **v10; // rdx
  PHYSICAL_ADDRESS *v11; // rax
  PHYSICAL_ADDRESS *v13; // [rsp+50h] [rbp+20h] BYREF

  v13 = 0LL;
  if ( a1 && a3 )
  {
    *a3 = 0LL;
    if ( *(_DWORD *)(a1 + 84) == 1 )
    {
      InternalBuffer = NvmeAdapterCreateNvmeController(a1, 0LL, 0, 0LL, &v13);
      if ( InternalBuffer >= 0 )
      {
        LOBYTE(v13[216].LowPart) = 1;
        v13[122].LowPart = 0;
        Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(a2 + 64), 0x52436152u, *(void **)(a1 + 8));
        v13[206].QuadPart = (__int64)Pool;
        v8 = v13[206];
        if ( v8.QuadPart )
        {
          if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
          {
            v9 = *(_DWORD *)(a1 + 1008);
          }
          else
          {
            v9 = 0x80000000;
          }
          *(_DWORD *)(v8.QuadPart + 8) = v9;
          *(_QWORD *)v13[206].QuadPart = v13;
          InternalBuffer = NvmeControllerAllocateInternalBuffer(v13, a1 + 176);
          if ( InternalBuffer < 0 || (InternalBuffer = NvmeControllerAcquireRundown((__int64)v13), InternalBuffer < 0) )
          {
            NvmeAdapterDeleteNvmeController((__int64 *)&v13);
          }
          else
          {
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1176), 1u);
            v10 = *(PHYSICAL_ADDRESS ***)(a1 + 1296);
            v11 = v13 + 14;
            if ( *v10 != (PHYSICAL_ADDRESS *)(a1 + 1288) )
            {
              __fastfail(3u);
            }
            v11->QuadPart = a1 + 1288;
            v11[1].QuadPart = (__int64)v10;
            *v10 = v11;
            *(_QWORD *)(a1 + 1296) = v11;
            ++*(_DWORD *)(a1 + 1304);
            ExReleaseResourceLite((PERESOURCE)(a1 + 1176));
            KeLeaveCriticalRegion();
            if ( a2 )
            {
              *a3 = v13[206].QuadPart + 64;
            }
          }
        }
        else
        {
          NvmeAdapterDeleteNvmeController((__int64 *)&v13);
          InternalBuffer = -1073741670;
        }
      }
    }
    else
    {
      InternalBuffer = -1073741661;
    }
  }
  else
  {
    InternalBuffer = -1073741811;
  }
  return RaidNtStatusToStorStatus(InternalBuffer);
}
