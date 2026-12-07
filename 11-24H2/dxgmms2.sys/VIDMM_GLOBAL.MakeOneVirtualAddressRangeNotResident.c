/*
 * XREFs of ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_MEMORY_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?MakeVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callees:
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?FlushGpuVaTlb@VIDMM_GLOBAL@@QEAAXIU_D3DGPU_PHYSICAL_ADDRESS@@PEAVVIDMM_PROCESS@@PEAX_K3@Z
 *     ?GetKmdProcessHandle@VIDMM_PROCESS@@QEBAPEAXK@Z
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall VIDMM_GLOBAL::MakeOneVirtualAddressRangeNotResident(VIDMM_GLOBAL *this, struct VIDMM_ALLOC *a2)
{
  __int64 v4; // rbp
  __int64 **v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rdi
  _QWORD *v9; // rdi
  unsigned int v10; // eax
  size_t v11; // rbx
  unsigned int v12; // r13d
  int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 **v16; // r14
  __int64 *i; // r15
  __int64 j; // rdi
  __int64 **v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rbx
  __int64 v23; // rbx
  VIDMM_GLOBAL *v24; // r14
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // r12
  unsigned int *v27; // rdx
  __int64 *v28; // rcx
  __int64 v29; // rcx
  void *KmdProcessHandle; // rax
  unsigned int v31; // eax
  struct VIDMM_PROCESS *v32; // r9
  __int64 v33; // rdi
  __int64 **v34; // rbx
  __int64 v35; // rcx
  bool IsGpuVaIoMmuGlobalSupported; // al
  __int64 *v37; // rdx
  unsigned int v38; // r8d
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rcx
  _DWORD v42[4]; // [rsp+40h] [rbp-478h] BYREF
  struct _D3DGPU_PHYSICAL_ADDRESS v43; // [rsp+50h] [rbp-468h]
  struct _D3DGPU_PHYSICAL_ADDRESS v44; // [rsp+60h] [rbp-458h] BYREF
  unsigned __int64 v45[64]; // [rsp+70h] [rbp-448h] BYREF
  unsigned __int64 v46[64]; // [rsp+270h] [rbp-248h] BYREF

  *((_BYTE *)a2 + 26) = 0;
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  if ( (*(_DWORD *)(v4 + 96) & 2) != 0 )
  {
    v33 = *(_DWORD *)(**(_QWORD **)a2 + 24LL) & 0x3F;
    v34 = (__int64 **)(*(_QWORD *)(v4 + 16) + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL));
    if ( !*v34 )
    {
      return;
    }
    v35 = **v34;
    if ( !*(_DWORD *)(v35 + 40928) )
    {
      return;
    }
    IsGpuVaIoMmuGlobalSupported = DXGADAPTER::IsGpuVaIoMmuGlobalSupported(*(DXGADAPTER **)(v35 + 24));
    v37 = *v34;
    if ( IsGpuVaIoMmuGlobalSupported )
    {
      v9 = *(_QWORD **)(*v37 + 44504);
    }
    else if ( (*(_DWORD *)(v4 + 96) & 2) != 0 )
    {
      v9 = *(_QWORD **)(*v37 + 8 * v33 + 40416);
    }
    else
    {
      v9 = (_QWORD *)v37[23];
    }
  }
  else
  {
    v5 = (__int64 **)(*(_QWORD *)(v4 + 16) + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL));
    if ( !*v5 )
    {
      return;
    }
    v6 = **v5;
    if ( !*(_DWORD *)(v6 + 40928) )
    {
      return;
    }
    v7 = *(_QWORD *)(v6 + 24);
    v42[0] = 0;
    SysMmQueryIommuState(*(const struct SYSMM_ADAPTER **)(v7 + 224), (union SYSMM_IOMMU_STATE *)v42);
    if ( (v42[0] & 8) != 0 )
    {
      v9 = *(_QWORD **)(**v5 + 44504);
    }
    else
    {
      v8 = *v5;
      if ( (*(_DWORD *)(v4 + 96) & 2) != 0 )
      {
        v9 = *(_QWORD **)(*v8 + 0x800009DD8LL);
      }
      else
      {
        v9 = (_QWORD *)v8[23];
      }
    }
  }
  if ( v9 )
  {
    v10 = *((_DWORD *)this + 1736);
    if ( v10 )
    {
      v11 = 8LL * v10;
      memset(v46, -1, v11);
      memset(v45, 0, v11 & 0xFFFFFFFFFFFFFFF8uLL);
    }
    v12 = 0;
    v13 = 0;
    if ( (struct _KTHREAD *)v9[8] != KeGetCurrentThread() )
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx(v9 + 7, 0) )
      {
        DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(v9 + 7), v14, v15);
        ExAcquirePushLockExclusiveEx(v9 + 7, 0);
      }
      v13 = 2;
      v9[8] = KeGetCurrentThread();
    }
    v16 = (__int64 **)((char *)a2 + 128);
    for ( i = *v16; i != (__int64 *)v16; i = (__int64 *)*i )
    {
      if ( (i[5] & 0x1C00) != 0 )
      {
        CVirtualAddressAllocator::UncommitVirtualAddressRange(
          (CVirtualAddressAllocator *)v9,
          (struct VIDMM_MAPPED_VA_RANGE *)(i - 4),
          0LL,
          0);
        v38 = *((_DWORD *)i + 10);
        v39 = v46[(v38 >> 4) & 0x3F];
        if ( v39 >= i[9] )
        {
          v39 = i[9];
        }
        v40 = i[10];
        v46[(*((_DWORD *)i + 10) >> 4) & 0x3F] = v39;
        v41 = v45[(v38 >> 4) & 0x3F];
        if ( v41 <= v40 )
        {
          v41 = v40;
        }
        v45[(v38 >> 4) & 0x3F] = v41;
        _bittestandset((int *)&v12, (v38 >> 4) & 0x3F);
      }
    }
    if ( v13 == 2 )
    {
      v9[8] = 0LL;
      ExReleasePushLockExclusiveEx(v9 + 7, 0);
      KeLeaveCriticalRegion();
    }
    if ( (*((_BYTE *)this + 40936) & 2) != 0 )
    {
      for ( j = 0LL; v12; v12 >>= 1 )
      {
        if ( (v12 & 1) != 0 )
        {
          v19 = (__int64 **)(*(_QWORD *)(v4 + 16) + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL));
          if ( *v19 && (v20 = **v19, *(_DWORD *)(v20 + 40928)) )
          {
            v21 = *(_QWORD *)(v20 + 24);
            v42[0] = 0;
            SysMmQueryIommuState(*(const struct SYSMM_ADAPTER **)(v21 + 224), (union SYSMM_IOMMU_STATE *)v42);
            if ( (v42[0] & 8) != 0 )
            {
              v23 = *(_QWORD *)(**v19 + 44504);
            }
            else
            {
              v22 = *v19;
              if ( (*(_DWORD *)(v4 + 96) & 2) != 0 )
              {
                v23 = *(_QWORD *)(*v22 + 8 * j + 40416);
              }
              else
              {
                v23 = v22[23];
              }
            }
          }
          else
          {
            v23 = 0LL;
          }
          v24 = *(VIDMM_GLOBAL **)(v23 + 88);
          v25 = v45[j];
          v26 = v46[j];
          if ( !*((_BYTE *)v24 + 40940) && v26 <= v25 )
          {
            v27 = (unsigned int *)(32LL * (unsigned int)j + *(_QWORD *)(v23 + 120));
            v28 = *(__int64 **)(*(_QWORD *)v27 + 16LL);
            if ( v28 )
            {
              v29 = *v28;
              if ( *(_QWORD *)(v29 + 64) )
              {
                *(_QWORD *)&v43.SegmentId = v27[6];
                v43.SegmentOffset = *(_QWORD *)(v29 + 72);
                KmdProcessHandle = *(void **)(v23 + 112);
                if ( !KmdProcessHandle )
                {
                  v31 = VIDMM_GLOBAL::AdapterId(v24);
                  KmdProcessHandle = (void *)VIDMM_PROCESS::GetKmdProcessHandle(*(VIDMM_PROCESS **)(v23 + 96), v31);
                  *(_QWORD *)(v23 + 112) = KmdProcessHandle;
                }
                v32 = *(struct VIDMM_PROCESS **)(v23 + 96);
                v44 = v43;
                VIDMM_GLOBAL::FlushGpuVaTlb(v24, j, &v44, v32, KmdProcessHandle, v26, v25);
              }
            }
          }
        }
        j = (unsigned int)(j + 1);
      }
    }
  }
}
