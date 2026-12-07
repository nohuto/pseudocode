/*
 * XREFs of ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 * Callers:
 *     ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateAllocation
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetStandardAllocationDriverData@DXGDEVICE@@QEAAJW4_D3DKMDT_STANDARDALLOCATION_TYPE@@PEAXPEAIPEAPEAX@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ValidateStandardAllocationParams@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DKMT_CREATESTANDARDALLOCATION@@_N@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     OutputDuplCleanUpPendingList
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateAllocationInternal(
        struct _D3DKMT_CREATEALLOCATION *a1,
        struct DXGRESOURCE *a2,
        __int64 a3)
{
  bool v4; // r12
  struct DXGPROCESS *Current; // r14
  char CurrentThreadPreviousMode; // si
  struct _D3DKMT_CREATEALLOCATION *v7; // rdx
  struct DXGDEVICE *v8; // rsi
  char Flags; // cl
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // r9
  int v14; // eax
  SIZE_T v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  enum _D3DKMDT_STANDARDALLOCATION_TYPE v18; // edx
  __int64 v19; // rcx
  __int64 v20; // r8
  int StandardAllocationDriverData; // r13d
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGALLOCATION **v24; // r13
  struct DXGALLOCATION *v25; // rcx
  UINT i; // edx
  volatile void *p_hResource; // rcx
  volatile void *p_hGlobalShare; // rcx
  volatile void *p_Flags; // rcx
  int v30; // r15d
  UINT NumAllocations; // r15d
  D3DKMT_HANDLE hResource; // edx
  D3DKMT_HANDLE v33; // eax
  __int64 v34; // r9
  __int64 v35; // r10
  int v36; // r8d
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r9
  int v40; // r8d
  int IsEnabledDeviceUsageNoInline; // eax
  UINT v42; // r14d
  UINT v43; // edx
  struct DXGALLOCATION **v44; // rcx
  struct DXGALLOCATION *v45; // r9
  unsigned int v46; // r9d
  __int64 v47; // rax
  __int64 v48; // r10
  int v49; // r8d
  UINT v50; // eax
  DXGPUSHLOCK *v51; // rcx
  struct DXGALLOCATION **v52; // rsi
  __int64 v53; // r15
  unsigned int v54; // r15d
  __int64 v55; // rax
  __int64 v56; // r8
  unsigned int v57; // r15d
  __int64 v58; // r9
  unsigned __int64 v59; // rsi
  __int64 v60; // rcx
  __int64 v61; // r8
  bool v62; // [rsp+80h] [rbp-218h]
  int v63; // [rsp+88h] [rbp-210h] BYREF
  __int64 v64; // [rsp+90h] [rbp-208h]
  char v65; // [rsp+98h] [rbp-200h]
  struct DXGALLOCATION **v66; // [rsp+A0h] [rbp-1F8h]
  char v67; // [rsp+A8h] [rbp-1F0h]
  char v68[8]; // [rsp+B0h] [rbp-1E8h] BYREF
  int v69; // [rsp+B8h] [rbp-1E0h]
  struct DXGALLOCATION **v70; // [rsp+C0h] [rbp-1D8h]
  struct DXGRESOURCE *v71; // [rsp+C8h] [rbp-1D0h]
  unsigned int v72; // [rsp+D0h] [rbp-1C8h] BYREF
  void *v73; // [rsp+D8h] [rbp-1C0h] BYREF
  struct _D3DKMT_CREATEALLOCATION Destination; // [rsp+E0h] [rbp-1B8h] BYREF
  struct DXGDEVICE *v75; // [rsp+130h] [rbp-168h] BYREF
  _BYTE v76[16]; // [rsp+138h] [rbp-160h] BYREF
  struct DXGPROCESS *v77; // [rsp+148h] [rbp-150h]
  _DWORD *v78; // [rsp+150h] [rbp-148h]
  _BYTE v79[24]; // [rsp+158h] [rbp-140h] BYREF
  _BYTE v80[24]; // [rsp+170h] [rbp-128h] BYREF
  D3DKMDT_SHAREDPRIMARYSURFACEDATA v81; // [rsp+188h] [rbp-110h] BYREF
  _D3DKMT_CREATESTANDARDALLOCATION v82; // [rsp+1A0h] [rbp-F8h] BYREF
  _BYTE v83[160]; // [rsp+1C0h] [rbp-D8h] BYREF

  v71 = a2;
  v63 = -1;
  v64 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v65 = 1;
    v63 = 2003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2003);
    }
  }
  else
  {
    v65 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v63, 2003);
  v4 = 0;
  Current = DXGPROCESS::GetCurrent();
  v77 = Current;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v67 = CurrentThreadPreviousMode;
  v62 = CurrentThreadPreviousMode == 1;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 9098;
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
LABEL_60:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
    if ( v65 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v63);
      }
    }
    return 3221225485LL;
  }
  memset(&Destination, 0, sizeof(Destination));
  memset(&v82, 0, sizeof(v82));
  if ( CurrentThreadPreviousMode == 1 )
  {
    v7 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v7 = (struct _D3DKMT_CREATEALLOCATION *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v7, 0x48uLL);
  }
  else
  {
    Destination = *a1;
  }
  v75 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v68, Destination.hDevice, (struct _KTHREAD **)Current, &v75);
  v8 = v75;
  if ( !v75 )
  {
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 9140;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_59:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
    goto LABEL_60;
  }
  Flags = (char)Destination.Flags;
  if ( (*(_DWORD *)&Destination.Flags & 0x100000) != 0 )
  {
    if ( (*(_DWORD *)&Destination.Flags & 0x10000) != 0 )
    {
      WdLogSingleEntry0(2LL, 0x10000LL);
      WdLogGlobalForLineNumber = 9149;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NoKmdAccess cannot be used with StandardAllocation",
        9149LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_59;
    }
    if ( !g_OSTestSigningEnabled )
    {
      WdLogSingleEntry0(2LL, 0x10000LL);
      WdLogGlobalForLineNumber = 9154;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NoKmdAccess can be used only with testsigning",
        9154LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_59;
    }
  }
  if ( Destination.NumAllocations > 0x682AA )
  {
    WdLogSingleEntry3(3LL, (__int64)v75, Destination.NumAllocations, -1073741811LL);
    WdLogGlobalForLineNumber = 9167;
    goto LABEL_59;
  }
  v78 = (_DWORD *)((char *)Current + 408);
  if ( (*((_DWORD *)Current + 102) & 0x100) == 0
    && ((*(_BYTE *)&Destination.Flags & 8) != 0
     || (*(_WORD *)&Destination.Flags & 0x100) != 0
     || (*(_WORD *)&Destination.Flags & 0x1000) != 0
     || (*(_WORD *)&Destination.Flags & 0x200) != 0) )
  {
    WdLogSingleEntry2(3LL, (__int64)v75, -1073741811LL);
    WdLogGlobalForLineNumber = 9181;
    goto LABEL_59;
  }
  if ( (*(_BYTE *)&Destination.Flags & 0x20) != 0
    && (*(_DWORD *)&Destination.Flags & 0x10000) == 0
    && (*((_DWORD *)Current + 102) & 0x100) == 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v75, -1073741811LL);
    WdLogGlobalForLineNumber = 9195;
    goto LABEL_59;
  }
  if ( (*(_DWORD *)&Destination.Flags & 0x20000) != 0 )
  {
    if ( (*(_DWORD *)&Destination.Flags & 0x10000) == 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v75, -1073741811LL);
      WdLogGlobalForLineNumber = 9207;
      goto LABEL_59;
    }
  }
  else if ( (*(_DWORD *)&Destination.Flags & 0x10000) == 0 )
  {
    goto LABEL_41;
  }
  LODWORD(v70) = ValidateStandardAllocationParams(&Destination, &v82, v62);
  if ( (int)v70 < 0 )
  {
    goto LABEL_36;
  }
  Flags = (char)Destination.Flags;
LABEL_41:
  if ( (Flags & 2) != 0 && (Flags & 1) == 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v8, -1073741811LL);
    WdLogGlobalForLineNumber = 9229;
    goto LABEL_59;
  }
  if ( !Destination.hResource && !Destination.NumAllocations )
  {
    WdLogSingleEntry2(3LL, (__int64)v8, -1073741811LL);
    WdLogGlobalForLineNumber = 9240;
    goto LABEL_59;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v76,
    v8);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v79,
    *(struct DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL),
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v83, (__int64)v8, 2, v13, 0);
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v83, 0LL);
  LODWORD(v70) = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v8, v14);
    WdLogGlobalForLineNumber = 9261;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v79);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v76);
LABEL_36:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
    if ( v65 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v63);
    }
    return (unsigned int)v70;
  }
  v15 = 8LL * Destination.NumAllocations;
  if ( !is_mul_ok(Destination.NumAllocations, 8uLL) )
  {
    v15 = -1LL;
  }
  v66 = (struct DXGALLOCATION **)operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v66 )
  {
    WdLogSingleEntry3(6LL, (__int64)v8, Destination.NumAllocations, -1073741801LL);
    WdLogGlobalForLineNumber = 9274;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Out of memory allocating destroy handle table with 0x%I64x elements, returning 0x%I64x",
      (__int64)v8,
      Destination.NumAllocations,
      -1073741801LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v79);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v76);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
    if ( v65 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v63);
    }
    return 3221225495LL;
  }
  OutputDuplCleanUpPendingList(v8);
  Destination.hGlobalShare = 0;
  Destination.hDevice = 0;
  v73 = 0LL;
  v72 = 0;
  if ( (*(_DWORD *)&Destination.Flags & 0x10000) != 0 )
  {
    if ( *(int *)(*(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL) + 3052LL) < 2000 )
    {
      WdLogSingleEntry2(2LL, (__int64)v8, -1073741811LL);
      WdLogGlobalForLineNumber = 9298;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Creating StandardAllocation only supported on WDDM2.0+, returning 0x%I64x",
        (__int64)v8,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v79);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v76);
      goto LABEL_59;
    }
    *(_QWORD *)&v81.RefreshRate.Denominator = 0LL;
    v81.Width = v82.ExistingHeapData.Size;
    *(_QWORD *)&v81.Height = 1LL;
    v81.RefreshRate.Numerator = 7;
    StandardAllocationDriverData = DXGDEVICE::GetStandardAllocationDriverData(v8, v18, &v81, &v72, &v73);
    if ( StandardAllocationDriverData < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v79);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v76);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
      if ( v65 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v63);
      }
      return (unsigned int)StandardAllocationDriverData;
    }
  }
  if ( (unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v69 = DXGDEVICE::CreateAllocation(
            (ADAPTER_RENDER **)v8,
            (_EX_RUNDOWN_REF *)&Destination,
            v62,
            0,
            0LL,
            0LL,
            (struct COREDEVICEACCESS *)v83,
            0,
            0LL,
            0LL,
            0LL,
            (unsigned __int8 *)v71,
            &v82,
            v73,
            v72,
            v66);
    v4 = v69 >= 0;
LABEL_77:
    v24 = v66;
    goto LABEL_78;
  }
  v69 = DXGDEVICE::CreateAllocation(
          (ADAPTER_RENDER **)v8,
          (_EX_RUNDOWN_REF *)&Destination,
          v62,
          0,
          0LL,
          0LL,
          (struct COREDEVICEACCESS *)v83,
          0,
          0LL,
          0LL,
          0LL,
          (unsigned __int8 *)v71,
          &v82,
          v73,
          v72,
          0LL);
  if ( v69 < 0 )
  {
    goto LABEL_77;
  }
  v4 = 1;
  v24 = v66;
  if ( !Destination.hResource )
  {
    v25 = (struct DXGALLOCATION *)*((_QWORD *)v8 + 6);
    for ( i = 0; i < Destination.NumAllocations; ++i )
    {
      if ( !v25 )
      {
        break;
      }
      v24[i] = v25;
      v25 = (struct DXGALLOCATION *)*((_QWORD *)v25 + 8);
    }
  }
LABEL_78:
  if ( v67 == 1 )
  {
    p_hResource = &a1->hResource;
    if ( (unsigned __int64)&a1->hResource >= MmUserProbeAddress )
    {
      p_hResource = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(p_hResource, &Destination.hResource, 4uLL);
    p_hGlobalShare = &a1->hGlobalShare;
    if ( (unsigned __int64)&a1->hGlobalShare >= MmUserProbeAddress )
    {
      p_hGlobalShare = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(p_hGlobalShare, &Destination.hGlobalShare, 4uLL);
    p_Flags = &a1->Flags;
    if ( (unsigned __int64)&a1->Flags >= MmUserProbeAddress )
    {
      p_Flags = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(p_Flags, &Destination.Flags, 4uLL);
    v30 = v69;
  }
  else
  {
    *(_QWORD *)&a1->hResource = *(_QWORD *)&Destination.hResource;
    a1->Flags = Destination.Flags;
    v30 = v69;
  }
  if ( v30 >= 0 )
  {
    if ( Destination.hResource )
    {
      goto LABEL_146;
    }
    if ( !(unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_146;
    }
    v50 = 0;
    LODWORD(v70) = 0;
    if ( !Destination.NumAllocations )
    {
      goto LABEL_146;
    }
    v51 = (struct DXGPROCESS *)((char *)Current + 248);
    v52 = v66;
    do
    {
      v53 = v50;
      if ( !v52[v50] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9515;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAllocList[Idx] != NULL", 9515LL, 0LL, 0LL, 0LL, 0LL);
        v51 = (struct DXGPROCESS *)((char *)Current + 248);
      }
      v54 = *((_DWORD *)v52[v53] + 4);
      LODWORD(v71) = v54;
      if ( (*v78 & 0x100) != 0 )
      {
        DXGPUSHLOCK::AcquireExclusive(v51);
        v55 = (v54 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v55 < *((_DWORD *)Current + 74) )
        {
          v56 = *((_QWORD *)Current + 35);
          if ( ((v54 >> 25) & 0x60) == (*(_BYTE *)(v56 + 16 * v55 + 8) & 0x60)
            && (*(_DWORD *)(v56 + 16 * v55 + 8) & 0x1F) != 0 )
          {
            if ( !_bittest((const signed __int32 *)(v56 + 16 * (((unsigned __int64)v54 >> 6) & 0xFFFFFF) + 8), 0xDu) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*((_QWORD *)Current + 35) + 16 * (((unsigned __int64)v54 >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
            v52 = v66;
          }
        }
      }
      else
      {
        DXGPUSHLOCK::AcquireExclusive(v51);
        v57 = (v54 >> 6) & 0xFFFFFF;
        if ( v57 < *((_DWORD *)Current + 74) )
        {
          v58 = *((_QWORD *)Current + 35);
          if ( (((unsigned int)v71 >> 25) & 0x60) == (*(_BYTE *)(v58 + 16LL * v57 + 8) & 0x60)
            && (*(_DWORD *)(v58 + 16LL * v57 + 8) & 0x1F) != 0 )
          {
            v59 = 2 * (((unsigned __int64)(unsigned int)v71 >> 6) & 0xFFFFFF);
            if ( !_bittest(
                    (const signed __int32 *)(v58 + 16 * (((unsigned __int64)(unsigned int)v71 >> 6) & 0xFFFFFF) + 8),
                    0xDu) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v59 + 8) &= ~0x2000u;
            v52 = v66;
          }
          if ( v57 < *((_DWORD *)Current + 74) )
          {
            *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v57 + 8) &= ~0x4000u;
          }
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
      v50 = (_DWORD)v70 + 1;
      LODWORD(v70) = v50;
      v51 = (struct DXGPROCESS *)((char *)Current + 248);
    }
    while ( v50 < Destination.NumAllocations );
    goto LABEL_145;
  }
  if ( v4 )
  {
    NumAllocations = 0;
    v71 = 0LL;
    v70 = 0LL;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v80,
      (struct _KTHREAD **)Current);
    hResource = Destination.hResource;
    if ( !Destination.hResource )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline();
      NumAllocations = Destination.NumAllocations;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v42 = 0;
        if ( Destination.NumAllocations )
        {
          do
          {
            if ( !v24[v42] )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 9477;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pAllocList[Idx] != NULL",
                9477LL,
                0LL,
                0LL,
                0LL,
                0LL);
              NumAllocations = Destination.NumAllocations;
            }
            ++v42;
          }
          while ( v42 < NumAllocations );
        }
      }
      else
      {
        v43 = 0;
        if ( Destination.NumAllocations )
        {
          v44 = v66;
          do
          {
            v45 = v44[v43];
            if ( !v45 )
            {
              break;
            }
            v46 = *((_DWORD *)v45 + 4);
            v47 = (v46 >> 6) & 0xFFFFFF;
            if ( (unsigned int)v47 < *((_DWORD *)Current + 74) )
            {
              v48 = *((_QWORD *)Current + 35);
              v49 = *(_DWORD *)(v48 + 16 * v47 + 8);
              if ( ((v46 >> 25) & 0x60) != (*(_BYTE *)(v48 + 16 * v47 + 8) & 0x60) || (v49 & 0x2000) != 0 )
              {
                v44 = v66;
              }
              else
              {
                v44 = v66;
                if ( (v49 & 0x1F) != 0 )
                {
                  *(_DWORD *)(v48 + 16 * (((unsigned __int64)v46 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                  NumAllocations = Destination.NumAllocations;
                }
              }
            }
            ++v43;
          }
          while ( v43 < NumAllocations );
        }
      }
      v70 = v66;
      goto LABEL_121;
    }
    v33 = (Destination.hResource >> 6) & 0xFFFFFF;
    if ( v33 < *((_DWORD *)Current + 74) )
    {
      v34 = 2LL * v33;
      v35 = *((_QWORD *)Current + 35);
      if ( ((Destination.hResource >> 25) & 0x60) == (*(_BYTE *)(v35 + 16LL * v33 + 8) & 0x60)
        && (*(_DWORD *)(v35 + 16LL * v33 + 8) & 0x2000) == 0 )
      {
        v36 = *(_DWORD *)(v35 + 16LL * v33 + 8) & 0x1F;
        if ( v36 )
        {
          if ( v36 == 4 )
          {
            v37 = *(_QWORD *)(v35 + 16LL * v33);
            v71 = *(struct DXGRESOURCE **)(v35 + 8 * v34);
            goto LABEL_97;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          hResource = Destination.hResource;
        }
      }
    }
    v71 = 0LL;
    v37 = 0LL;
LABEL_97:
    if ( v37 )
    {
      v38 = (hResource >> 6) & 0xFFFFFF;
      if ( (unsigned int)v38 < *((_DWORD *)Current + 74) )
      {
        v39 = *((_QWORD *)Current + 35);
        v40 = *(_DWORD *)(v39 + 16 * v38 + 8);
        if ( ((hResource >> 25) & 0x60) == (*(_BYTE *)(v39 + 16 * v38 + 8) & 0x60)
          && (v40 & 0x2000) == 0
          && (v40 & 0x1F) != 0 )
        {
          *(_DWORD *)(v39 + 16 * (((unsigned __int64)hResource >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
        }
      }
    }
LABEL_121:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v80);
    DXGDEVICE::DestroyAllocationInternal(v8, NumAllocations, v70, v71, 0LL, DXGDEVICE::DestroyFlagsDefault);
LABEL_145:
    v30 = v69;
  }
LABEL_146:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v66);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v73);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v79);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v76);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v68);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v63);
  if ( v65 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v60, &EventProfilerExit, v61, v63);
  }
  return (unsigned int)v30;
}
