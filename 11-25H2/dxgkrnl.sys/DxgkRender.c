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
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  const volatile void *v7; // rdx
  struct DXGCONTEXT *v8; // rsi
  int v9; // eax
  unsigned __int64 v10; // rdx
  ULONG BroadcastContextCount; // edi
  __int64 v12; // rdi
  _QWORD *Pool2; // rcx
  ULONG v14; // r13d
  __int64 v15; // r9
  __int64 v16; // r9
  int v17; // edi
  unsigned __int64 v18; // r9
  __int64 AllocationCount; // r15
  char Flags; // dl
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // r12
  bool IsDxgmms2; // r13
  struct DXGALLOCATION **v23; // r14
  int v24; // eax
  int v25; // edx
  int v26; // r8d
  int v27; // r9d
  ULONG64 v28; // r15
  unsigned __int64 *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  UINT NewCommandBufferSize; // r12d
  UINT NewAllocationListSize; // r15d
  UINT NewPatchLocationListSize; // r14d
  UINT v36; // eax
  UINT v37; // eax
  UINT v38; // eax
  struct DXGALLOCATION **v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 CurrentProcess; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r15
  D3DKMT_HANDLE v49; // eax
  __int64 v50; // r9
  int v51; // ecx
  __int64 v52; // rcx
  __int64 v53; // rdx
  int v54; // ecx
  int v55; // [rsp+50h] [rbp-458h] BYREF
  __int64 v56; // [rsp+58h] [rbp-450h]
  char v57; // [rsp+60h] [rbp-448h]
  _BYTE v58[16]; // [rsp+68h] [rbp-440h] BYREF
  PVOID v59; // [rsp+78h] [rbp-430h]
  _BYTE v60[32]; // [rsp+80h] [rbp-428h] BYREF
  unsigned int v61; // [rsp+A0h] [rbp-408h]
  unsigned int v62; // [rsp+A8h] [rbp-400h] BYREF
  int v63; // [rsp+ACh] [rbp-3FCh] BYREF
  int v64; // [rsp+B0h] [rbp-3F8h] BYREF
  _BYTE v65[16]; // [rsp+B8h] [rbp-3F0h] BYREF
  struct DXGCONTEXT *v66; // [rsp+C8h] [rbp-3E0h] BYREF
  unsigned __int64 v67; // [rsp+D0h] [rbp-3D8h] BYREF
  DXGADAPTER *v68; // [rsp+D8h] [rbp-3D0h]
  char v69; // [rsp+E0h] [rbp-3C8h]
  _QWORD v70[2]; // [rsp+E8h] [rbp-3C0h] BYREF
  ULONG64 v71; // [rsp+F8h] [rbp-3B0h]
  _BYTE v72[24]; // [rsp+100h] [rbp-3A8h] BYREF
  _QWORD v73[6]; // [rsp+118h] [rbp-390h] BYREF
  char v74; // [rsp+148h] [rbp-360h]
  PVOID P; // [rsp+150h] [rbp-358h] BYREF
  _BYTE v76[256]; // [rsp+158h] [rbp-350h] BYREF
  int v77; // [rsp+258h] [rbp-250h]
  struct _D3DKMT_RENDER Destination; // [rsp+260h] [rbp-248h] BYREF
  DXGADAPTER *v79[20]; // [rsp+3D0h] [rbp-D8h] BYREF

  v71 = a1;
  v55 = -1;
  v56 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v57 = 1;
    v55 = 2013;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2013);
    }
  }
  else
  {
    v57 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v55, 2013);
  Current = DXGPROCESS::GetCurrent();
  v70[1] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    v17 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 43;
    v47 = PsGetCurrentProcess(v46, v45);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v47,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_57:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v55);
      }
    }
    return (unsigned int)v17;
  }
  memset(&Destination, 0, sizeof(Destination));
  v7 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v7 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v7, 0x170uLL);
  v66 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)v58,
    Destination.hDevice,
    (struct _KTHREAD **)Current,
    &v66,
    0,
    1);
  v8 = v66;
  if ( !v66 )
  {
    v17 = -1073741811;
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
    v17 = -1073741811;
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
  v9 = *((_DWORD *)v66 + 98);
  if ( (v9 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v66);
    WdLogGlobalForLineNumber = 82;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p DxgkRender is not supported with hardware scheduling.",
      (__int64)v8,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_99;
  }
  if ( (v9 & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 89;
    goto LABEL_99;
  }
  if ( *((_BYTE *)v66 + 434) )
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
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v65,
    *((struct DXGDEVICE **)v66 + 2));
  BroadcastContextCount = Destination.BroadcastContextCount;
  if ( Destination.BroadcastContextCount
    && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL) + 16LL)) )
  {
    v17 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v8, -1073741811LL);
    WdLogGlobalForLineNumber = 112;
