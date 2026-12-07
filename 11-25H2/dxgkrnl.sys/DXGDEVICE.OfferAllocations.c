/*
 * XREFs of ?OfferAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_OFFERALLOCATIONS@@E@Z
 * Callers:
 *     DxgkOfferAllocations
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?VidMmOfferAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 *     ?VmBusSendOfferAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBU_D3DKMT_OFFERALLOCATIONS@@PEBI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DXGDEVICE::OfferAllocations(DXGDEVICE *this, struct _D3DKMT_OFFERALLOCATIONS *a2, char a3)
{
  unsigned int v5; // edi
  _EX_RUNDOWN_REF *v6; // rbx
  __int64 NumAllocations; // r15
  D3DKMT_HANDLE *pResources; // rdx
  const D3DKMT_HANDLE *HandleList; // r12
  const unsigned int *v10; // r13
  _BYTE *Pool2; // rcx
  UINT i; // r15d
  const D3DKMT_HANDLE *v13; // rdx
  UINT k; // r15d
  DXGALLOCATIONREFERENCE *AllocationSafe; // r12
  struct DXGTHREAD *v16; // rax
  ULONG_PTR Count; // rdx
  int v18; // eax
  unsigned int v19; // r12d
  UINT v20; // r12d
  struct DXGTHREAD *v21; // rax
  unsigned int v23; // ebx
  __int64 v24; // r15
  ULONG_PTR j; // r15
  struct VIDMM_MULTI_ALLOC *v26; // r8
  int v27; // eax
  unsigned int v28; // r13d
  __int64 v29; // rbx
  struct DXGPROCESS *Current; // rax
  _EX_RUNDOWN_REF *v32; // [rsp+58h] [rbp-C0h] BYREF
  const unsigned int *v33; // [rsp+60h] [rbp-B8h]
  _EX_RUNDOWN_REF *v34; // [rsp+68h] [rbp-B0h] BYREF
  _BYTE v35[16]; // [rsp+70h] [rbp-A8h] BYREF
  _EX_RUNDOWN_REF *v36; // [rsp+80h] [rbp-98h] BYREF
  PVOID P; // [rsp+90h] [rbp-88h]
  _BYTE v38[64]; // [rsp+98h] [rbp-80h] BYREF
  int v39; // [rsp+D8h] [rbp-40h]

  v32 = (_EX_RUNDOWN_REF *)this;
  v5 = 0;
  v6 = 0LL;
  v34 = 0LL;
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3069LL) )
  {
    WdLogSingleEntry2(4LL, (__int64)this, 0LL);
    WdLogGlobalForLineNumber = 8456;
    goto LABEL_48;
  }
  NumAllocations = a2->NumAllocations;
  if ( !(_DWORD)NumAllocations )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8465;
    goto LABEL_47;
  }
  pResources = a2->pResources;
  HandleList = a2->HandleList;
  if ( (pResources != 0LL) == (HandleList != 0LL) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8474;
LABEL_47:
    v5 = -1073741811;
LABEL_48:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v34);
    return v5;
  }
  if ( pResources )
  {
    HandleList = pResources;
  }
  v10 = HandleList;
  v33 = HandleList;
  Pool2 = 0LL;
  P = 0LL;
  v39 = 0;
  if ( (unsigned int)NumAllocations <= 0x10 )
  {
    P = v38;
    memset(v38, 0, 4LL * (unsigned int)NumAllocations);
    Pool2 = v38;
LABEL_8:
    v39 = NumAllocations;
    goto LABEL_9;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)NumAllocations >= 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * NumAllocations, 'KgxD');
    P = Pool2;
    goto LABEL_8;
  }
LABEL_9:
  if ( !a3 )
  {
    goto LABEL_16;
  }
  v10 = (const unsigned int *)Pool2;
  v33 = (const unsigned int *)Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry2(6LL, (__int64)this, a2->NumAllocations);
    WdLogGlobalForLineNumber = 8489;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Cannot allocate allocation handle array 0x%I64x",
      (__int64)this,
      a2->NumAllocations,
      0LL,
      0LL,
      0LL);
    if ( P != v38 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v39 = 0;
    v5 = -1073741801;
    goto LABEL_48;
  }
  for ( i = 0; i < a2->NumAllocations; ++i )
  {
    v13 = &HandleList[i];
    if ( (unsigned __int64)v13 >= MmUserProbeAddress )
    {
      v13 = (const D3DKMT_HANDLE *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory((volatile void *)&v10[i], v13, 4uLL);
  }
LABEL_16:
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) > 0x10u )
    {
      v29 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      Current = DXGPROCESS::GetCurrent();
      v23 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOfferAllocations(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(v29 + 4712),
              Current,
              this,
              a2,
              v10);
      if ( P != v38 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    else
    {
      if ( P != v38 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v23 = 0;
    }
    goto LABEL_45;
  }
  if ( a2->pResources )
  {
    v20 = 0;
LABEL_34:
    if ( v20 >= a2->NumAllocations )
    {
      goto LABEL_35;
    }
    v24 = v10[v20];
    DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v32, v10[v20]);
    if ( v32 )
    {
      if ( (DXGDEVICE *)v32[1].Count == this )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v35, (struct DXGFASTMUTEX *const)&v32[10], 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v35);
        for ( j = v32[3].Count; ; j = *(_QWORD *)(j + 64) )
        {
          if ( !j )
          {
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v35);
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v32);
            ++v20;
            v10 = v33;
            goto LABEL_34;
          }
          v26 = *(struct VIDMM_MULTI_ALLOC **)(j + 24);
          if ( !v26 )
          {
            WdLogSingleEntry1(2LL, j);
            WdLogGlobalForLineNumber = 8559;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Allocation 0x%p does not have a VidMm handle",
              j,
              0LL,
              0LL,
              0LL,
              0LL);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v35);
            goto LABEL_69;
          }
          v27 = VIDMM_EXPORT::VidMmOfferAllocation(
                  *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                  v26,
                  a2->Priority,
                  a2->Flags);
          v28 = v27;
          if ( v27 < 0 )
          {
            break;
          }
        }
        WdLogSingleEntry3(3LL, (__int64)this, j, v27);
        WdLogGlobalForLineNumber = 8574;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v35);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v32);
        if ( P != v38 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v23 = v28;
        goto LABEL_45;
      }
      WdLogSingleEntry3(2LL, (__int64)this, (__int64)v32, -1073741811LL);
      WdLogGlobalForLineNumber = 8545;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Resource 0x%p does not belong to the provided adapter, returning 0x%I64x",
        (__int64)this,
        (__int64)v32,
        -1073741811LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry3(3LL, (__int64)this, v24, -1073741811LL);
      WdLogGlobalForLineNumber = 8535;
    }
LABEL_69:
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v32);
LABEL_51:
    if ( P != v38 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v23 = -1073741811;
LABEL_45:
    P = 0LL;
    v39 = 0;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v34);
    return v23;
  }
  for ( k = 0; k < a2->NumAllocations; ++k )
  {
    LODWORD(v33) = v10[k];
    AllocationSafe = DXGPROCESS::GetAllocationSafe(
                       *((_QWORD *)this + 5),
                       (DXGALLOCATIONREFERENCE *)&v36,
                       (unsigned int)v33);
    if ( v6 )
    {
      ExReleaseRundownProtection(v6 + 11);
    }
    v6 = *(_EX_RUNDOWN_REF **)AllocationSafe;
    v34 = *(_EX_RUNDOWN_REF **)AllocationSafe;
    *(_QWORD *)AllocationSafe = 0LL;
    if ( v36 )
    {
      ExReleaseRundownProtection(v36 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v16 = DXGTHREAD::GetCurrent();
      if ( v16 )
      {
        if ( *((_DWORD *)v16 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v16 + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
    if ( !v6 )
    {
      WdLogSingleEntry3(3LL, (__int64)this, (unsigned int)v33, -1073741811LL);
      WdLogGlobalForLineNumber = 8594;
      goto LABEL_51;
    }
    if ( (DXGDEVICE *)v6[1].Count != this )
    {
      WdLogSingleEntry3(2LL, (__int64)this, (__int64)v6, -1073741811LL);
      WdLogGlobalForLineNumber = 8604;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Allocation 0x%p does not belong to the provided adapter, returning 0x%I64x",
        (__int64)this,
        (__int64)v6,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_51;
    }
    Count = v6[3].Count;
    if ( !Count )
    {
      WdLogSingleEntry1(2LL, (__int64)v6);
      WdLogGlobalForLineNumber = 8612;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Allocation 0x%p does not have a VidMm handle",
        (__int64)v6,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_51;
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                               + 760LL)
                                                                                   + 8LL)
                                                                       + 616LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
            Count,
            (unsigned int)a2->Priority,
            a2->Flags.Value);
    v19 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)v6, v18);
      WdLogGlobalForLineNumber = 8627;
      if ( P != v38 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v23 = v19;
      goto LABEL_45;
    }
  }
LABEL_35:
  if ( P != v38 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v39 = 0;
  if ( v6 )
  {
    ExReleaseRundownProtection(v6 + 11);
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
  {
    v21 = DXGTHREAD::GetCurrent();
    if ( v21 )
    {
      if ( *((_DWORD *)v21 + 12) )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v21 + 12), 0LL, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
  }
  return 0LL;
}
