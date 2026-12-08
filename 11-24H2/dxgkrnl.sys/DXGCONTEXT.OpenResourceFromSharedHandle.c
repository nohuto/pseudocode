/*
 * XREFs of ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::OpenResourceFromSharedHandle(
        DXGCONTEXT *this,
        void *a2,
        struct COREDEVICEACCESS *a3,
        unsigned int *a4,
        unsigned int a5,
        struct DXGCONTEXT **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  D3DKMT_HANDLE v8; // ebx
  _DWORD *v10; // r13
  __int64 v11; // rcx
  int v12; // edi
  UINT NumAllocations; // r14d
  SIZE_T v14; // rax
  UINT TotalPrivateDriverDataSize; // r12d
  UINT ResourcePrivateDriverDataSize; // r15d
  UINT PrivateRuntimeDataSize; // edi
  __int64 v18; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  UINT v20; // r12d
  int v21; // eax
  struct DXGPROCESS *Current; // rax
  __int64 v23; // rcx
  struct DXGPROCESS *v24; // r15
  volatile signed __int32 *v26; // r14
  unsigned int v27; // ebx
  unsigned int v28; // eax
  __int64 v29; // r8
  int v30; // ecx
  _EX_RUNDOWN_REF *v31; // rdx
  unsigned int i; // r15d
  _EX_RUNDOWN_REF *v33; // rbx
  unsigned int v34; // r14d
  __int64 v35; // rbx
  __int64 v36; // r10
  __int64 v37; // rax
  int v38; // eax
  unsigned int v39; // ecx
  struct VIDMM_MULTI_ALLOC *Count; // r9
  int v41; // eax
  _EX_RUNDOWN_REF *v42; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+58h] [rbp-A8h]
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  void *v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h]
  void *v47; // [rsp+78h] [rbp-88h]
  void *v48; // [rsp+80h] [rbp-80h]
  void *v49; // [rsp+88h] [rbp-78h]
  __int64 v50; // [rsp+90h] [rbp-70h] BYREF
  struct _D3DKMT_QUERYRESOURCEINFO v51; // [rsp+98h] [rbp-68h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int *v53; // [rsp+C0h] [rbp-40h]
  unsigned int *v54; // [rsp+C8h] [rbp-38h]
  struct DXGPROCESS *v55; // [rsp+D0h] [rbp-30h]
  unsigned int *v56; // [rsp+D8h] [rbp-28h]
  _QWORD v57[10]; // [rsp+E0h] [rbp-20h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS v58; // [rsp+130h] [rbp+30h] BYREF

  v54 = a7;
  v8 = (unsigned int)a2;
  v56 = a8;
  v44 = (__int64)a3;
  v45 = a2;
  v10 = 0LL;
  v53 = a4;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  memset(&v51, 0, sizeof(v51));
  memset(v57, 0, 0x48uLL);
  v11 = *((_QWORD *)this + 2);
  v51.hGlobalShare = v8;
  v51.hDevice = *(_DWORD *)(v11 + 468);
  v12 = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(v11, &v51, v8);
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(3LL, *((_QWORD *)this + 2), -1073741811LL);
    WdLogGlobalForLineNumber = 6741;
    goto LABEL_14;
  }
  NumAllocations = v51.NumAllocations;
  v14 = 80LL * v51.NumAllocations;
  if ( !is_mul_ok(v51.NumAllocations, 0x50uLL) )
  {
    v14 = -1LL;
  }
  v10 = operator new[](v14, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v10 )
  {
    goto LABEL_38;
  }
  TotalPrivateDriverDataSize = v51.TotalPrivateDriverDataSize;
  if ( v51.TotalPrivateDriverDataSize )
  {
    v47 = operator new[](v51.TotalPrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v47 )
    {
      WdLogSingleEntry1(6LL, *((_QWORD *)this + 2));
      WdLogGlobalForLineNumber = 6758;
LABEL_37:
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Failed memory allocation",
        *((_QWORD *)this + 2),
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_38:
      v12 = -1073741670;
      goto LABEL_14;
    }
  }
  ResourcePrivateDriverDataSize = v51.ResourcePrivateDriverDataSize;
  if ( v51.ResourcePrivateDriverDataSize )
  {
    v48 = operator new[](v51.ResourcePrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v48 )
    {
      WdLogSingleEntry1(6LL, *((_QWORD *)this + 2));
      WdLogGlobalForLineNumber = 6771;
      goto LABEL_37;
    }
  }
  PrivateRuntimeDataSize = v51.PrivateRuntimeDataSize;
  if ( v51.PrivateRuntimeDataSize )
  {
    v49 = operator new[](v51.PrivateRuntimeDataSize, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v49 )
    {
      WdLogSingleEntry1(6LL, *((_QWORD *)this + 2));
      WdLogGlobalForLineNumber = 6784;
      goto LABEL_37;
    }
  }
  v18 = *((_QWORD *)this + 2);
  LODWORD(v57[0]) = *(_DWORD *)(v18 + 468);
  HIDWORD(v57[0]) = (_DWORD)v45;
  v57[7] = v47;
  v57[5] = v48;
  v57[3] = v49;
  LODWORD(v57[1]) = NumAllocations;
  v57[2] = v10;
  LODWORD(v57[8]) = TotalPrivateDriverDataSize;
  LODWORD(v57[6]) = ResourcePrivateDriverDataSize;
  LODWORD(v57[4]) = PrivateRuntimeDataSize;
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
  v20 = 0;
  v21 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
          (ADAPTER_RENDER **)v18,
          (__int64)v57,
          HIDWORD(v57[0]),
          0LL,
          0,
          (struct COREDEVICEACCESS *)v44,
          0,
          CurrentProcess,
          0LL,
          0LL);
  v12 = v21;
  if ( v21 < 0 )
  {
    WdLogSingleEntry1(3LL, v21);
    WdLogGlobalForLineNumber = 6813;
    goto LABEL_14;
  }
  Current = DXGPROCESS::GetCurrent();
  v23 = *((_QWORD *)this + 2);
  v24 = Current;
  v55 = Current;
  v12 = -1073741275;
  v46 = *(_QWORD *)(v23 + 16);
  while ( v20 < NumAllocations )
  {
    v26 = (volatile signed __int32 *)((char *)v24 + 248);
    v27 = v10[20 * v20];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v24 + 31);
    v28 = (v27 >> 6) & 0xFFFFFF;
    if ( v28 < *((_DWORD *)v24 + 74)
      && (v29 = *((_QWORD *)v24 + 35), ((v27 >> 25) & 0x60) == (*(_BYTE *)(v29 + 16LL * v28 + 8) & 0x60))
      && (*(_DWORD *)(v29 + 16LL * v28 + 8) & 0x2000) == 0
      && (v30 = *(_DWORD *)(v29 + 16LL * v28 + 8) & 0x1F) != 0 )
    {
      if ( v30 == 5 )
      {
        v31 = *(_EX_RUNDOWN_REF **)(v29 + 16LL * v28);
        i = 0;
        goto LABEL_21;
      }
      WdLogSingleEntry0(2LL);
      i = 0;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      i = 0;
    }
    v31 = 0LL;
LABEL_21:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v42, v31);
    _InterlockedDecrement(v26 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v26, 0);
    KeLeaveCriticalRegion();
    v33 = v42;
    if ( !v42 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6826;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"AllocRef.m_pAllocation != NULL",
        6826LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v33 = v42;
    }
    v34 = (LODWORD(v33[9].Count) >> 12) & 0x3F;
    v43 = 0;
    if ( v34 == *((_DWORD *)this + 97) )
    {
      v43 = 1;
LABEL_25:
      v12 = 0;
      if ( *((_BYTE *)this + 436) || *((_BYTE *)this + 437) )
      {
        memset(&v58, 0, sizeof(v58));
        v58.Protection.Value = 1LL;
        Count = (struct VIDMM_MULTI_ALLOC *)v33[3].Count;
        v35 = v46;
        v41 = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                *(VIDMM_EXPORT **)(v46 + 760),
                *(struct VIDMM_GLOBAL **)(v46 + 768),
                0LL,
                Count,
                &v58,
                0,
                v34);
        v12 = v41;
        if ( v41 < 0 )
        {
          WdLogSingleEntry1(3LL, v41);
          WdLogGlobalForLineNumber = 6869;
LABEL_55:
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v42);
          goto LABEL_14;
        }
      }
      else
      {
        v35 = v46;
      }
      if ( DXGDEVICE::UmdManagesResidency(*((DXGDEVICE **)this + 2)) )
      {
        v50 = 0LL;
        v45 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, void **))(*(_QWORD *)(*(_QWORD *)(v35 + 760) + 8LL) + 928LL))(
          *(_QWORD *)(v36 + 792),
          v34,
          &v50,
          &v45);
        v37 = *(_QWORD *)(v35 + 760);
        v44 = 0LL;
        v52 = 0LL;
        v38 = (*(__int64 (__fastcall **)(_QWORD, __int64, _EX_RUNDOWN_REF *, __int64, int, __int64 *, __int64 *))(*(_QWORD *)(v37 + 8) + 720LL))(
                *(_QWORD *)(v35 + 768),
                v50,
                v42 + 3,
                1LL,
                3,
                &v44,
                &v52);
        v12 = v38;
        if ( v38 < 0 )
        {
          WdLogSingleEntry1(3LL, v38);
          WdLogGlobalForLineNumber = 6902;
          goto LABEL_55;
        }
        if ( v38 == 259 )
        {
          (*(void (__fastcall **)(_QWORD, void **, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(v35 + 760) + 8LL) + 936LL))(
            *(_QWORD *)(v35 + 768),
            &v45,
            &v44,
            1LL);
          v12 = 0;
        }
      }
      v39 = v10[20 * v20];
      if ( v43 )
      {
        *v53 = v39;
      }
      else
      {
        v54[i] = v39;
      }
    }
    else
    {
      for ( i = 0; i < a5; ++i )
      {
        if ( v34 == *((_DWORD *)a6[i + 1] + 97) )
        {
          goto LABEL_25;
        }
      }
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v42);
    NumAllocations = v51.NumAllocations;
    ++v20;
    v24 = v55;
  }
  if ( v12 >= 0 )
  {
    *v56 = NumAllocations;
  }
LABEL_14:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v47);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v48);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v49);
  return (unsigned int)v12;
}