LABEL_55:
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v65);
LABEL_56:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v58);
    goto LABEL_57;
  }
  if ( BroadcastContextCount > 0x40 )
  {
    v17 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v8, -1073741811LL);
    WdLogGlobalForLineNumber = 120;
    goto LABEL_55;
  }
  v12 = BroadcastContextCount + 1;
  Pool2 = 0LL;
  v59 = 0LL;
  v61 = 0;
  if ( (unsigned int)v12 > 4 )
  {
    v10 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v12;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v12 < 8 )
    {
      goto LABEL_17;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v12, 'KgxD');
    v59 = Pool2;
  }
  else
  {
    Pool2 = v60;
    v59 = v60;
    if ( (_DWORD)v12 )
    {
      memset(v60, 0, 8LL * (unsigned int)v12);
      Pool2 = v59;
    }
  }
  v61 = v12;
LABEL_17:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v10);
    WdLogGlobalForLineNumber = 127;
LABEL_95:
    if ( v59 != v60 && v59 )
    {
      ExFreePoolWithTag(v59, 0);
    }
    v59 = 0LL;
    v61 = 0;
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v65);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v58);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v55);
    }
    return 3221225495LL;
  }
  *Pool2 = v8;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v72, (struct _KTHREAD **)Current);
  v14 = 0;
  while ( 1 )
  {
    if ( v14 >= Destination.BroadcastContextCount )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v72);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v73,
        v59,
        v61,
        v15,
        1);
      if ( v74 )
      {
        if ( v73[0] )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 196;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v73);
          goto LABEL_136;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 191;
      }
      else
      {
        v68 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL) + 16LL);
        v69 = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v67);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v79, *((_QWORD *)v8 + 2), 0, v16, 0);
        v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v79, 0LL);
        if ( v17 < 0 )
        {
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v79);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v67);
          goto LABEL_52;
        }
        v18 = *((_QWORD *)v8 + 6);
        if ( Destination.CommandOffset >= v18 )
        {
          v17 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v8, Destination.CommandOffset, v18, -1073741811LL);
          WdLogGlobalForLineNumber = 217;
          goto LABEL_46;
        }
        if ( Destination.CommandLength + (unsigned __int64)Destination.CommandOffset > v18 )
        {
          v17 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v8, Destination.CommandLength, v18, -1073741811LL);
          WdLogGlobalForLineNumber = 226;
          goto LABEL_46;
        }
        AllocationCount = Destination.AllocationCount;
        if ( Destination.AllocationCount > *((_DWORD *)v8 + 18) )
        {
          v17 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v8, Destination.AllocationCount, *((unsigned int *)v8 + 18), -1073741811LL);
          WdLogGlobalForLineNumber = 234;
          goto LABEL_46;
        }
        if ( Destination.PatchLocationCount > *((_DWORD *)v8 + 26) )
        {
          v17 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v8, Destination.PatchLocationCount, *((unsigned int *)v8 + 26), -1073741811LL);
          WdLogGlobalForLineNumber = 242;
          goto LABEL_46;
        }
        v17 = 0;
        Flags = (char)Destination.Flags;
        if ( !Destination.CommandLength )
        {
LABEL_43:
          if ( (Flags & 1) != 0 || (Flags & 2) != 0 || (Flags & 4) != 0 )
          {
            NewCommandBufferSize = Destination.NewCommandBufferSize;
            if ( (Flags & 1) == 0 )
            {
              NewCommandBufferSize = *((_DWORD *)v8 + 50);
            }
            NewAllocationListSize = Destination.NewAllocationListSize;
            if ( (Flags & 2) == 0 )
            {
              NewAllocationListSize = *((_DWORD *)v8 + 53);
            }
            NewPatchLocationListSize = Destination.NewPatchLocationListSize;
            if ( (Flags & 4) == 0 )
            {
              NewPatchLocationListSize = *((_DWORD *)v8 + 54);
            }
            v36 = *((_DWORD *)v8 + 50);
            if ( NewCommandBufferSize < v36 )
            {
              goto LABEL_85;
            }
            if ( NewAllocationListSize >= *((_DWORD *)v8 + 53) && NewPatchLocationListSize >= *((_DWORD *)v8 + 54) )
            {
              if ( DXGADAPTER::IsCoreResourceSharedOwner(v79[3]) )
              {
                COREDEVICEACCESS::Release((COREDEVICEACCESS *)v79);
              }
              DXGCONTEXT::ResizeUserModeBuffers(
                v8,
                *((struct VIDMM_DMA_POOL **)v8 + 29),
                NewCommandBufferSize,
                NewAllocationListSize,
                NewPatchLocationListSize);
              v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v79, 0LL);
              goto LABEL_46;
            }
            if ( NewCommandBufferSize < v36 )
            {
LABEL_85:
              WdLogSingleEntry3(3LL, (__int64)v8, NewCommandBufferSize, *((unsigned int *)v8 + 50));
              WdLogGlobalForLineNumber = 367;
            }
            v37 = *((_DWORD *)v8 + 53);
            if ( NewAllocationListSize < v37 )
            {
              WdLogSingleEntry3(3LL, (__int64)v8, NewAllocationListSize, v37);
              WdLogGlobalForLineNumber = 374;
            }
            v38 = *((_DWORD *)v8 + 54);
            if ( NewPatchLocationListSize < v38 )
            {
              WdLogSingleEntry3(3LL, (__int64)v8, NewPatchLocationListSize, v38);
              WdLogGlobalForLineNumber = 381;
            }
          }
