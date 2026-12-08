/*
 * XREFs of ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmGetDevicePagingQueue@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@IPEAPEAUVIDMM_PAGING_QUEUE@@PEAPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmMakeResident@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K3@Z
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     ?VidMmWaitForFences@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     ?VmBusSendWaitForSyncObjectFromCpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDXGIKEYEDMUTEX::OpenSharedSurfForDevice(DXGDXGIKEYEDMUTEX *this, struct DXGDEVICE *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int Resident; // edi
  __int64 TotalPrivateDriverDataSize; // r14
  UINT ResourcePrivateDriverDataSize; // r13d
  UINT v10; // r12d
  SIZE_T v11; // rcx
  __int64 v12; // rdi
  UINT NumAllocations; // edi
  _BYTE *Pool2; // rcx
  void *v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // r14d
  __int64 v19; // r13
  unsigned int v20; // eax
  __int64 v21; // r8
  int v22; // ecx
  _EX_RUNDOWN_REF *v23; // rdx
  _EX_RUNDOWN_REF *v24; // rdx
  char v25; // r12
  __int64 v26; // r14
  ULONG_PTR Count; // r13
  struct DXGPROCESS *Current; // rax
  char v29; // r15
  char v30; // r15
  __int64 v31; // rcx
  int v32; // eax
  D3DKMT_HANDLE v33; // r8d
  __int64 v34; // [rsp+28h] [rbp-D8h]
  unsigned __int64 PagingFenceValue; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  struct VIDMM_PAGING_QUEUE *v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h]
  struct DXGPROCESS *v39; // [rsp+70h] [rbp-90h]
  _EX_RUNDOWN_REF *v40; // [rsp+78h] [rbp-88h] BYREF
  _EX_RUNDOWN_REF *v41; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v43; // [rsp+90h] [rbp-70h] BYREF
  void *v44; // [rsp+98h] [rbp-68h]
  struct _D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE v45; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v46[16]; // [rsp+C8h] [rbp-38h] BYREF
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU v47; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v48[14]; // [rsp+100h] [rbp+0h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS v49; // [rsp+170h] [rbp+70h] BYREF
  PVOID P; // [rsp+1E0h] [rbp+E0h]
  _BYTE v51[320]; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v52; // [rsp+328h] [rbp+228h]

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)a2 + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 234;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      234LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = *(_QWORD *)this;
  memset(&v45, 0, sizeof(v45));
  Resident = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>((__int64)a2, &v45, v4, v5);
  if ( Resident < 0 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    WdLogGlobalForLineNumber = 241;
    return (unsigned int)Resident;
  }
  TotalPrivateDriverDataSize = v45.TotalPrivateDriverDataSize;
  ResourcePrivateDriverDataSize = v45.ResourcePrivateDriverDataSize;
  v10 = v45.TotalPrivateDriverDataSize + v45.ResourcePrivateDriverDataSize;
  if ( v45.TotalPrivateDriverDataSize + v45.ResourcePrivateDriverDataSize < v45.TotalPrivateDriverDataSize )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 250;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Overflow while calculating buffer size",
      250LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v11 = v10 + v45.PrivateRuntimeDataSize;
    if ( (unsigned int)v11 >= v10 )
    {
      v12 = (unsigned int)v11;
      v44 = operator new[](v11, 0x674D444Fu, POOL_FLAG_PAGED);
      if ( !v44 )
      {
        WdLogSingleEntry2(6LL, (__int64)this, (unsigned int)v12);
        WdLogGlobalForLineNumber = 265;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"KeyedMutex 0x%I64x failed to allocate PrivateDriverData buffer of 0x%I64d bytes",
          (__int64)this,
          v12,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      memset(v48, 0, 0x68uLL);
      P = 0LL;
      v52 = 0;
      NumAllocations = v45.NumAllocations;
      if ( v45.NumAllocations <= 4 )
      {
        Pool2 = v51;
        P = v51;
        if ( v45.NumAllocations )
        {
          memset(v51, 0, 80LL * v45.NumAllocations);
          Pool2 = P;
        }
      }
      else
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v45.NumAllocations < 0x50 )
        {
          goto LABEL_30;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 80LL * v45.NumAllocations, 'KgxD');
        P = Pool2;
      }
      v52 = NumAllocations;
      if ( Pool2 )
      {
        LODWORD(v48[0]) = *((_DWORD *)a2 + 117);
        v15 = (void *)v48[9];
        if ( (_DWORD)TotalPrivateDriverDataSize )
        {
          v15 = v44;
        }
        LODWORD(v48[2]) = NumAllocations;
        v48[9] = v15;
        v48[3] = Pool2;
        LODWORD(v48[8]) = TotalPrivateDriverDataSize;
        if ( ResourcePrivateDriverDataSize )
        {
          v48[7] = (char *)v44 + TotalPrivateDriverDataSize;
        }
        LODWORD(v48[6]) = ResourcePrivateDriverDataSize;
        if ( v45.PrivateRuntimeDataSize )
        {
          v48[5] = (char *)v44 + v10;
        }
        v16 = *(_QWORD *)this;
        LODWORD(v48[4]) = v45.PrivateRuntimeDataSize;
        Resident = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
                     a2,
                     (__int64)v48,
                     0,
                     v16,
                     0,
                     0LL,
                     0,
                     0LL,
                     0LL,
                     0LL);
        if ( Resident < 0 )
        {
          WdLogSingleEntry2(4LL, (__int64)this, *(_QWORD *)this);
          WdLogGlobalForLineNumber = 461;
LABEL_64:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v44);
          if ( P != v51 )
          {
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
            }
          }
          return (unsigned int)Resident;
        }
        v17 = *((_QWORD *)this + 1);
        v18 = v48[10];
        *((_DWORD *)this + 22) = v48[10];
        v19 = *(_QWORD *)(v17 + 40);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v19 + 248));
        v20 = (v18 >> 6) & 0xFFFFFF;
        if ( v20 < *(_DWORD *)(v19 + 296)
          && (v21 = *(_QWORD *)(v19 + 280), ((v18 >> 25) & 0x60) == (*(_BYTE *)(v21 + 16LL * v20 + 8) & 0x60))
          && (*(_DWORD *)(v21 + 16LL * v20 + 8) & 0x2000) == 0
          && (v22 = *(_DWORD *)(v21 + 16LL * v20 + 8) & 0x1F) != 0 )
        {
          if ( v22 == 4 )
          {
            v23 = *(_EX_RUNDOWN_REF **)(v21 + 16LL * v20);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            v23 = 0LL;
          }
        }
        else
        {
          v23 = 0LL;
        }
        DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v40, v23);
        _InterlockedDecrement((volatile signed __int32 *)(v19 + 264));
        ExReleasePushLockSharedEx((PULONG_PTR)(v19 + 248), 0);
        KeLeaveCriticalRegion();
        if ( !v40 )
        {
          WdLogSingleEntry2(2LL, (__int64)this, *((unsigned int *)this + 22));
          v34 = *((unsigned int *)this + 22);
          WdLogGlobalForLineNumber = 455;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"KeyedMutex 0x%I64x failed to find resource for handle 0x%I64x",
            (__int64)this,
            v34,
            0LL,
            0LL,
            0LL);
          Resident = -1073741811;
          goto LABEL_62;
        }
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v46, (struct DXGFASTMUTEX *const)&v40[10], 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v46);
        v24 = v40;
        v25 = 0;
        *((_DWORD *)this + 23) = *(_DWORD *)(v40[3].Count + 16);
        v26 = *((_QWORD *)a2 + 2);
        PagingFenceValue = 0LL;
        v37 = 0LL;
        v43 = 0LL;
        Count = v24[3].Count;
        Current = DXGPROCESS::GetCurrent();
        v29 = *((_BYTE *)a2 + 1917);
        v39 = Current;
        v38 = *(_QWORD *)(v26 + 16);
        v30 = v29 & 1;
        if ( !v30
          && (DXGDEVICE::UmdManagesResidency(a2)
           || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 2516LL) & 0x40) != 0) )
        {
          VIDMM_EXPORT::VidMmGetDevicePagingQueue(
            *(VIDMM_EXPORT **)(v26 + 760),
            *((struct VIDMM_DEVICE **)a2 + 99),
            (*(_DWORD *)(Count + 72) >> 12) & 0x3F,
            &v37,
            &v43);
        }
        if ( DXGDEVICE::UmdManagesResidency(a2) )
        {
          v36 = 0LL;
          v42 = 0LL;
          if ( v30 )
          {
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v41, (_EX_RUNDOWN_REF *)Count);
            Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                         (DXG_GUEST_VIRTUALGPU_VMBUS *)(v38 + 4712),
                         *((_DWORD *)v39 + 122),
                         *((_DWORD *)a2 + 118),
                         0,
                         (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                         1u,
                         (const struct DXGALLOCATIONREFERENCE *)&v41,
                         &v36,
                         &v42);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v41);
          }
          else
          {
            Resident = VIDMM_EXPORT::VidMmMakeResident(
                         *(VIDMM_EXPORT **)(v26 + 760),
                         *(struct VIDMM_GLOBAL **)(v26 + 768),
                         v37,
                         (struct VIDMM_MULTI_ALLOC **)(Count + 24),
                         1u,
                         3u,
                         &v36,
                         &v42);
          }
          if ( Resident < 0 )
          {
            WdLogSingleEntry1(3LL, Resident);
            WdLogGlobalForLineNumber = 379;
LABEL_60:
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v46);
LABEL_62:
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v40);
            goto LABEL_64;
          }
          if ( Resident == 259 )
          {
            v25 = 1;
            PagingFenceValue = v36;
            Resident = 0;
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 2516LL) & 0x40) != 0 )
        {
          memset(&v49, 0, sizeof(v49));
          v31 = *(_QWORD *)(v26 + 16);
          v49.Protection.Value = 1LL;
          v49.MinimumAddress = *(_QWORD *)(v31 + 3000);
          v49.MaximumAddress = *(_QWORD *)(v31 + 3008);
          if ( v30 )
          {
            v32 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                    (DXG_GUEST_VIRTUALGPU_VMBUS *)(v38 + 4712),
                    *((_DWORD *)v39 + 122),
                    a2,
                    0,
                    *(_DWORD *)(Count + 16),
                    &v49);
          }
          else
          {
            v32 = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                    *(VIDMM_EXPORT **)(v26 + 760),
                    *(struct VIDMM_GLOBAL **)(v26 + 768),
                    v37,
                    *(struct VIDMM_MULTI_ALLOC **)(Count + 24),
                    &v49,
                    1,
                    0xFFFFFFFE);
          }
          Resident = v32;
          if ( v32 >= 0 )
          {
            if ( v32 == 259 )
            {
              Resident = 0;
              PagingFenceValue = v49.PagingFenceValue;
              goto LABEL_55;
            }
          }
          else
          {
            WdLogSingleEntry1(3LL, v32);
            WdLogGlobalForLineNumber = 422;
          }
        }
        if ( !v25 )
        {
          goto LABEL_60;
        }
LABEL_55:
        if ( v30 )
        {
          v33 = *((_DWORD *)a2 + 118);
          v47.ObjectHandleArray = 0LL;
          v47.hDevice = v33;
          *(_OWORD *)&v47.hAsyncEvent = 0LL;
          v47.ObjectCount = 1;
          v47.FenceValueArray = &PagingFenceValue;
          Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(
                       (struct DXGADAPTER **)(v38 + 4712),
                       v39,
                       v33,
                       &v47,
                       1u);
        }
        else
        {
          VIDMM_EXPORT::VidMmWaitForFences(
            *(VIDMM_EXPORT **)(v26 + 760),
            *(struct VIDMM_GLOBAL **)(v26 + 768),
            &v43,
            &PagingFenceValue);
        }
        goto LABEL_60;
      }
LABEL_30:
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 277;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for D3DDDI_OPENALLOCATIONINFO2",
        277LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( P != v51 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 3221225495LL;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 256;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Overflow while calculating buffer size",
      256LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return 3221225621LL;
}
