/*
 * XREFs of DxgkRender
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGALLOCATION@@$0CA@@@QEAAPEAPEAVDXGALLOCATION@@I@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?ResizeUserModeBuffers@DXGCONTEXT@@QEAAJPEAUVIDMM_DMA_POOL@@III@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkRender(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // r14
  const volatile void *v5; // rdx
  struct DXGCONTEXT *v6; // rsi
  int v7; // eax
  unsigned __int64 v8; // rdx
  ULONG BroadcastContextCount; // edi
  __int64 v10; // rdi
  _QWORD *Pool2; // rcx
  ULONG v12; // r13d
  __int64 v13; // r9
  __int64 v14; // r9
  int v15; // edi
  unsigned __int64 v16; // r9
  __int64 AllocationCount; // r15
  char Flags; // dl
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // r12
  bool IsDxgmms2; // r13
  struct DXGALLOCATION **v21; // r14
  int v22; // eax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  ULONG64 v26; // r15
  unsigned __int64 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  UINT NewCommandBufferSize; // r12d
  UINT NewAllocationListSize; // r15d
  UINT NewPatchLocationListSize; // r14d
  UINT v34; // eax
  UINT v35; // eax
  UINT v36; // eax
  struct DXGALLOCATION **v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 CurrentProcess; // rax
  __int64 v43; // rax
  __int64 v44; // r15
  D3DKMT_HANDLE v45; // eax
  __int64 v46; // r9
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rdx
  int v50; // ecx
  int v51; // [rsp+50h] [rbp-458h] BYREF
  __int64 v52; // [rsp+58h] [rbp-450h]
  char v53; // [rsp+60h] [rbp-448h]
  _BYTE v54[16]; // [rsp+68h] [rbp-440h] BYREF
  PVOID v55; // [rsp+78h] [rbp-430h]
  _BYTE v56[32]; // [rsp+80h] [rbp-428h] BYREF
  unsigned int v57; // [rsp+A0h] [rbp-408h]
  unsigned int v58; // [rsp+A8h] [rbp-400h] BYREF
  int v59; // [rsp+ACh] [rbp-3FCh] BYREF
  int v60; // [rsp+B0h] [rbp-3F8h] BYREF
  _BYTE v61[16]; // [rsp+B8h] [rbp-3F0h] BYREF
  struct DXGCONTEXT *v62; // [rsp+C8h] [rbp-3E0h] BYREF
  unsigned __int64 v63; // [rsp+D0h] [rbp-3D8h] BYREF
  DXGADAPTER *v64; // [rsp+D8h] [rbp-3D0h]
  char v65; // [rsp+E0h] [rbp-3C8h]
  _QWORD v66[2]; // [rsp+E8h] [rbp-3C0h] BYREF
  ULONG64 v67; // [rsp+F8h] [rbp-3B0h]
  _BYTE v68[24]; // [rsp+100h] [rbp-3A8h] BYREF
  _QWORD v69[6]; // [rsp+118h] [rbp-390h] BYREF
  char v70; // [rsp+148h] [rbp-360h]
  PVOID P; // [rsp+150h] [rbp-358h] BYREF
  _BYTE v72[256]; // [rsp+158h] [rbp-350h] BYREF
  int v73; // [rsp+258h] [rbp-250h]
  struct _D3DKMT_RENDER Destination; // [rsp+260h] [rbp-248h] BYREF
  DXGADAPTER *v75[20]; // [rsp+3D0h] [rbp-D8h] BYREF

  v67 = a1;
  v51 = -1;
  v52 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v53 = 1;
    v51 = 2013;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2013);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v51, 2013);
  Current = DXGPROCESS::GetCurrent();
  v66[1] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 43;
    v43 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v43,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_57:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v51);
      }
    }
    return (unsigned int)v15;
  }
  memset(&Destination, 0, sizeof(Destination));
  v5 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v5, 0x170uLL);
  v62 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)v54,
    Destination.hDevice,
    (struct _KTHREAD **)Current,
    &v62,
    0,
    1);
  v6 = v62;
  if ( !v62 )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)Current, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 67;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)Current,
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_56;
  }
  if ( ((*(_BYTE *)&Destination.Flags | (unsigned __int8)(*(_DWORD *)&Destination.Flags >> 1)) & 0x20) != 0 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 75;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"RenderKm and RenderKmReadback flags should not be set when DxgkRender is called. Context 0x%I64x returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_56;
  }
  v7 = *((_DWORD *)v62 + 98);
  if ( (v7 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v62);
    WdLogGlobalForLineNumber = 82;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p DxgkRender is not supported with hardware scheduling.",
      (__int64)v6,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_99;
  }
  if ( (v7 & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 89;
    goto LABEL_99;
  }
  if ( *((_BYTE *)v62 + 434) )
  {
    WdLogSingleEntry1(2LL, Destination.hDevice);
    WdLogGlobalForLineNumber = 96;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkRender cannot be called on a virtual context. pContext=0x%p",
      Destination.hDevice,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_99;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v61,
    *((struct DXGDEVICE **)v62 + 2));
  BroadcastContextCount = Destination.BroadcastContextCount;
  if ( Destination.BroadcastContextCount
    && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL)) )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v6, -1073741811LL);
    WdLogGlobalForLineNumber = 112;
LABEL_55:
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v61);
LABEL_56:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v54);
    goto LABEL_57;
  }
  if ( BroadcastContextCount > 0x40 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v6, -1073741811LL);
    WdLogGlobalForLineNumber = 120;
    goto LABEL_55;
  }
  v10 = BroadcastContextCount + 1;
  Pool2 = 0LL;
  v55 = 0LL;
  v57 = 0;
  if ( (unsigned int)v10 > 4 )
  {
    v8 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v10;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v10 < 8 )
    {
      goto LABEL_17;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v10, 'KgxD');
    v55 = Pool2;
  }
  else
  {
    Pool2 = v56;
    v55 = v56;
    if ( (_DWORD)v10 )
    {
      memset(v56, 0, 8LL * (unsigned int)v10);
      Pool2 = v55;
    }
  }
  v57 = v10;
LABEL_17:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v8);
    WdLogGlobalForLineNumber = 127;
LABEL_95:
    if ( v55 != v56 && v55 )
    {
      ExFreePoolWithTag(v55, 0);
    }
    v55 = 0LL;
    v57 = 0;
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v61);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v54);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v51);
    }
    return 3221225495LL;
  }
  *Pool2 = v6;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v68, (struct _KTHREAD **)Current);
  v12 = 0;
  while ( 1 )
  {
    if ( v12 >= Destination.BroadcastContextCount )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v68);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v69,
        v55,
        v57,
        v13,
        1);
      if ( v70 )
      {
        if ( v69[0] )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 196;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v69);
          goto LABEL_136;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 191;
      }
      else
      {
        v64 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL);
        v65 = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v63);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v75, *((_QWORD *)v6 + 2), 0, v14, 0);
        v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v75, 0LL);
        if ( v15 < 0 )
        {
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v63);
          goto LABEL_52;
        }
        v16 = *((_QWORD *)v6 + 6);
        if ( Destination.CommandOffset >= v16 )
        {
          v15 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v6, Destination.CommandOffset, v16, -1073741811LL);
          WdLogGlobalForLineNumber = 217;
          goto LABEL_46;
        }
        if ( Destination.CommandLength + (unsigned __int64)Destination.CommandOffset > v16 )
        {
          v15 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v6, Destination.CommandLength, v16, -1073741811LL);
          WdLogGlobalForLineNumber = 226;
          goto LABEL_46;
        }
        AllocationCount = Destination.AllocationCount;
        if ( Destination.AllocationCount > *((_DWORD *)v6 + 18) )
        {
          v15 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v6, Destination.AllocationCount, *((unsigned int *)v6 + 18), -1073741811LL);
          WdLogGlobalForLineNumber = 234;
          goto LABEL_46;
        }
        if ( Destination.PatchLocationCount > *((_DWORD *)v6 + 26) )
        {
          v15 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v6, Destination.PatchLocationCount, *((unsigned int *)v6 + 26), -1073741811LL);
          WdLogGlobalForLineNumber = 242;
          goto LABEL_46;
        }
        v15 = 0;
        Flags = (char)Destination.Flags;
        if ( !Destination.CommandLength )
        {
LABEL_43:
          if ( (Flags & 1) != 0 || (Flags & 2) != 0 || (Flags & 4) != 0 )
          {
            NewCommandBufferSize = Destination.NewCommandBufferSize;
            if ( (Flags & 1) == 0 )
            {
              NewCommandBufferSize = *((_DWORD *)v6 + 50);
            }
            NewAllocationListSize = Destination.NewAllocationListSize;
            if ( (Flags & 2) == 0 )
            {
              NewAllocationListSize = *((_DWORD *)v6 + 53);
            }
            NewPatchLocationListSize = Destination.NewPatchLocationListSize;
            if ( (Flags & 4) == 0 )
            {
              NewPatchLocationListSize = *((_DWORD *)v6 + 54);
            }
            v34 = *((_DWORD *)v6 + 50);
            if ( NewCommandBufferSize < v34 )
            {
              goto LABEL_85;
            }
            if ( NewAllocationListSize >= *((_DWORD *)v6 + 53) && NewPatchLocationListSize >= *((_DWORD *)v6 + 54) )
            {
              if ( DXGADAPTER::IsCoreResourceSharedOwner(v75[3]) )
              {
                COREDEVICEACCESS::Release((COREDEVICEACCESS *)v75);
              }
              DXGCONTEXT::ResizeUserModeBuffers(
                v6,
                *((struct VIDMM_DMA_POOL **)v6 + 29),
                NewCommandBufferSize,
                NewAllocationListSize,
                NewPatchLocationListSize);
              v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v75, 0LL);
              goto LABEL_46;
            }
            if ( NewCommandBufferSize < v34 )
            {
LABEL_85:
              WdLogSingleEntry3(3LL, (__int64)v6, NewCommandBufferSize, *((unsigned int *)v6 + 50));
              WdLogGlobalForLineNumber = 367;
            }
            v35 = *((_DWORD *)v6 + 53);
            if ( NewAllocationListSize < v35 )
            {
              WdLogSingleEntry3(3LL, (__int64)v6, NewAllocationListSize, v35);
              WdLogGlobalForLineNumber = 374;
            }
            v36 = *((_DWORD *)v6 + 54);
            if ( NewPatchLocationListSize < v36 )
            {
              WdLogSingleEntry3(3LL, (__int64)v6, NewPatchLocationListSize, v36);
              WdLogGlobalForLineNumber = 381;
            }
          }
LABEL_46:
          v22 = 0;
          v66[0] = 0LL;
          v23 = 0;
          v59 = 0;
          v24 = 0;
          v60 = 0;
          v25 = 0;
          if ( v15 != -1073741130 )
          {
            COREDEVICEACCESS::Release((COREDEVICEACCESS *)v75);
            if ( !*((_BYTE *)v6 + 434) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD *, int *, int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 456LL))(
                *((_QWORD *)v6 + 29),
                v66,
                &v59,
                &v60);
            }
            v25 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL)
                                                                            + 736LL)
                                                                + 8LL)
                                                    + 456LL))(*((_QWORD *)v6 + 32));
            v22 = v66[0];
            v23 = v59;
            v24 = v60;
          }
          v26 = v67;
          *(_QWORD *)(v67 + 24) = *((_QWORD *)v6 + 7);
          *(_DWORD *)(v26 + 32) = v22;
          *(_QWORD *)(v26 + 40) = *((_QWORD *)v6 + 11);
          *(_DWORD *)(v26 + 48) = v23;
          *(_QWORD *)(v26 + 56) = *((_QWORD *)v6 + 15);
          *(_DWORD *)(v26 + 64) = v24;
          *(_DWORD *)(v26 + 340) = v25;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
          if ( v65 )
          {
            v65 = 0;
            v27 = (unsigned __int64 *)((char *)v64 + 136);
            _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
            ExReleasePushLockSharedEx(v27, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v64);
          }
LABEL_52:
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v69);
LABEL_53:
          if ( v55 != v56 && v55 )
          {
            ExFreePoolWithTag(v55, 0);
          }
          v55 = 0LL;
          v57 = 0;
          goto LABEL_55;
        }
        pNewAllocationList = Destination.pNewAllocationList;
        if ( (*(_BYTE *)&Destination.Flags & 0x20) == 0 )
        {
          pNewAllocationList = (D3DDDI_ALLOCATIONLIST *)*((_QWORD *)v6 + 11);
        }
        IsDxgmms2 = DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL));
        v58 = AllocationCount;
        P = 0LL;
        v73 = 0;
        v21 = 0LL;
        if ( !IsDxgmms2 )
        {
LABEL_30:
          if ( v15 >= 0 )
          {
            v15 = DXGCONTEXT::Render(
                    v6,
                    &Destination,
                    (struct COREDEVICEACCESS *)v75,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v63,
                    (struct DXGCONTEXT **)v55,
                    v21,
                    0LL);
            Flags = (char)Destination.Flags;
          }
          if ( IsDxgmms2 && (_DWORD)AllocationCount )
          {
            do
            {
              if ( *v21 )
              {
                ExReleaseRundownProtection((PEX_RUNDOWN_REF)*v21 + 11);
              }
              ++v21;
              --AllocationCount;
            }
            while ( AllocationCount );
            Flags = (char)Destination.Flags;
          }
          if ( v15 >= 0 && (Flags & 0x10) != 0 )
          {
            v15 = DXGCONTEXT::HandleVistaBltStub(
                    v6,
                    Destination.PresentHistoryToken,
                    1,
                    v75,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v63,
                    Destination.BroadcastContextCount,
                    Destination.BroadcastContext,
                    (struct DXGCONTEXT **)v55);
            Flags = (char)Destination.Flags;
          }
          if ( P != v72 && P )
          {
            ExFreePoolWithTag(P, 0);
            Flags = (char)Destination.Flags;
          }
          P = 0LL;
          v73 = 0;
          if ( v15 < 0 )
          {
            goto LABEL_46;
          }
          goto LABEL_43;
        }
        v37 = (struct DXGALLOCATION **)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&P, AllocationCount);
        v21 = v37;
        if ( v37 )
        {
          v15 = DxgkReferenceAllocationList(&v58, pNewAllocationList, v37, *((struct DXGDEVICE **)v6 + 2));
          Flags = (char)Destination.Flags;
          AllocationCount = v58;
          goto LABEL_30;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 279;
        if ( P != v72 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v73 = 0;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v63);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v69);
      goto LABEL_95;
    }
    v44 = v12;
    v45 = (Destination.BroadcastContext[v12] >> 6) & 0xFFFFFF;
    if ( v45 < *((_DWORD *)Current + 74) )
    {
      v46 = *((_QWORD *)Current + 35);
      if ( ((Destination.BroadcastContext[v12] >> 25) & 0x60) == (*(_BYTE *)(v46 + 16LL * v45 + 8) & 0x60)
        && (*(_DWORD *)(v46 + 16LL * v45 + 8) & 0x2000) == 0 )
      {
        v47 = *(_DWORD *)(v46 + 16LL * v45 + 8) & 0x1F;
        if ( v47 )
        {
          if ( v47 == 7 )
          {
            v48 = *(_QWORD *)(v46 + 16LL * v45);
            goto LABEL_124;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v48 = 0LL;
LABEL_124:
    *((_QWORD *)v55 + ++v12) = v48;
    v49 = *((_QWORD *)v55 + v12);
    if ( !v49 || (v50 = *(_DWORD *)(v49 + 392), (v50 & 8) != 0) || *(_QWORD *)(v49 + 16) != *((_QWORD *)v6 + 2) )
    {
      v15 = -1073741811;
      WdLogSingleEntry4(2LL, (__int64)v6, Destination.BroadcastContext[v44], v44, -1073741811LL);
      WdLogGlobalForLineNumber = 163;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v6,
        Destination.BroadcastContext[v44],
        v44,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v68);
      goto LABEL_53;
    }
    if ( (v50 & 0x10) != 0 )
    {
      break;
    }
    if ( *(_BYTE *)(v49 + 434) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 179;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"BroadcastContextArray.Get()[i + 1]->UsesGpuVa() == FALSE",
        179LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  WdLogSingleEntry1(2LL, v49);
  WdLogGlobalForLineNumber = 170;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DXGCONTEXT 0x%p DxgkRender is not supported with hardware scheduling.",
    *((_QWORD *)v55 + v12),
    0LL,
    0LL,
    0LL,
    0LL);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v68);
LABEL_136:
  if ( v55 != v56 && v55 )
  {
    ExFreePoolWithTag(v55, 0);
  }
  v55 = 0LL;
  v57 = 0;
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v61);
LABEL_99:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v54);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v51);
  }
  return (unsigned int)-1073741811;
}