LABEL_46:
          v24 = 0;
          v70[0] = 0LL;
          v25 = 0;
          v63 = 0;
          v26 = 0;
          v64 = 0;
          v27 = 0;
          if ( v17 != -1073741130 )
          {
            COREDEVICEACCESS::Release((COREDEVICEACCESS *)v79);
            if ( !*((_BYTE *)v8 + 434) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD *, int *, int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 456LL))(
                *((_QWORD *)v8 + 29),
                v70,
                &v63,
                &v64);
            }
            v27 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL)
                                                                            + 736LL)
                                                                + 8LL)
                                                    + 456LL))(*((_QWORD *)v8 + 32));
            v24 = v70[0];
            v25 = v63;
            v26 = v64;
          }
          v28 = v71;
          *(_QWORD *)(v71 + 24) = *((_QWORD *)v8 + 7);
          *(_DWORD *)(v28 + 32) = v24;
          *(_QWORD *)(v28 + 40) = *((_QWORD *)v8 + 11);
          *(_DWORD *)(v28 + 48) = v25;
          *(_QWORD *)(v28 + 56) = *((_QWORD *)v8 + 15);
          *(_DWORD *)(v28 + 64) = v26;
          *(_DWORD *)(v28 + 340) = v27;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v79);
          if ( v69 )
          {
            v69 = 0;
            v29 = (unsigned __int64 *)((char *)v68 + 136);
            _InterlockedDecrement((volatile signed __int32 *)v68 + 38);
            ExReleasePushLockSharedEx(v29, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v68);
          }
