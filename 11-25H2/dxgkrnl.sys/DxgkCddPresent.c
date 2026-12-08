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
  __int64 v5; // r14
  __int64 CurrentProcess; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // zf
  D3DKMT_HANDLE hDevice; // edx
  struct DXGCONTEXT *v13; // rsi
  D3DKMT_HANDLE v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // r9
  ULONG BroadcastContextCount; // ebx
  __int64 v21; // rbx
  _QWORD *Pool2; // rax
  ULONG v23; // edi
  PVOID v24; // rdx
  __int64 v25; // r12
  D3DKMT_HANDLE v26; // ebx
  unsigned int v27; // eax
  __int64 v28; // r8
  int v29; // ecx
  __int64 v30; // rbx
  __int64 v31; // r8
  struct DXGCONTEXT *v32; // rbx
  __int64 *v34; // rsi
  __int64 v35; // r9
  int v36; // eax
  unsigned int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // [rsp+28h] [rbp-D8h]
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h]
  char v46; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  _BYTE v48[32]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v49; // [rsp+90h] [rbp-70h]
  struct DXGCONTEXT *v50; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v51; // [rsp+A0h] [rbp-60h]
  _BYTE v52[16]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v53[16]; // [rsp+B8h] [rbp-48h] BYREF
  char *v54; // [rsp+C8h] [rbp-38h]
  _BYTE v55[24]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v56[7]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v57[160]; // [rsp+120h] [rbp+20h] BYREF

  v54 = a3;
  v51 = a2;
  v44 = -1;
  v45 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v46 = 1;
    v44 = 3008;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3008);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v44, 3008);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v5 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2237;
    v8 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v8,
      0LL,
      0LL,
      0LL);
    goto LABEL_7;
  }
  hDevice = a1->PrivatePresentData.hDevice;
  v50 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v52, hDevice, Current, &v50, 0, 1);
  v13 = v50;
  if ( !v50 )
  {
    v14 = a1->PrivatePresentData.hDevice;
    v15 = PsGetCurrentProcess();
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v15, v14);
    v16 = a1->PrivatePresentData.hDevice;
    WdLogGlobalForLineNumber = 2250;
    v17 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v17,
      v16,
      0LL,
      0LL);
    goto LABEL_11;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD(
    (DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v53,
    *((struct DXGDEVICE **)v50 + 2));
  BroadcastContextCount = a1->PrivatePresentData.BroadcastContextCount;
  if ( BroadcastContextCount > 0x40 )
  {
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v13, -1073741811LL);
    WdLogGlobalForLineNumber = 2264;
    goto LABEL_14;
  }
  v21 = BroadcastContextCount + 1;
  P = 0LL;
  v49 = 0;
  if ( (unsigned int)v21 <= 4 )
  {
    Pool2 = v48;
    P = v48;
    if ( (_DWORD)v21 )
    {
      memset(v48, 0, 8LL * (unsigned int)v21);
      Pool2 = P;
    }
  }
  else
  {
    v18 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v21;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v21 < 8 )
    {
      goto LABEL_21;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v21, 'KgxD');
    P = Pool2;
  }
  v49 = v21;
  if ( !Pool2 )
  {
LABEL_21:
    WdLogSingleEntry0(3LL, v18);
    WdLogGlobalForLineNumber = 2271;
LABEL_61:
    if ( P != v48 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v49 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v53);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v52);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v44);
    }
    return 3221225495LL;
  }
  *Pool2 = v13;
  v23 = 0;
  v24 = P;
  while ( v23 < a1->PrivatePresentData.BroadcastContextCount )
  {
    v25 = v23;
    v26 = a1->PrivatePresentData.BroadcastContext[v23];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v5 + 248));
    v27 = (v26 >> 6) & 0xFFFFFF;
    if ( v27 >= *(_DWORD *)(v5 + 296) )
    {
      goto LABEL_30;
    }
    v28 = *(_QWORD *)(v5 + 280);
    if ( ((v26 >> 25) & 0x60) != (*(_BYTE *)(v28 + 16LL * v27 + 8) & 0x60) )
    {
      goto LABEL_30;
    }
    if ( (*(_DWORD *)(v28 + 16LL * v27 + 8) & 0x2000) != 0 )
    {
      goto LABEL_30;
    }
    v29 = *(_DWORD *)(v28 + 16LL * v27 + 8) & 0x1F;
    if ( !v29 )
    {
      goto LABEL_30;
    }
    if ( v29 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_30:
      v30 = 0LL;
      goto LABEL_31;
    }
    v30 = *(_QWORD *)(v28 + 16LL * v27);
LABEL_31:
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 248), 0);
    KeLeaveCriticalRegion();
    *((_QWORD *)P + ++v23) = v30;
    v24 = P;
    v31 = *((_QWORD *)P + v23);
    if ( !v31 || *(_QWORD *)(v31 + 16) != *((_QWORD *)v13 + 2) )
    {
      v32 = v50;
      LODWORD(v7) = -1073741811;
      WdLogSingleEntry4(2LL, (__int64)v50, a1->PrivatePresentData.BroadcastContext[v25], v25, -1073741811LL);
      v43 = a1->PrivatePresentData.BroadcastContext[v25];
      WdLogGlobalForLineNumber = 2298;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v32,
        v43,
        v25,
        -1073741811LL,
        0LL);
      if ( P != v48 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v49 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v53);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v52);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
      if ( v46 )
      {
        v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
        goto LABEL_38;
      }
      return (unsigned int)v7;
    }
  }
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v56,
    v24,
    v49,
    v19,
    1);
  if ( !v56[0] )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2310;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v56);
    goto LABEL_61;
  }
  v34 = (__int64 *)v50;
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v55,
    *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v50 + 2) + 16LL) + 16LL),
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v57, v34[2], 2, v35, 0);
  v36 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v57, v54);
  v37 = v36;
  if ( v36 < 0 )
  {
    WdLogSingleEntry3(4LL, v36, (__int64)v34, v5);
    WdLogGlobalForLineNumber = 2323;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v57);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v55);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v56);
    if ( P != v48 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v49 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v53);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v52);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v44);
    }
    return v37;
  }
  v40 = DXGCONTEXT::PresentFromCdd(
          (DXGCONTEXT *)v34,
          a1,
          v51,
          (struct COREDEVICEACCESS *)v57,
          (struct DXGADAPTERSTOPRESETLOCKSHARED *)v55,
          (struct DXGCONTEXT **)P);
  v7 = v40;
  if ( v40 < 0 )
  {
    if ( v40 == -1071775482 )
    {
      WdLogSingleEntry3(4LL, -1071775482LL, (__int64)v34, v5);
      WdLogGlobalForLineNumber = 2335;
    }
    else if ( v40 != -1071774910 )
    {
      WdLogSingleEntry3(2LL, v40, (__int64)v34, v5);
      WdLogGlobalForLineNumber = 2340;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x PresentFromCdd failed 0x%I64x 0x%I64x",
        v7,
        (__int64)v34,
        v5,
        0LL,
        0LL);
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v57);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v55);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v56);
  if ( P != v48 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v49 = 0;
LABEL_14:
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v53);
LABEL_11:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v52);
LABEL_7:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 )
  {
    v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_38:
    if ( !v11 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v44);
    }
  }
  return (unsigned int)v7;
}
