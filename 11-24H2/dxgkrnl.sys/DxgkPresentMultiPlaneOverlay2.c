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
  struct DXGPROCESS *Current; // rsi
  __int64 CurrentProcess; // rax
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 VidPnSourceId; // rcx
  const wchar_t *v11; // r9
  __int64 *v12; // rbx
  __int64 v13; // rax
  struct DXGDEVICE *v14; // rdx
  __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  _QWORD *Pool2; // rax
  ULONG v18; // r14d
  __int64 v19; // rdi
  D3DKMT_HANDLE v20; // eax
  __int64 v21; // r9
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  const struct DXGDEVICE *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // [rsp+30h] [rbp-D8h]
  int v44; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v45[2]; // [rsp+70h] [rbp-98h] BYREF
  int *v46; // [rsp+80h] [rbp-88h]
  int *v47; // [rsp+88h] [rbp-80h]
  struct _D3DKMT_MULTIPLANE_OVERLAY2 *v48[2]; // [rsp+90h] [rbp-78h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h]
  _BYTE v50[32]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v51; // [rsp+C8h] [rbp-40h]
  _BYTE v52[16]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v53[16]; // [rsp+E0h] [rbp-28h] BYREF
  struct DXGCONTEXT *v54; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v55[24]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v56[6]; // [rsp+110h] [rbp+8h] BYREF
  char v57; // [rsp+140h] [rbp+38h]
  _BYTE v58[32]; // [rsp+148h] [rbp+40h] BYREF
  _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 v59; // [rsp+168h] [rbp+60h] BYREF
  PERESOURCE *v60[20]; // [rsp+298h] [rbp+190h] BYREF

  v44 = -1073741811;
  memset(&v59, 0, sizeof(v59));
  v46 = (int *)&v59;
  v45[1] = 0LL;
  LODWORD(v45[0]) = 2163;
  v47 = &v44;
  if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2163);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)v45, 2163);
  Current = DXGPROCESS::GetCurrent();
  if ( !Source )
  {
    v44 = -1073741811;
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, v44, CurrentProcess);
    WdLogGlobalForLineNumber = 974;
    v6 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay from unexpected process 0x%I64x 0x%I64x",
      v44,
      v6,
      0LL,
      0LL,
      0LL);
    v7 = v44;
    goto LABEL_87;
  }
  *(_OWORD *)v48 = 0LL;
  v44 = CapturePresentMultiPlaneOverlayArgs2(Source, &v59, v48, (struct tagRECT **)&v48[1]);
  if ( v44 < 0 )
  {
    v8 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, v44, v8);
    WdLogGlobalForLineNumber = 999;
    v9 = PsGetCurrentProcess();
    VidPnSourceId = v44;
    v11 = L"Failed to capture multi plane overlay parameters 0x%I64x 0x%I64x";
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, VidPnSourceId, v9, 0LL, 0LL, 0LL);
    v7 = v44;
    goto LABEL_86;
  }
  if ( v59.VidPnSourceId >= 0x10 )
  {
    v44 = -1073741811;
    WdLogSingleEntry2(2LL, v59.VidPnSourceId, -1073741811LL);
    v9 = v44;
    v11 = L"Invalid VidPnSoureId 0x%I64x specified in DxgkPresentMultiPlaneOverlay2, returning 0x%I64x";
    VidPnSourceId = v59.VidPnSourceId;
    WdLogGlobalForLineNumber = 1009;
    goto LABEL_8;
  }
  v54 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)v52,
    v59.hDevice,
    (struct _KTHREAD **)Current,
    &v54,
    0,
    1);
  v12 = (__int64 *)v54;
  if ( !v54 )
  {
    v44 = -1073741811;
    v13 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, v44, v13, v59.hDevice);
    WdLogGlobalForLineNumber = 1022;