LABEL_52:
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v73);
LABEL_53:
          if ( v59 != v60 && v59 )
          {
            ExFreePoolWithTag(v59, 0);
          }
          v59 = 0LL;
          v61 = 0;
          goto LABEL_55;
        }
        pNewAllocationList = Destination.pNewAllocationList;
        if ( (*(_BYTE *)&Destination.Flags & 0x20) == 0 )
        {
          pNewAllocationList = (D3DDDI_ALLOCATIONLIST *)*((_QWORD *)v8 + 11);
        }
        IsDxgmms2 = DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL) + 16LL));
        v62 = AllocationCount;
        P = 0LL;
        v77 = 0;
        v23 = 0LL;
        if ( !IsDxgmms2 )
        {
LABEL_30:
          if ( v17 >= 0 )
          {
            v17 = DXGCONTEXT::Render(
                    v8,
                    &Destination,
                    (struct COREDEVICEACCESS *)v79,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v67,
                    (struct DXGCONTEXT **)v59,
                    v23,
                    0LL);
            Flags = (char)Destination.Flags;
          }
          if ( IsDxgmms2 && (_DWORD)AllocationCount )
          {
            do
            {
              if ( *v23 )
              {
                ExReleaseRundownProtection((PEX_RUNDOWN_REF)*v23 + 11);
              }
              ++v23;
              --AllocationCount;
            }
            while ( AllocationCount );
            Flags = (char)Destination.Flags;
          }
          if ( v17 >= 0 && (Flags & 0x10) != 0 )
          {
            v17 = DXGCONTEXT::HandleVistaBltStub(
                    v8,
                    Destination.PresentHistoryToken,
                    1,
                    v79,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v67,
                    Destination.BroadcastContextCount,
                    Destination.BroadcastContext,
                    (struct DXGCONTEXT **)v59);
            Flags = (char)Destination.Flags;
          }
          if ( P != v76 && P )
          {
            ExFreePoolWithTag(P, 0);
            Flags = (char)Destination.Flags;
          }
          P = 0LL;
          v77 = 0;
          if ( v17 < 0 )
          {
            goto LABEL_46;
          }
          goto LABEL_43;
        }
        v39 = (struct DXGALLOCATION **)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&P, AllocationCount);
        v23 = v39;
        if ( v39 )
        {
          v17 = DxgkReferenceAllocationList(&v62, pNewAllocationList, v39, *((struct DXGDEVICE **)v8 + 2));
          Flags = (char)Destination.Flags;
          AllocationCount = v62;
          goto LABEL_30;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 279;
        if ( P != v76 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v77 = 0;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v79);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v67);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v73);
      goto LABEL_95;
    }
    v48 = v14;
    v49 = (Destination.BroadcastContext[v14] >> 6) & 0xFFFFFF;
    if ( v49 < *((_DWORD *)Current + 74) )
    {
      v50 = *((_QWORD *)Current + 35);
      if ( ((Destination.BroadcastContext[v14] >> 25) & 0x60) == (*(_BYTE *)(v50 + 16LL * v49 + 8) & 0x60)
        && (*(_DWORD *)(v50 + 16LL * v49 + 8) & 0x2000) == 0 )
      {
        v51 = *(_DWORD *)(v50 + 16LL * v49 + 8) & 0x1F;
        if ( v51 )
        {
          if ( v51 == 7 )
          {
            v52 = *(_QWORD *)(v50 + 16LL * v49);
            goto LABEL_124;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v52 = 0LL;
LABEL_124:
    *((_QWORD *)v59 + ++v14) = v52;
    v53 = *((_QWORD *)v59 + v14);
    if ( !v53 || (v54 = *(_DWORD *)(v53 + 392), (v54 & 8) != 0) || *(_QWORD *)(v53 + 16) != *((_QWORD *)v8 + 2) )
    {
      v17 = -1073741811;
      WdLogSingleEntry4(2LL, (__int64)v8, Destination.BroadcastContext[v48], v48, -1073741811LL);
      WdLogGlobalForLineNumber = 163;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v8,
        Destination.BroadcastContext[v48],
        v48,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v72);
      goto LABEL_53;
    }
    if ( (v54 & 0x10) != 0 )
    {
      break;
    }
    if ( *(_BYTE *)(v53 + 434) )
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
  WdLogSingleEntry1(2LL, v53);
  WdLogGlobalForLineNumber = 170;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DXGCONTEXT 0x%p DxgkRender is not supported with hardware scheduling.",
    *((_QWORD *)v59 + v14),
    0LL,
    0LL,
    0LL,
    0LL);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v72);
LABEL_136:
  if ( v59 != v60 && v59 )
  {
    ExFreePoolWithTag(v59, 0);
  }
  v59 = 0LL;
  v61 = 0;
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v65);
LABEL_99:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v58);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
  if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v55);
  }
  return (unsigned int)-1073741811;
}
