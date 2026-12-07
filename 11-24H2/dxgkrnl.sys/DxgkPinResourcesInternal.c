/*
 * XREFs of ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 * Callers:
 *     NtDxgkPinResources
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1?$PagedPoolArray@VDXGRESOURCEREFERENCE@@$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 *     ?PinResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@PEAVDXGPAGINGQUEUE@@PEA_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkPinResourcesInternal(struct _D3DKMT_PINRESOURCES *a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v5; // rbx
  char v6; // r12
  struct _D3DKMT_PINRESOURCES *v7; // rdx
  DXGDEVICE *v8; // r14
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdx
  struct DXGRESOURCEREFERENCE *v12; // r13
  unsigned int v13; // ebx
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  bool v25; // cf
  SIZE_T v26; // rax
  char *v27; // rax
  struct DXGRESOURCEREFERENCE *v28; // rbx
  unsigned int *v29; // r15
  __int64 v30; // r15
  _EX_RUNDOWN_REF **ResourceSafe; // rax
  _EX_RUNDOWN_REF *v32; // r8
  unsigned int i; // ecx
  _QWORD *v34; // rdx
  struct DXGDEVICE *v35; // [rsp+50h] [rbp-1A8h] BYREF
  int v36; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-198h]
  char v38; // [rsp+68h] [rbp-190h]
  __int64 v39; // [rsp+70h] [rbp-188h] BYREF
  struct _D3DKMT_PINRESOURCES *v40; // [rsp+78h] [rbp-180h]
  __int128 Destination; // [rsp+80h] [rbp-178h] BYREF
  unsigned int v42[4]; // [rsp+90h] [rbp-168h]
  unsigned __int64 v43; // [rsp+A0h] [rbp-158h] BYREF
  int v44; // [rsp+A8h] [rbp-150h]
  _EX_RUNDOWN_REF **v45; // [rsp+B0h] [rbp-148h]
  DXGDEVICE *v46; // [rsp+B8h] [rbp-140h] BYREF
  struct DXGPAGINGQUEUE *v47; // [rsp+C0h] [rbp-138h] BYREF
  struct DXGPAGINGQUEUE *v48; // [rsp+C8h] [rbp-130h]
  DXGDEVICE *v49; // [rsp+D0h] [rbp-128h] BYREF
  int v50; // [rsp+D8h] [rbp-120h]
  _EX_RUNDOWN_REF *v51; // [rsp+E0h] [rbp-118h] BYREF
  struct DXGRESOURCEREFERENCE *v52; // [rsp+E8h] [rbp-110h] BYREF
  char v53; // [rsp+F0h] [rbp-108h] BYREF
  int v54; // [rsp+110h] [rbp-E8h]
  _BYTE v55[160]; // [rsp+120h] [rbp-D8h] BYREF

  v40 = a1;
  v36 = -1;
  v37 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2079;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2079);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 2079);
  Current = DXGPROCESS::GetCurrent();
  v5 = (struct _KTHREAD **)Current;
  v43 = (unsigned __int64)Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6320;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  v6 = (*((_DWORD *)Current + 102) & 4) == 0;
  Destination = 0LL;
  *(_OWORD *)v42 = 0LL;
  v7 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v7 = (struct _D3DKMT_PINRESOURCES *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v7, 0x20uLL);
  v46 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v35, Destination, v5, &v46);
  v8 = v46;
  if ( !v46 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6353;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  if ( (v42[0] & 1) != 0 )
  {
    if ( v42[1] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 6365;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Pinning DirectFlip resources may not specify a paging queue",
        6365LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_46;
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v46 + 2) + 16LL) + 444LL) & 0x200) == 0 && !DxgkpIsDrtEnabled() )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6376;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Pinning non-DirectFlip resources can only be done on xbox",
      6376LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_79:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v35);
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v36);
    }
    return 3221225485LL;
  }
  if ( !*((_QWORD *)&Destination + 1) || !DWORD1(Destination) )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6386;
    goto LABEL_46;
  }
  v48 = 0LL;
  v47 = 0LL;
  v39 = 0LL;
  if ( v42[1] )
  {
    DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v39, v42[1], v5, &v47, 1);
    v48 = v47;
    if ( v47 )
    {
      if ( *((DXGDEVICE **)v47 + 2) == v8 )
      {
        goto LABEL_14;
      }
      WdLogSingleEntry2(2LL, (unsigned int)Destination, v42[1]);
      WdLogGlobalForLineNumber = 6409;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Paging queue must belong to the supplied device. hDevice=0x%.8x, hPagingQueue=0x%.8x",
        (unsigned int)Destination,
        v42[1],
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, v42[1]);
      WdLogGlobalForLineNumber = 6403;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hPagingQueue (0x%.8x) specified",
        v42[1],
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_78:
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v39);
    goto LABEL_79;
  }
LABEL_14:
  v52 = 0LL;
  v54 = 0;
  v9 = DWORD1(Destination);
  if ( DWORD1(Destination) <= 4 )
  {
    v52 = (struct DXGRESOURCEREFERENCE *)&v53;
    if ( DWORD1(Destination) )
    {
      v10 = 0LL;
      v11 = DWORD1(Destination);
      do
      {
        *(_QWORD *)((char *)v52 + v10) = 0LL;
        v10 += 8LL;
        --v11;
      }
      while ( v11 );
    }
LABEL_18:
    v54 = v9;
    goto LABEL_19;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination) >= 8 )
  {
    v24 = 8LL * DWORD1(Destination);
    if ( !is_mul_ok(DWORD1(Destination), 8uLL) )
    {
      v24 = -1LL;
    }
    v25 = __CFADD__(v24, 8LL);
    v26 = v24 + 8;
    if ( v25 )
    {
      v26 = -1LL;
    }
    v27 = (char *)operator new[](v26, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v27 )
    {
      *(_QWORD *)v27 = v9;
      v28 = (struct DXGRESOURCEREFERENCE *)(v27 + 8);
      `vector constructor iterator'(
        v27 + 8,
        8LL,
        v9,
        (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>);
      v52 = v28;
    }
    goto LABEL_18;
  }
LABEL_19:
  v12 = v52;
  if ( !v52 )
  {
    v16 = -1073741801;
    WdLogSingleEntry2(6LL, DWORD1(Destination), -1073741801LL);
    WdLogGlobalForLineNumber = 6423;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate temporary buffer for %d handle, returning 0x%I64x",
      DWORD1(Destination),
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_85;
  }
  v13 = 0;
LABEL_21:
  if ( v13 < DWORD1(Destination) )
  {
    v44 = 0;
    v29 = (unsigned int *)(*((_QWORD *)&Destination + 1) + 4LL * v13);
    if ( v29 + 1 < v29 || (unsigned __int64)(v29 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v30 = *v29;
    v44 = v30;
    v45 = (_EX_RUNDOWN_REF **)((char *)v12 + 8 * v13);
    ResourceSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetResourceSafe(v43, (DXGRESOURCEREFERENCE *)&v51, v30);
    DXGRESOURCEREFERENCE::MoveAssign(v45, ResourceSafe);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v51);
    v32 = *v45;
    if ( *v45 && (HIDWORD(v32->Ptr) & 1) != 0 && v32[7].Count )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v32[1].Count + 16) + 16LL) == *(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL) )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= v13 )
          {
            ++v13;
            goto LABEL_21;
          }
          if ( *((_EX_RUNDOWN_REF **)v12 + i) == v32 )
          {
            break;
          }
        }
        WdLogSingleEntry2(3LL, v30, -1073741811LL);
        WdLogGlobalForLineNumber = 6471;
      }
      else
      {
        WdLogSingleEntry3(2LL, (__int64)v8, (__int64)v32, -1073741811LL);
        WdLogGlobalForLineNumber = 6461;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match resource 0x%p owner, returning 0x%I64x",
          (__int64)v8,
          (__int64)*v45,
          -1073741811LL,
          0LL,
          0LL);
      }
      PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)&v52);
      goto LABEL_78;
    }
    WdLogSingleEntry2(3LL, v30, -1073741811LL);
    WdLogGlobalForLineNumber = 6453;
    PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)&v52);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v39);
LABEL_46:
    if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v35 + 2), v35);
    }
    goto LABEL_35;
  }
  if ( (*((_BYTE *)v8 + 1917) & 1) == 0 )
  {
    v49 = v8;
    v50 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, (__int64)v8, 2, v14, 0);
    v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v55, 0LL);
    v16 = v15;
    if ( v15 >= 0 )
    {
      if ( (v42[0] & 1) != 0 )
      {
        v16 = DXGDEVICE::PinDirectFlipResources(v8, DWORD1(Destination), v12, v6);
      }
      else
      {
        v43 = 0LL;
        v16 = DXGDEVICE::PinResources(v8, DWORD1(Destination), v12, v48, &v43);
        if ( v16 == 259 )
        {
          v34 = (_QWORD *)((char *)v40 + 24);
          if ( (unsigned __int64)v40 + 24 >= MmUserProbeAddress )
          {
            v34 = (_QWORD *)MmUserProbeAddress;
          }
          *v34 = v43;
        }
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
      if ( v49 && v50 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v49 + 17));
        KeLeaveCriticalRegion();
      }
      PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)&v52);
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v39);
      if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v35 + 2), v35);
      }
      goto LABEL_32;
    }
    WdLogSingleEntry2(3LL, (__int64)v8, v15);
    WdLogGlobalForLineNumber = 6493;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v49);
LABEL_85:
    PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)&v52);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v39);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v35);
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v36);
      }
    }
    return v16;
  }
  PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)&v52);
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v39);
  if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v35 + 2), v35);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v36);
  }
  return 0LL;
}