LABEL_84:
    v7 = v44;
    goto LABEL_85;
  }
  v14 = (struct DXGDEVICE *)*((_QWORD *)v54 + 2);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 3024LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, v59.hDevice);
    WdLogGlobalForLineNumber = 1028;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      v59.hDevice,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_48:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v52);
    DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v48);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v45);
    if ( (qword_1401694D0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v26,
          v28,
          v46[1],
          v46[67],
          v46[68],
          v46[69],
          v46[70],
          v46[71],
          v46[74],
          *v47);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v45[0]);
      }
    }
    return 3221225485LL;
  }
  if ( (*((_DWORD *)v54 + 98) & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1034;
    goto LABEL_48;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v53, v14);
  if ( v59.BroadcastContextCount > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v12, -1073741811LL);
    WdLogGlobalForLineNumber = 1049;
LABEL_47:
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v53);
    goto LABEL_48;
  }
  v15 = v59.BroadcastContextCount + 1;
  P = 0LL;
  v51 = 0;
  if ( (unsigned int)v15 <= 4 )
  {
    P = v50;
    memset(v50, 0, 8LL * (unsigned int)v15);
    Pool2 = P;
  }
  else
  {
    v16 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v15;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v15 < 8 )
    {
      goto LABEL_25;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v15, 'KgxD');
    P = Pool2;
  }
  v51 = v15;
  if ( !Pool2 )
  {
LABEL_25:
    WdLogSingleEntry0(3LL, v16);
    WdLogGlobalForLineNumber = 1056;
LABEL_55:
    if ( P != v50 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v51 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v53);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v52);
    DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v48);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v45);
    if ( (qword_1401694D0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v30,
          v32,
          v46[1],
          v46[67],
          v46[68],
          v46[69],
          v46[70],
          v46[71],
          v46[74],
          *v47);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v45[0]);
      }
    }
    return 3221225495LL;
  }
  *Pool2 = v12;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v58, (struct _KTHREAD **)Current);
  v18 = 0;
  while ( v18 < v59.BroadcastContextCount )
  {
    v19 = v18;
    v20 = (v59.BroadcastContext[v18] >> 6) & 0xFFFFFF;
    if ( v20 >= *((_DWORD *)Current + 74) )
    {
      goto LABEL_34;
    }
    v21 = *((_QWORD *)Current + 35);
    if ( ((v59.BroadcastContext[v18] >> 25) & 0x60) != (*(_BYTE *)(v21 + 16LL * v20 + 8) & 0x60) )
    {
      goto LABEL_34;
    }
    if ( (*(_DWORD *)(v21 + 16LL * v20 + 8) & 0x2000) != 0 )
    {
      goto LABEL_34;
    }
    v22 = *(_DWORD *)(v21 + 16LL * v20 + 8) & 0x1F;
    if ( !v22 )
    {
      goto LABEL_34;
    }
    if ( v22 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_34:
      v23 = 0LL;
      goto LABEL_35;
    }
    v23 = *(_QWORD *)(v21 + 16LL * v20);
LABEL_35:
    *((_QWORD *)P + ++v18) = v23;
    v24 = *((_QWORD *)P + v18);
    if ( !v24 || (*(_DWORD *)(v24 + 392) & 8) != 0 || *(_QWORD *)(v24 + 16) != v12[2] )
    {
      WdLogSingleEntry4(2LL, (__int64)v12, v59.BroadcastContext[v19], v19, -1073741811LL);
      v43 = v59.BroadcastContext[v19];
      WdLogGlobalForLineNumber = 1092;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v12,
        v43,
        v19,
        -1073741811LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v58);
LABEL_43:
      if ( P != v50 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v51 = 0;
      P = 0LL;
      goto LABEL_47;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v58);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v56,
    P,
    v51,
    v25,
    1);
  if ( v57 )
  {
    if ( !v56[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1107;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v56);
      goto LABEL_55;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1112;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v56);
    goto LABEL_43;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v55,
    *(struct DXGADAPTER **)(*(_QWORD *)(v12[2] + 16) + 16LL),
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v60, v12[2], 1, v33, 0);
  v44 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v60, 0LL);
  if ( v44 >= 0 )
  {
    v35 = (const struct DXGDEVICE *)v12[2];
    v36 = *((_QWORD *)v35 + 237);
    if ( !v36 )
    {
      v44 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1139;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"PresentMultiPlaneOverlay called on a render only adapter, returning 0x%I64x",
        v44,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_66;
    }
    if ( (*((_DWORD *)Current + 102) & 4) == 0
      && !ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v36 + 3168), v35, v59.VidPnSourceId) )
    {
      v44 = -1073741790;
      v37 = PsGetCurrentProcess();
      WdLogSingleEntry2(2LL, v44, v37);
      WdLogGlobalForLineNumber = 1154;
      v38 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Presenting multi plane overlay is only supported from the DWM process 0x%I64x 0x%I64x",
        v44,
        v38,
        0LL,
        0LL,
        0LL);
      goto LABEL_66;
    }
    if ( *(_QWORD *)(v12[2] + 1896) == *(_QWORD *)(*(_QWORD *)(v12[2] + 16) + 16LL) )
    {
      v44 = DXGCONTEXT::PresentMultiPlaneOverlay2(
              (DXGCONTEXT *)v12,
              &v59,
              (struct COREDEVICEACCESS *)v60,
              (struct DXGCONTEXT **)P);
      if ( v44 == -1071775482 )
      {
        DXGDEVICE::CloseInternalCddPrimaryHandle((DXGDEVICE *)v12[2], v60);
      }
    }
    else
    {
      v39 = PsGetCurrentProcess();
      WdLogSingleEntry2(3LL, -1073741811LL, v39);
      WdLogGlobalForLineNumber = 1171;
      v44 = -1073741811;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v60);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v55);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v56);
    if ( P != v50 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v51 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v53);
    goto LABEL_84;
  }
  v34 = PsGetCurrentProcess();
  WdLogSingleEntry2(3LL, v44, v34);
  WdLogGlobalForLineNumber = 1131;
LABEL_66:
  v7 = v44;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v60);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v55);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v56);
  if ( P != v50 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v51 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v53);
LABEL_85:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v52);
LABEL_86:
  DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v48);
LABEL_87:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v45);
  if ( (qword_1401694D0 & 2) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqdqqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v40,
        v42,
        v46[1],
        v46[67],
        v46[68],
        v46[69],
        v46[70],
        v46[71],
        v46[74],
        *v47);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v45[0]);
    }
  }
  return v7;
}
