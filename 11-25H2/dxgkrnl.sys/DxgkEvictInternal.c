/*
 * XREFs of ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 * Callers:
 *     ?DxgkCddEvict@@YAJIEPEAU_D3DKMT_EVICT@@PEBD@Z
 *     ?VmBusEvict@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkEvict
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidSchMarkDeviceAsError@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_DEVICE@@W4_VIDSCH_ERROR_CODE@@PEAU_D3DKMT_DEVICEPAGEFAULT_STATE@@@Z
 *     ?VmBusSendEvict@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIUD3DDDI_EVICT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkEvictInternal(struct _D3DKMT_EVICT *a1, int a2, const char *a3)
{
  __int64 v6; // rdx
  struct DXGPROCESS *Current; // r8
  struct _D3DKMT_EVICT *v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rdx
  DXGDEVICE *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r8
  struct _D3DKMT_EVICT *v15; // rdx
  __int64 v16; // r9
  int v17; // ebx
  __int64 NumAllocations; // rdx
  unsigned int *AllocationList; // rdi
  unsigned int *v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  unsigned int *v23; // rsi
  struct DXGALLOCATIONREFERENCE *v24; // rbx
  unsigned int *v25; // rax
  unsigned int v26; // esi
  _EX_RUNDOWN_REF *v27; // rax
  ULONG_PTR Count; // r8
  __int64 v29; // rbx
  char v30; // r8
  __int64 v31; // r9
  int v32; // ecx
  __int64 v33; // rsi
  __int64 v34; // rbx
  int v35; // r12d
  volatile void *p_NumBytesToTrim; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned int i; // ebx
  unsigned int j; // ebx
  const wchar_t *v41; // r9
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rsi
  struct D3DDDI_EVICT_FLAGS v45; // ebx
  int v46; // edi
  int HostProcess; // eax
  char v48; // [rsp+50h] [rbp-268h]
  int v49; // [rsp+58h] [rbp-260h] BYREF
  __int64 v50; // [rsp+60h] [rbp-258h]
  char v51; // [rsp+68h] [rbp-250h]
  struct DXGDEVICE *v52; // [rsp+70h] [rbp-248h] BYREF
  _EX_RUNDOWN_REF *v53; // [rsp+78h] [rbp-240h] BYREF
  int v54; // [rsp+80h] [rbp-238h]
  DXGDEVICE *v55; // [rsp+88h] [rbp-230h] BYREF
  unsigned __int64 Source; // [rsp+90h] [rbp-228h] BYREF
  struct _D3DKMT_EVICT *v57; // [rsp+98h] [rbp-220h]
  unsigned int v58; // [rsp+A0h] [rbp-218h]
  struct _KTHREAD **v59; // [rsp+A8h] [rbp-210h]
  int v60; // [rsp+B0h] [rbp-208h]
  struct DXGALLOCATIONREFERENCE *v61; // [rsp+B8h] [rbp-200h]
  unsigned int v62[2]; // [rsp+C0h] [rbp-1F8h]
  struct _D3DKMT_EVICT *v63; // [rsp+C8h] [rbp-1F0h]
  UINT *p_Flags; // [rsp+D0h] [rbp-1E8h]
  DXGPROCESS *v65; // [rsp+D8h] [rbp-1E0h]
  unsigned int *v66; // [rsp+E0h] [rbp-1D8h]
  __int64 v67; // [rsp+E8h] [rbp-1D0h]
  _BYTE v68[16]; // [rsp+F0h] [rbp-1C8h] BYREF
  __int64 v69; // [rsp+100h] [rbp-1B8h] BYREF
  unsigned int *v70; // [rsp+108h] [rbp-1B0h]
  _BYTE v71[24]; // [rsp+110h] [rbp-1A8h] BYREF
  _OWORD Destination[2]; // [rsp+128h] [rbp-190h] BYREF
  DXGALLOCATIONREFERENCE *v73; // [rsp+150h] [rbp-168h] BYREF
  _BYTE v74[128]; // [rsp+158h] [rbp-160h] BYREF
  unsigned int v75; // [rsp+1D8h] [rbp-E0h]
  _BYTE v76[160]; // [rsp+1E0h] [rbp-D8h] BYREF

  v54 = a2;
  v57 = a1;
  v49 = -1;
  v50 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v51 = 1;
    v49 = 2116;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2116);
    }
  }
  else
  {
    v51 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v49, 2116);
  Current = DXGPROCESS::GetCurrent();
  v65 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 743;
    v41 = L"Invalid process context, returning 0x%I64x";
LABEL_85:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v41, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_18:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    if ( v51 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v49);
      }
    }
    return 3221225485LL;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( a2 )
  {
    v15 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v15 = (struct _D3DKMT_EVICT *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v15, 0x20uLL);
    v8 = (struct _D3DKMT_EVICT *)Destination;
    v63 = (struct _D3DKMT_EVICT *)Destination;
    Current = v65;
  }
  else
  {
    v8 = a1;
    v63 = a1;
  }
  if ( !v8->NumAllocations )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 773;
    v41 = L"Call to DxgkEvict contained no allocations, returning 0x%I64x";
    goto LABEL_85;
  }
  if ( !v8->AllocationList )
  {
    WdLogSingleEntry0(2LL, v6, Current);
    WdLogGlobalForLineNumber = 780;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"AllocationList passed to DxgkEvict cannot be NULL.",
      780LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_18;
  }
  p_Flags = (UINT *)&v8->Flags;
  if ( v8->Flags.Value >= 4 )
  {
    WdLogSingleEntry0(2LL, v6, Current);
    WdLogGlobalForLineNumber = 787;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Reserved flags passed to DxgkEvict should be all zeros.",
      787LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_18;
  }
  v73 = (DXGALLOCATIONREFERENCE *)v74;
  v9 = 0LL;
  v10 = 16LL;
  do
  {
    *(_QWORD *)((char *)v73 + v9) = 0LL;
    v9 += 8LL;
    --v10;
  }
  while ( v10 );
  v75 = 16;
  v61 = v73;
  v55 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v52, v8->hDevice, (struct _KTHREAD **)Current, &v55);
  v11 = v55;
  if ( !v55 )
  {
    WdLogSingleEntry1(3LL, v8->hDevice);
    WdLogGlobalForLineNumber = 816;
    if ( v52 && _InterlockedExchangeAdd64((volatile signed __int64 *)v52 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v52 + 2), v52);
    }
    if ( v73 == (DXGALLOCATIONREFERENCE *)v74 )
    {
      for ( i = 0; i < v75; ++i )
      {
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v73 + i);
      }
    }
    else if ( v73 )
    {
      DXGALLOCATIONREFERENCE::`vector deleting destructor'(v73);
    }
    goto LABEL_18;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v68,
    v55);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v76, (__int64)v11, 0, v16, 0);
  v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v76, a3);
  if ( v17 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v68);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v52);
    PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v73);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v49);
    }
    return (unsigned int)v17;
  }
  else
  {
    NumAllocations = v8->NumAllocations;
    v67 = NumAllocations;
    AllocationList = (unsigned int *)v8->AllocationList;
    v66 = AllocationList;
    v20 = &AllocationList[NumAllocations];
    v70 = v20;
    if ( v20 < AllocationList )
    {
      WdLogSingleEntry1(3LL, NumAllocations);
      WdLogGlobalForLineNumber = 842;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v68);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v52);
LABEL_77:
      PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v73);
      goto LABEL_18;
    }
    v48 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 209LL);
    v21 = 0LL;
    Source = 0LL;
    while ( AllocationList != v20 )
    {
      v22 = 16LL;
      if ( (unsigned int)NumAllocations < 0x10 )
      {
        v22 = (unsigned int)NumAllocations;
      }
      v60 = v22;
      v23 = &AllocationList[v22];
      *(_QWORD *)v62 = v23;
      v24 = v61;
      v59 = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v71, v59);
      while ( AllocationList != v23 )
      {
        if ( v54 )
        {
          v25 = AllocationList;
          if ( (unsigned __int64)AllocationList >= MmUserProbeAddress )
          {
            v25 = (unsigned int *)MmUserProbeAddress;
          }
          v26 = *v25;
          v58 = *v25;
          v8 = v63;
          v11 = v55;
        }
        else
        {
          v26 = *AllocationList;
          v58 = *AllocationList;
        }
        DXGPROCESS::GetAllocationUnsafe((__int64)v59, (DXGALLOCATIONREFERENCE *)&v53, v26);
        v27 = v53;
        if ( !v53 )
        {
          WdLogSingleEntry1(3LL, v26);
          WdLogGlobalForLineNumber = 900;
          goto LABEL_74;
        }
        Count = v53[1].Count;
        if ( (DXGDEVICE *)Count != v11 )
        {
          WdLogSingleEntry2(3LL, (__int64)v11, Count);
          WdLogGlobalForLineNumber = 907;
LABEL_74:
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v53);
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v71);
          VIDSCH_EXPORT::VidSchMarkDeviceAsError(
            *(_QWORD *)(*((_QWORD *)v11 + 2) + 736LL),
            *((_QWORD *)v11 + 100),
            0xBu);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v68);
          if ( v52 && _InterlockedExchangeAdd64((volatile signed __int64 *)v52 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v52 + 2), v52);
          }
          goto LABEL_77;
        }
        if ( *(_QWORD *)v24 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)v24 + 88LL));
          v27 = v53;
        }
        *(_QWORD *)v24 = v27;
        v53 = 0LL;
        v24 = (struct DXGALLOCATIONREFERENCE *)((char *)v24 + 8);
        v66 = ++AllocationList;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v53);
        v23 = *(unsigned int **)v62;
      }
      v29 = (v24 - v61) >> 3;
      *(_QWORD *)v62 = v29;
      if ( v48 )
      {
        v44 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL);
        v45.0 = (struct D3DDDI_EVICT_FLAGS::$E7212E13AE7D8E335D08FC594CA6B628::$D06293F7ED6D7321B9AED12FAD2D769E)*p_Flags;
        v46 = *((_DWORD *)v11 + 118);
        HostProcess = DXGPROCESS::GetHostProcess(v65);
        DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEvict(
          (DXG_GUEST_VIRTUALGPU_VMBUS *)(v44 + 4712),
          HostProcess,
          v46,
          v45,
          v62[0],
          v61,
          &Source);
        AllocationList = v66;
      }
      else if ( DXGDEVICE::UmdManagesResidency(v11) )
      {
        v32 = v30 & 1 | 2;
        if ( (v30 & 2) != 0 )
        {
          v32 = v30 & 1;
        }
        v33 = v31;
        v34 = v31 + 8LL * (unsigned int)v29;
        if ( v31 != v34 )
        {
          v35 = v32;
          do
          {
            v69 = *(_QWORD *)(*(_QWORD *)v33 + 24LL);
            if ( v69 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64, int, unsigned __int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 760LL) + 8LL)
                                                                                                  + 728LL))(
                *(_QWORD *)(*((_QWORD *)v11 + 2) + 768LL),
                *((_QWORD *)v11 + 99),
                &v69,
                1LL,
                v35,
                &Source);
            }
            v33 += 8LL;
          }
          while ( v33 != v34 );
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)v11);
        WdLogGlobalForLineNumber = 8228;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Calling Evict on a device that was not created with the UMD residency flag. Device=0x%p",
          (__int64)v11,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v71);
      LODWORD(NumAllocations) = v67 - v60;
      v67 = (unsigned int)(v67 - v60);
      v21 = Source;
      v20 = v70;
    }
    if ( v54 )
    {
      p_NumBytesToTrim = &v57->NumBytesToTrim;
      if ( (unsigned __int64)&v57->NumBytesToTrim >= MmUserProbeAddress )
      {
        p_NumBytesToTrim = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(p_NumBytesToTrim, &Source, 8uLL);
    }
    else
    {
      v8->NumBytesToTrim = v21;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v68);
    if ( v52 && _InterlockedExchangeAdd64((volatile signed __int64 *)v52 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v52 + 2), v52);
    }
    if ( v73 == (DXGALLOCATIONREFERENCE *)v74 )
    {
      for ( j = 0; j < v75; ++j )
      {
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v73 + j);
      }
    }
    else if ( v73 )
    {
      DXGALLOCATIONREFERENCE::`vector deleting destructor'(v73);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v49);
    }
    return 0LL;
  }
}
