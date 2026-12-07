/*
 * XREFs of DxgkPresentMultiPlaneOverlay2
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CapturePresentMultiPlaneOverlayArgs2@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAU1@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY2@@PEAPEAUtagRECT@@@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentMultiPlaneOverlay2@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqdqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkPresentMultiPlaneOverlay2(struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 CurrentProcess; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 VidPnSourceId; // rcx
  const wchar_t *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // rbx
  __int64 v23; // rax
  struct DXGDEVICE *v24; // rdx
  __int64 v25; // rdi
  unsigned __int64 v26; // rdx
  _QWORD *Pool2; // rax
  ULONG v28; // r14d
  __int64 v29; // rdi
  D3DKMT_HANDLE v30; // eax
  __int64 v31; // r9
  int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  const struct DXGDEVICE *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // [rsp+30h] [rbp-D8h]
  int v62; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v63[2]; // [rsp+70h] [rbp-98h] BYREF
  int *v64; // [rsp+80h] [rbp-88h]
  int *v65; // [rsp+88h] [rbp-80h]
  struct _D3DKMT_MULTIPLANE_OVERLAY2 *v66[2]; // [rsp+90h] [rbp-78h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h]
  _BYTE v68[32]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v69; // [rsp+C8h] [rbp-40h]
  _BYTE v70[16]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v71[16]; // [rsp+E0h] [rbp-28h] BYREF
  struct DXGCONTEXT *v72; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v73[24]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v74[6]; // [rsp+110h] [rbp+8h] BYREF
  char v75; // [rsp+140h] [rbp+38h]
  _BYTE v76[32]; // [rsp+148h] [rbp+40h] BYREF
  _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 v77; // [rsp+168h] [rbp+60h] BYREF
  PERESOURCE *v78[20]; // [rsp+298h] [rbp+190h] BYREF

  v62 = -1073741811;
  memset(&v77, 0, sizeof(v77));
  v64 = (int *)&v77;
  v63[1] = 0LL;
  LODWORD(v63[0]) = 2163;
  v65 = &v62;
  if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2163);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)v63, 2163);
  Current = DXGPROCESS::GetCurrent();
  if ( !Source )
  {
    v62 = -1073741811;
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    WdLogSingleEntry2(2LL, v62, CurrentProcess);
    WdLogGlobalForLineNumber = 974;
    v10 = PsGetCurrentProcess(v9, v8);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay from unexpected process 0x%I64x 0x%I64x",
      v62,
      v10,
      0LL,
      0LL,
      0LL);
    v11 = v62;
    goto LABEL_87;
  }
  *(_OWORD *)v66 = 0LL;
  v62 = CapturePresentMultiPlaneOverlayArgs2(Source, &v77, v66, (struct tagRECT **)&v66[1]);
  if ( v62 < 0 )
  {
    v14 = PsGetCurrentProcess(v13, v12);
    WdLogSingleEntry2(2LL, v62, v14);
    WdLogGlobalForLineNumber = 999;
    v17 = PsGetCurrentProcess(v16, v15);
    VidPnSourceId = v62;
    v19 = L"Failed to capture multi plane overlay parameters 0x%I64x 0x%I64x";
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, VidPnSourceId, v17, 0LL, 0LL, 0LL);
    v11 = v62;
    goto LABEL_86;
  }
  if ( v77.VidPnSourceId >= 0x10 )
  {
    v62 = -1073741811;
    WdLogSingleEntry2(2LL, v77.VidPnSourceId, -1073741811LL);
    v17 = v62;
    v19 = L"Invalid VidPnSoureId 0x%I64x specified in DxgkPresentMultiPlaneOverlay2, returning 0x%I64x";
    VidPnSourceId = v77.VidPnSourceId;
    WdLogGlobalForLineNumber = 1009;
    goto LABEL_8;
  }
  v72 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)v70,
    v77.hDevice,
    (struct _KTHREAD **)Current,
    &v72,
    0,
    1);
  v22 = (__int64 *)v72;
  if ( !v72 )
  {
    v62 = -1073741811;
    v23 = PsGetCurrentProcess(v21, v20);
    WdLogSingleEntry3(3LL, v62, v23, v77.hDevice);
    WdLogGlobalForLineNumber = 1022;
LABEL_84:
    v11 = v62;
    goto LABEL_85;
  }
  v24 = (struct DXGDEVICE *)*((_QWORD *)v72 + 2);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 2) + 16LL) + 3024LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, v77.hDevice);
    WdLogGlobalForLineNumber = 1028;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      v77.hDevice,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_48:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v70);
    DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v66);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v63);
    if ( (qword_14016A4C0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v36,
          v38,
          v64[1],
          v64[67],
          v64[68],
          v64[69],
          v64[70],
          v64[71],
          v64[74],
          *v65);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v63[0]);
      }
    }
    return 3221225485LL;
  }
  if ( (*((_DWORD *)v72 + 98) & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1034;
    goto LABEL_48;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v71, v24);
  if ( v77.BroadcastContextCount > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v22, -1073741811LL);
    WdLogGlobalForLineNumber = 1049;
LABEL_47:
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v71);
    goto LABEL_48;
  }
  v25 = v77.BroadcastContextCount + 1;
  P = 0LL;
  v69 = 0;
  if ( (unsigned int)v25 <= 4 )
  {
    P = v68;
    memset(v68, 0, 8LL * (unsigned int)v25);
    Pool2 = P;
  }
  else
  {
    v26 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v25;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v25 < 8 )
    {
      goto LABEL_25;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v25, 'KgxD');
    P = Pool2;
  }
  v69 = v25;
  if ( !Pool2 )
  {
LABEL_25:
    WdLogSingleEntry0(3LL, v26);
    WdLogGlobalForLineNumber = 1056;
LABEL_55:
    if ( P != v68 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v69 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v71);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v70);
    DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v66);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v63);
    if ( (qword_14016A4C0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v40,
          v42,
          v64[1],
          v64[67],
          v64[68],
          v64[69],
          v64[70],
          v64[71],
          v64[74],
          *v65);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v63[0]);
      }
    }
    return 3221225495LL;
  }
  *Pool2 = v22;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v76, (struct _KTHREAD **)Current);
  v28 = 0;
  while ( v28 < v77.BroadcastContextCount )
  {
    v29 = v28;
    v30 = (v77.BroadcastContext[v28] >> 6) & 0xFFFFFF;
    if ( v30 >= *((_DWORD *)Current + 74) )
    {
      goto LABEL_34;
    }
    v31 = *((_QWORD *)Current + 35);
    if ( ((v77.BroadcastContext[v28] >> 25) & 0x60) != (*(_BYTE *)(v31 + 16LL * v30 + 8) & 0x60) )
    {
      goto LABEL_34;
    }
    if ( (*(_DWORD *)(v31 + 16LL * v30 + 8) & 0x2000) != 0 )
    {
      goto LABEL_34;
    }
    v32 = *(_DWORD *)(v31 + 16LL * v30 + 8) & 0x1F;
    if ( !v32 )
    {
      goto LABEL_34;
    }
    if ( v32 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_34:
      v33 = 0LL;
      goto LABEL_35;
    }
    v33 = *(_QWORD *)(v31 + 16LL * v30);
LABEL_35:
    *((_QWORD *)P + ++v28) = v33;
    v34 = *((_QWORD *)P + v28);
    if ( !v34 || (*(_DWORD *)(v34 + 392) & 8) != 0 || *(_QWORD *)(v34 + 16) != v22[2] )
    {
      WdLogSingleEntry4(2LL, (__int64)v22, v77.BroadcastContext[v29], v29, -1073741811LL);
      v61 = v77.BroadcastContext[v29];
      WdLogGlobalForLineNumber = 1092;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v22,
        v61,
        v29,
        -1073741811LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
LABEL_43:
      if ( P != v68 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v69 = 0;
      P = 0LL;
      goto LABEL_47;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v74,
    P,
    v69,
    v35,
    1);
  if ( v75 )
  {
    if ( !v74[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1107;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v74);
      goto LABEL_55;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1112;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v74);
    goto LABEL_43;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v73,
    *(struct DXGADAPTER **)(*(_QWORD *)(v22[2] + 16) + 16LL),
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v78, v22[2], 1, v43, 0);
  v62 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v78, 0LL);
  if ( v62 >= 0 )
  {
    v47 = (const struct DXGDEVICE *)v22[2];
    v48 = *((_QWORD *)v47 + 237);
    if ( !v48 )
    {
      v62 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1139;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"PresentMultiPlaneOverlay called on a render only adapter, returning 0x%I64x",
        v62,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_66;
    }
    if ( (*((_DWORD *)Current + 102) & 4) == 0
      && !ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v48 + 3168), v47, v77.VidPnSourceId) )
    {
      v62 = -1073741790;
      v51 = PsGetCurrentProcess(v50, v49);
      WdLogSingleEntry2(2LL, v62, v51);
      WdLogGlobalForLineNumber = 1154;
      v54 = PsGetCurrentProcess(v53, v52);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Presenting multi plane overlay is only supported from the DWM process 0x%I64x 0x%I64x",
        v62,
        v54,
        0LL,
        0LL,
        0LL);
      goto LABEL_66;
    }
    v55 = v22[2];
    v56 = *(_QWORD *)(*(_QWORD *)(v55 + 16) + 16LL);
    if ( *(_QWORD *)(v55 + 1896) == v56 )
    {
      v62 = DXGCONTEXT::PresentMultiPlaneOverlay2(
              (DXGCONTEXT *)v22,
              &v77,
              (struct COREDEVICEACCESS *)v78,
              (struct DXGCONTEXT **)P);
      if ( v62 == -1071775482 )
      {
        DXGDEVICE::CloseInternalCddPrimaryHandle((DXGDEVICE *)v22[2], v78);
      }
    }
    else
    {
      v57 = PsGetCurrentProcess(v56, v55);
      WdLogSingleEntry2(3LL, -1073741811LL, v57);
      WdLogGlobalForLineNumber = 1171;
      v62 = -1073741811;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v74);
    if ( P != v68 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v69 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v71);
    goto LABEL_84;
  }
  v46 = PsGetCurrentProcess(v45, v44);
  WdLogSingleEntry2(3LL, v62, v46);
  WdLogGlobalForLineNumber = 1131;
LABEL_66:
  v11 = v62;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v74);
  if ( P != v68 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v69 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v71);
LABEL_85:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v70);
LABEL_86:
  DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v66);
LABEL_87:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v63);
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqdqqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v58,
        v60,
        v64[1],
        v64[67],
        v64[68],
        v64[69],
        v64[70],
        v64[71],
        v64[74],
        *v65);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v59, &EventProfilerExit, v60, v63[0]);
    }
  }
  return v11;
}
