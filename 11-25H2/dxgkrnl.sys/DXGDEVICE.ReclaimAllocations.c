/*
 * XREFs of ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 * Callers:
 *     DxgkReclaimAllocations
 *     DxgkReclaimAllocations2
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
 *     ?VmBusSendReclaimAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@PEBI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DXGDEVICE::ReclaimAllocations(
        DXGDEVICE *this,
        struct DXGPAGINGQUEUE *a2,
        struct _D3DKMT_RECLAIMALLOCATIONS2 *a3,
        char a4)
{
  unsigned int v7; // edi
  _EX_RUNDOWN_REF *v8; // rbx
  __int64 NumAllocations; // r15
  D3DKMT_HANDLE *pResources; // rdx
  unsigned int *HandleList; // r13
  unsigned int *v12; // r9
  _BYTE *Pool2; // rcx
  UINT j; // r12d
  unsigned int *v15; // rdx
  UINT m; // r12d
  DXGALLOCATIONREFERENCE *AllocationSafe; // r13
  struct DXGTHREAD *v18; // rax
  DXGDEVICE *Count; // r8
  ULONG_PTR v20; // r8
  __int64 v21; // r10
  int v22; // eax
  unsigned int v23; // r13d
  int v24; // r9d
  BOOL *pDiscarded; // rdx
  BOOL *v26; // rdx
  struct DXGTHREAD *v27; // rax
  struct DXGTHREAD *v29; // rax
  __int64 v30; // rax
  __int64 v31; // r15
  DXGDEVICE *v32; // r8
  ULONG_PTR v33; // r15
  int v34; // r13d
  __int64 v35; // r8
  __int64 v36; // r10
  int v37; // eax
  int v38; // ecx
  UINT k; // edx
  unsigned int v40; // ebx
  BOOL *v41; // rcx
  BOOL *v42; // rdx
  __int64 v43; // rbx
  struct DXGPROCESS *Current; // rax
  UINT i; // edx
  BOOL *v46; // r8
  unsigned int v48; // [rsp+54h] [rbp-104h]
  int v49; // [rsp+58h] [rbp-100h]
  _EX_RUNDOWN_REF *v50; // [rsp+60h] [rbp-F8h] BYREF
  _EX_RUNDOWN_REF *v51; // [rsp+68h] [rbp-F0h] BYREF
  int v52; // [rsp+70h] [rbp-E8h] BYREF
  BOOL v53; // [rsp+74h] [rbp-E4h] BYREF
  int v54; // [rsp+78h] [rbp-E0h]
  unsigned int *v55; // [rsp+80h] [rbp-D8h]
  DXGDEVICE *v56; // [rsp+88h] [rbp-D0h]
  UINT v57; // [rsp+90h] [rbp-C8h]
  struct DXGPAGINGQUEUE *v58; // [rsp+98h] [rbp-C0h]
  _BYTE v59[16]; // [rsp+A0h] [rbp-B8h] BYREF
  _EX_RUNDOWN_REF *v60; // [rsp+B0h] [rbp-A8h] BYREF
  PVOID P; // [rsp+C0h] [rbp-98h]
  _BYTE v62[64]; // [rsp+C8h] [rbp-90h] BYREF
  int v63; // [rsp+108h] [rbp-50h]

  v58 = a2;
  v56 = this;
  v7 = 0;
  v8 = 0LL;
  v51 = 0LL;
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3069LL) )
  {
    if ( a3->pDiscarded )
    {
      for ( i = 0; ; ++i )
      {
        v57 = i;
        if ( i >= a3->NumAllocations )
        {
          break;
        }
        v46 = &a3->pDiscarded[i];
        if ( a4 && (unsigned __int64)v46 >= MmUserProbeAddress )
        {
          v46 = (BOOL *)MmUserProbeAddress;
        }
        *v46 = 0;
      }
    }
    WdLogSingleEntry2(4LL, (__int64)this, 0LL);
    WdLogGlobalForLineNumber = 8674;
    goto LABEL_57;
  }
  NumAllocations = a3->NumAllocations;
  if ( !(_DWORD)NumAllocations )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8683;
    goto LABEL_56;
  }
  v48 = 0;
  pResources = a3->pResources;
  HandleList = (unsigned int *)a3->HandleList;
  if ( (pResources != 0LL) == (HandleList != 0LL) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8694;
LABEL_56:
    v7 = -1073741811;
LABEL_57:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v51);
    return v7;
  }
  if ( pResources )
  {
    HandleList = a3->pResources;
  }
  v12 = HandleList;
  v55 = HandleList;
  Pool2 = 0LL;
  P = 0LL;
  v63 = 0;
  if ( (unsigned int)NumAllocations <= 0x10 )
  {
    P = v62;
    memset(v62, 0, 4LL * (unsigned int)NumAllocations);
    Pool2 = v62;
LABEL_8:
    v63 = NumAllocations;
    v12 = HandleList;
    goto LABEL_9;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)NumAllocations >= 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * NumAllocations, 'KgxD');
    P = Pool2;
    goto LABEL_8;
  }
LABEL_9:
  if ( !a4 )
  {
    goto LABEL_16;
  }
  v12 = (unsigned int *)Pool2;
  v55 = (unsigned int *)Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry2(6LL, (__int64)this, a3->NumAllocations);
    WdLogGlobalForLineNumber = 8709;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Cannot allocate allocation handle array 0x%I64x",
      (__int64)this,
      a3->NumAllocations,
      0LL,
      0LL,
      0LL);
    if ( P != v62 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v63 = 0;
    v7 = -1073741801;
    goto LABEL_57;
  }
  for ( j = 0; j < a3->NumAllocations; ++j )
  {
    v15 = &HandleList[j];
    if ( (unsigned __int64)v15 >= MmUserProbeAddress )
    {
      v15 = (unsigned int *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&v12[j], v15, 4uLL);
    Pool2 = P;
    v12 = v55;
  }
LABEL_16:
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) > 0x10u )
    {
      v43 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      Current = DXGPROCESS::GetCurrent();
      v40 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReclaimAllocations(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(v43 + 4712),
              Current,
              this,
              (_EX_RUNDOWN_REF *)v58,
              a3,
              v55);
      if ( P != v62 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    else
    {
      if ( a3->pDiscarded )
      {
        for ( k = 0; k < a3->NumAllocations; ++k )
        {
          a3->pDiscarded[k] = 0;
        }
      }
      if ( P != v62 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v40 = 0;
    }
    goto LABEL_97;
  }
  if ( !a3->pResources )
  {
    for ( m = 0; ; ++m )
    {
      if ( m >= a3->NumAllocations )
      {
        goto LABEL_41;
      }
      v54 = v12[m];
      AllocationSafe = DXGPROCESS::GetAllocationSafe(*((_QWORD *)this + 5), (DXGALLOCATIONREFERENCE *)&v60, v54);
      if ( v8 )
      {
        ExReleaseRundownProtection(v8 + 11);
      }
      v8 = *(_EX_RUNDOWN_REF **)AllocationSafe;
      v51 = *(_EX_RUNDOWN_REF **)AllocationSafe;
      *(_QWORD *)AllocationSafe = 0LL;
      if ( v60 )
      {
        ExReleaseRundownProtection(v60 + 11);
      }
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
      {
        v18 = DXGTHREAD::GetCurrent();
        if ( v18 )
        {
          if ( *((_DWORD *)v18 + 12) )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v18 + 12), 0LL, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
      }
      if ( !v8 )
      {
        break;
      }
      Count = (DXGDEVICE *)v8[1].Count;
      if ( Count != this )
      {
        WdLogSingleEntry2(2LL, (__int64)this, (__int64)Count);
        WdLogGlobalForLineNumber = 8879;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Mismatch between device and allocation device. Device: 0x%I64x, Allocation Device: 0x%I64x",
          (__int64)this,
          v8[1].Count,
          0LL,
          0LL,
          0LL);
        goto LABEL_60;
      }
      v20 = v8[3].Count;
      if ( !v20 )
      {
        WdLogSingleEntry1(2LL, (__int64)v8);
        WdLogGlobalForLineNumber = 8887;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Allocation 0x%p does not have a VidMm handle",
          (__int64)v8,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_60;
      }
      v53 = 0;
      if ( v58 )
      {
        v21 = *((_QWORD *)v58 + 4);
      }
      else
      {
        v21 = 0LL;
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, ULONG_PTR, UINT64 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                                                + 8LL)
                                                                                    + 624LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
              v21,
              v20,
              &a3->PagingFenceValue,
              (unsigned __int64)&v53 & ((unsigned __int128)-(__int128)(unsigned __int64)a3->pDiscarded >> 64));
      v23 = v22;
      if ( v22 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, (__int64)v8, v22);
        WdLogGlobalForLineNumber = 8904;
        if ( P != v62 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v63 = 0;
        ExReleaseRundownProtection(v8 + 11);
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
        {
          v29 = DXGTHREAD::GetCurrent();
          if ( v29 )
          {
            if ( *((_DWORD *)v29 + 12) )
            {
              WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v29 + 12), 0LL, 0LL);
              WdLogGlobalForLineNumber = 73;
            }
          }
        }
        return v23;
      }
      v24 = v48;
      if ( v22 == 259 )
      {
        v24 = 259;
      }
      v48 = v24;
      pDiscarded = a3->pDiscarded;
      if ( pDiscarded )
      {
        if ( a4 )
        {
          v26 = &pDiscarded[m];
          if ( (unsigned __int64)v26 >= MmUserProbeAddress )
          {
            v26 = (BOOL *)MmUserProbeAddress;
          }
          *v26 = v53;
        }
        else
        {
          pDiscarded[m] = v53;
        }
      }
      Pool2 = P;
      v12 = v55;
    }
    WdLogSingleEntry3(3LL, (__int64)this, (unsigned int)v54, -1073741811LL);
    WdLogGlobalForLineNumber = 8870;
LABEL_60:
    if ( P != v62 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v63 = 0;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v51);
    return 3221225485LL;
  }
  v30 = 0LL;
LABEL_63:
  v49 = v30;
  if ( (unsigned int)v30 < a3->NumAllocations )
  {
    v31 = v12[v30];
    DXGPROCESS::GetResourceSafe(*((_QWORD *)this + 5), (DXGRESOURCEREFERENCE *)&v50, v12[v30]);
    if ( v50 )
    {
      v32 = (DXGDEVICE *)v50[1].Count;
      if ( v32 == this )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v59, (struct DXGFASTMUTEX *const)&v50[10], 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v59);
        v33 = v50[3].Count;
        v34 = 0;
        while ( 1 )
        {
          if ( !v33 )
          {
            goto LABEL_88;
          }
          v35 = *(_QWORD *)(v33 + 24);
          if ( !v35 )
          {
            WdLogSingleEntry1(2LL, v33);
            WdLogGlobalForLineNumber = 8788;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Allocation 0x%p does not have a VidMm handle",
              v33,
              0LL,
              0LL,
              0LL,
              0LL);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v59);
            goto LABEL_95;
          }
          v52 = 0;
          v36 = v58 ? *((_QWORD *)v58 + 4) : 0LL;
          v37 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, UINT64 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                                                  + 8LL)
                                                                                      + 624LL))(
                  *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                  v36,
                  v35,
                  &a3->PagingFenceValue,
                  (unsigned __int64)&v52 & ((unsigned __int128)-(__int128)(unsigned __int64)a3->pDiscarded >> 64));
          v54 = v37;
          if ( v37 < 0 )
          {
            break;
          }
          v38 = v48;
          if ( v37 == 259 )
          {
            v38 = 259;
          }
          v48 = v38;
          if ( v52 == 2 )
          {
            v34 = 2;
LABEL_88:
            v41 = a3->pDiscarded;
            if ( v41 )
            {
              if ( a4 )
              {
                v42 = &v41[v49];
                if ( (unsigned __int64)v42 >= MmUserProbeAddress )
                {
                  v42 = (BOOL *)MmUserProbeAddress;
                }
                *v42 = v34;
              }
              else
              {
                v41[v49] = v34;
              }
            }
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v59);
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v50);
            v30 = (unsigned int)(v49 + 1);
            Pool2 = P;
            v12 = v55;
            goto LABEL_63;
          }
          if ( v52 == 1 )
          {
            v34 = 1;
          }
          v33 = *(_QWORD *)(v33 + 64);
        }
        WdLogSingleEntry3(3LL, (__int64)this, v33, v37);
        WdLogGlobalForLineNumber = 8805;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v59);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v50);
        if ( P != v62 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v40 = v54;
        goto LABEL_97;
      }
      WdLogSingleEntry2(2LL, (__int64)this, (__int64)v32);
      WdLogGlobalForLineNumber = 8773;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Mismatch between device and resource device. Device: 0x%I64x, Resource Device: 0x%I64x",
        (__int64)this,
        v50[1].Count,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry3(3LL, (__int64)this, v31, -1073741811LL);
      WdLogGlobalForLineNumber = 8764;
    }
LABEL_95:
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v50);
    if ( P != v62 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v40 = -1073741811;
LABEL_97:
    P = 0LL;
    v63 = 0;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v51);
    return v40;
  }
LABEL_41:
  if ( Pool2 != v62 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  P = 0LL;
  v63 = 0;
  if ( v8 )
  {
    ExReleaseRundownProtection(v8 + 11);
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
  {
    v27 = DXGTHREAD::GetCurrent();
    if ( v27 )
    {
      if ( *((_DWORD *)v27 + 12) )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v27 + 12), 0LL, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
  }
  return v48;
}
