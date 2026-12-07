/*
 * XREFs of ?QueryAllocationResidency@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@E@Z
 * Callers:
 *     DxgkQueryAllocationResidency
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?VidMmQueryAllocationResidency@VIDMM_EXPORT@@QEAA?AW4_D3DKMT_ALLOCATIONRESIDENCYSTATUS@@PEAVVIDMM_GLOBAL@@PEBUVIDMM_MULTI_ALLOC@@@Z
 *     ?VmBusSendQueryAllocationResidency@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@@Z
 *     DxgkLogInternalTriageEvent
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DXGDEVICE::QueryAllocationResidency(
        DXGDEVICE *this,
        struct _D3DKMT_QUERYALLOCATIONRESIDENCY *a2,
        char a3)
{
  D3DKMT_HANDLE hResource; // r8d
  ULONG_PTR j; // rsi
  D3DKMT_ALLOCATIONRESIDENCYSTATUS v9; // eax
  volatile void *pResidencyStatus; // rcx
  __int64 AllocationCount; // rax
  __int64 i; // rsi
  const D3DKMT_HANDLE *v13; // rdx
  unsigned int v14; // r8d
  __int64 v15; // r9
  D3DKMT_ALLOCATIONRESIDENCYSTATUS AllocationResidency; // edx
  D3DKMT_ALLOCATIONRESIDENCYSTATUS *v17; // rcx
  _EX_RUNDOWN_REF *v18; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v19[48]; // [rsp+58h] [rbp-30h] BYREF
  D3DKMT_ALLOCATIONRESIDENCYSTATUS Source; // [rsp+98h] [rbp+10h] BYREF
  D3DKMT_ALLOCATIONRESIDENCYSTATUS v21; // [rsp+A8h] [rbp+20h] BYREF

  v21 = 0;
  hResource = a2->hResource;
  if ( hResource && a2->AllocationCount )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 7211;
    return 3221225485LL;
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAllocationResidency(
             (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4712LL),
             *((struct DXGPROCESS **)this + 5),
             this,
             a3,
             a2);
  }
  if ( !hResource )
  {
    AllocationCount = a2->AllocationCount;
    if ( (_DWORD)AllocationCount )
    {
      Source = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= a2->AllocationCount )
        {
          return 0LL;
        }
        if ( a3 )
        {
          v13 = &a2->phAllocationList[i];
          if ( (unsigned __int64)v13 >= MmUserProbeAddress )
          {
            v13 = (const D3DKMT_HANDLE *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(&Source, v13, 4uLL);
          v14 = Source;
        }
        else
        {
          v14 = a2->phAllocationList[i];
          Source = v14;
        }
        DXGPROCESS::GetAllocationSafe(*((_QWORD *)this + 5), (DXGALLOCATIONREFERENCE *)&v18, v14);
        if ( !v18 )
        {
          break;
        }
        v15 = *((_QWORD *)this + 2);
        if ( *(_QWORD *)(*(_QWORD *)(v18[1].Count + 16) + 16LL) != *(_QWORD *)(v15 + 16) )
        {
          WdLogSingleEntry3(2LL, (__int64)this, (__int64)v18, -1073741811LL);
          WdLogGlobalForLineNumber = 7348;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
            (__int64)this,
            (__int64)v18,
            -1073741811LL,
            0LL,
            0LL);
          goto LABEL_37;
        }
        AllocationResidency = (unsigned int)VIDMM_EXPORT::VidMmQueryAllocationResidency(
                                              *(VIDMM_EXPORT **)(v15 + 760),
                                              *(struct VIDMM_GLOBAL **)(v15 + 768),
                                              (const struct VIDMM_MULTI_ALLOC *)v18[3].Count);
        v21 = AllocationResidency;
        if ( a3 )
        {
          v17 = &a2->pResidencyStatus[i];
          if ( (unsigned __int64)v17 >= MmUserProbeAddress )
          {
            v17 = (D3DKMT_ALLOCATIONRESIDENCYSTATUS *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v17, &v21, 4uLL);
        }
        else
        {
          a2->pResidencyStatus[i] = AllocationResidency;
        }
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v18);
      }
      WdLogSingleEntry3(3LL, (__int64)this, (unsigned int)Source, -1073741811LL);
      WdLogGlobalForLineNumber = 7339;
LABEL_37:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v18);
      return 3221225485LL;
    }
    WdLogSingleEntry3(3LL, (__int64)this, AllocationCount, -1073741811LL);
    WdLogGlobalForLineNumber = 7393;
    return 3221225485LL;
  }
  DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v18, hResource);
  if ( !v18 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, a2->hResource, -1073741811LL);
    WdLogGlobalForLineNumber = 7229;
LABEL_9:
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v18);
    return 3221225485LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v18[1].Count + 16) + 16LL) != *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
  {
    WdLogSingleEntry3(2LL, (__int64)this, (__int64)v18, -1073741811LL);
    WdLogGlobalForLineNumber = 7238;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match resource 0x%p owner, returning 0x%I64x",
      (__int64)this,
      (__int64)v18,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_9;
  }
  Source = D3DKMT_ALLOCATIONRESIDENCYSTATUS_RESIDENTINGPUMEMORY;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, (struct DXGFASTMUTEX *const)&v18[10], 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  for ( j = v18[3].Count; j; j = *(_QWORD *)(j + 64) )
  {
    v9 = (unsigned int)VIDMM_EXPORT::VidMmQueryAllocationResidency(
                         *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                         *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                         *(const struct VIDMM_MULTI_ALLOC **)(j + 24));
    v21 = v9;
    if ( v9 == D3DKMT_ALLOCATIONRESIDENCYSTATUS_NOTRESIDENT )
    {
      Source = D3DKMT_ALLOCATIONRESIDENCYSTATUS_NOTRESIDENT;
      break;
    }
    if ( v9 == D3DKMT_ALLOCATIONRESIDENCYSTATUS_RESIDENTINSHAREDMEMORY
      && Source != D3DKMT_ALLOCATIONRESIDENCYSTATUS_NOTRESIDENT )
    {
      Source = D3DKMT_ALLOCATIONRESIDENCYSTATUS_RESIDENTINSHAREDMEMORY;
    }
  }
  if ( a3 )
  {
    pResidencyStatus = a2->pResidencyStatus;
    if ( (unsigned __int64)pResidencyStatus >= MmUserProbeAddress )
    {
      pResidencyStatus = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(pResidencyStatus, &Source, 4uLL);
  }
  else
  {
    *a2->pResidencyStatus = Source;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v18);
  return 0LL;
}
