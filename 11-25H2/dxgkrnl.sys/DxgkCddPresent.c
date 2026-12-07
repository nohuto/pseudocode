/*
 * XREFs of ?DxgkCddPresent@@YAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddPresent(struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *a1, unsigned int a2, char *a3)
{
  struct _KTHREAD **Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 CurrentProcess; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  bool v15; // zf
  D3DKMT_HANDLE hDevice; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct DXGCONTEXT *v19; // rsi
  D3DKMT_HANDLE v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rdx
  __int64 v27; // r9
  ULONG BroadcastContextCount; // ebx
  __int64 v29; // rbx
  _QWORD *Pool2; // rax
  ULONG v31; // edi
  PVOID v32; // rdx
  __int64 v33; // r12
  D3DKMT_HANDLE v34; // ebx
  unsigned int v35; // eax
  __int64 v36; // r8
  int v37; // ecx
  __int64 v38; // rbx
  __int64 v39; // r8
  struct DXGCONTEXT *v40; // rbx
  __int64 *v42; // rsi
  __int64 v43; // r9
  int v44; // eax
  unsigned int v45; // ebx
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // [rsp+28h] [rbp-D8h]
  int v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h]
  char v54; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  _BYTE v56[32]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v57; // [rsp+90h] [rbp-70h]
  struct DXGCONTEXT *v58; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v59; // [rsp+A0h] [rbp-60h]
  _BYTE v60[16]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v61[16]; // [rsp+B8h] [rbp-48h] BYREF
  char *v62; // [rsp+C8h] [rbp-38h]
  _BYTE v63[24]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v64[7]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v65[160]; // [rsp+120h] [rbp+20h] BYREF

  v62 = a3;
  v59 = a2;
  v52 = -1;
  v53 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v54 = 1;
    v52 = 3008;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3008);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v52, 3008);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v7 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    LODWORD(v9) = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2237;
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v12,
      0LL,
      0LL,
      0LL);
    goto LABEL_7;
  }
  hDevice = a1->PrivatePresentData.hDevice;
  v58 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v60, hDevice, Current, &v58, 0, 1);
  v19 = v58;
  if ( !v58 )
  {
    v20 = a1->PrivatePresentData.hDevice;
    v21 = PsGetCurrentProcess(v18, v17);
    LODWORD(v9) = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v21, v20);
    v22 = a1->PrivatePresentData.hDevice;
    WdLogGlobalForLineNumber = 2250;
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v25,
      v22,
      0LL,
      0LL);
    goto LABEL_11;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD(
    (DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61,
    *((struct DXGDEVICE **)v58 + 2));
  BroadcastContextCount = a1->PrivatePresentData.BroadcastContextCount;
  if ( BroadcastContextCount > 0x40 )
  {
    LODWORD(v9) = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v19, -1073741811LL);
    WdLogGlobalForLineNumber = 2264;
    goto LABEL_14;
  }
  v29 = BroadcastContextCount + 1;
  P = 0LL;
  v57 = 0;
  if ( (unsigned int)v29 <= 4 )
  {
    Pool2 = v56;
    P = v56;
    if ( (_DWORD)v29 )
    {
      memset(v56, 0, 8LL * (unsigned int)v29);
      Pool2 = P;
    }
  }
  else
  {
    v26 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v29;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v29 < 8 )
    {
      goto LABEL_21;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v29, 'KgxD');
    P = Pool2;
  }
  v57 = v29;
  if ( !Pool2 )
  {
LABEL_21:
    WdLogSingleEntry0(3LL, v26);
    WdLogGlobalForLineNumber = 2271;
LABEL_61:
    if ( P != v56 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v57 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v60);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v52);
    }
    return 3221225495LL;
  }
  *Pool2 = v19;
  v31 = 0;
  v32 = P;
  while ( v31 < a1->PrivatePresentData.BroadcastContextCount )
  {
    v33 = v31;
    v34 = a1->PrivatePresentData.BroadcastContext[v31];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v7 + 248));
    v35 = (v34 >> 6) & 0xFFFFFF;
    if ( v35 >= *(_DWORD *)(v7 + 296) )
    {
      goto LABEL_30;
    }
    v36 = *(_QWORD *)(v7 + 280);
    if ( ((v34 >> 25) & 0x60) != (*(_BYTE *)(v36 + 16LL * v35 + 8) & 0x60) )
    {
      goto LABEL_30;
    }
    if ( (*(_DWORD *)(v36 + 16LL * v35 + 8) & 0x2000) != 0 )
    {
      goto LABEL_30;
    }
    v37 = *(_DWORD *)(v36 + 16LL * v35 + 8) & 0x1F;
    if ( !v37 )
    {
      goto LABEL_30;
    }
    if ( v37 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_30:
      v38 = 0LL;
      goto LABEL_31;
    }
    v38 = *(_QWORD *)(v36 + 16LL * v35);
LABEL_31:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v7 + 248), 0);
    KeLeaveCriticalRegion();
    *((_QWORD *)P + ++v31) = v38;
    v32 = P;
    v39 = *((_QWORD *)P + v31);
    if ( !v39 || *(_QWORD *)(v39 + 16) != *((_QWORD *)v19 + 2) )
    {
      v40 = v58;
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry4(2LL, (__int64)v58, a1->PrivatePresentData.BroadcastContext[v33], v33, -1073741811LL);
      v51 = a1->PrivatePresentData.BroadcastContext[v33];
      WdLogGlobalForLineNumber = 2298;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v40,
        v51,
        v33,
        -1073741811LL,
        0LL);
      if ( P != v56 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v57 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v60);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
      if ( v54 )
      {
        v15 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
        goto LABEL_38;
      }
      return (unsigned int)v9;
    }
  }
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v64,
    v32,
    v57,
    v27,
    1);
  if ( !v64[0] )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2310;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v64);
    goto LABEL_61;
  }
  v42 = (__int64 *)v58;
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v63,
    *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v58 + 2) + 16LL) + 16LL),
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v65, v42[2], 2, v43, 0);
  v44 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v65, v62);
  v45 = v44;
  if ( v44 < 0 )
  {
    WdLogSingleEntry3(4LL, v44, (__int64)v42, v7);
    WdLogGlobalForLineNumber = 2323;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v65);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v63);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v64);
    if ( P != v56 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v57 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v60);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v52);
    }
    return v45;
  }
  v48 = DXGCONTEXT::PresentFromCdd(
          (DXGCONTEXT *)v42,
          a1,
          v59,
          (struct COREDEVICEACCESS *)v65,
          (struct DXGADAPTERSTOPRESETLOCKSHARED *)v63,
          (struct DXGCONTEXT **)P);
  v9 = v48;
  if ( v48 < 0 )
  {
    if ( v48 == -1071775482 )
    {
      WdLogSingleEntry3(4LL, -1071775482LL, (__int64)v42, v7);
      WdLogGlobalForLineNumber = 2335;
    }
    else if ( v48 != -1071774910 )
    {
      WdLogSingleEntry3(2LL, v48, (__int64)v42, v7);
      WdLogGlobalForLineNumber = 2340;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x PresentFromCdd failed 0x%I64x 0x%I64x",
        v9,
        (__int64)v42,
        v7,
        0LL,
        0LL);
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v65);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v63);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v64);
  if ( P != v56 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v57 = 0;
LABEL_14:
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
LABEL_11:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v60);
LABEL_7:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
  if ( v54 )
  {
    v15 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_38:
    if ( !v15 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v52);
    }
  }
  return (unsigned int)v9;
}
