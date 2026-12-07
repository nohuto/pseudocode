/*
 * XREFs of ?DxgkCddSubmitPresentHistory@@YAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddSubmitPresentHistory(__int64 a1, struct _D3DKMT_PRESENTHISTORYTOKEN *a2, char *a3)
{
  __int64 v3; // rsi
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r13
  volatile signed __int32 *v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rdx
  signed __int64 v14; // rcx
  struct DXGCONTEXT *v15; // rdi
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  unsigned __int64 *v18; // rcx
  __int64 v19; // rsi
  _KEVENT *v20; // rbx
  DXGADAPTER *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  char *v25; // rdi
  int v26; // eax
  unsigned int v27; // ebx
  unsigned __int64 *v28; // rcx
  unsigned __int64 *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  bool v32; // zf
  __int64 CurrentProcess; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned __int64 *v38; // rcx
  unsigned __int64 *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  struct DXGCONTEXT *v46; // [rsp+60h] [rbp-A0h] BYREF
  char v47; // [rsp+68h] [rbp-98h]
  int v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h]
  char v50; // [rsp+80h] [rbp-80h]
  unsigned __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  DXGADAPTER *v52; // [rsp+90h] [rbp-70h]
  char v53; // [rsp+98h] [rbp-68h]
  char v54[8]; // [rsp+A0h] [rbp-60h] BYREF
  PULONG_PTR v55; // [rsp+A8h] [rbp-58h]
  int v56; // [rsp+B0h] [rbp-50h]
  char v57[8]; // [rsp+B8h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+C0h] [rbp-40h]
  int v59; // [rsp+C8h] [rbp-38h]
  char *v60; // [rsp+D0h] [rbp-30h]
  union _LARGE_INTEGER v61; // [rsp+D8h] [rbp-28h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v62; // [rsp+E0h] [rbp-20h]
  char v63[8]; // [rsp+F0h] [rbp-10h] BYREF
  char v64[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v65; // [rsp+100h] [rbp+0h]
  __int64 v66; // [rsp+108h] [rbp+8h]
  char v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  char v69[8]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v70; // [rsp+140h] [rbp+40h]
  __int64 v71; // [rsp+148h] [rbp+48h]
  char v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  __int64 v74; // [rsp+178h] [rbp+78h]
  char v75; // [rsp+180h] [rbp+80h]

  v48 = -1;
  v60 = a3;
  v62 = a2;
  v3 = (unsigned int)a1;
  v49 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v50 = 1;
    v48 = 3036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3036);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v48, 3036);
  Current = DXGPROCESS::GetCurrent();
  v7 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    v27 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3094;
    v37 = PsGetCurrentProcess(v36, v35);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v37,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    v32 = v50 == 0;
    goto LABEL_48;
  }
  v8 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v9 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
  v10 = (unsigned int)v3 >> 30;
  if ( v9 < *(_DWORD *)(v7 + 296) )
  {
    v11 = *(_QWORD *)(v7 + 280);
    v12 = *(_DWORD *)(v11 + 16LL * v9 + 8);
    if ( v10 == ((v12 >> 5) & 3)
      && (v12 & 0x2000) == 0
      && (v12 & 0x1F) != 0
      && (*(_BYTE *)(v11 + 16 * (((unsigned __int64)(unsigned int)v3 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  _InterlockedDecrement(v8 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v8, 0);
  KeLeaveCriticalRegion();
  v59 = 0;
  PushLock = (PULONG_PTR)v8;
  if ( v8 && *((struct _KTHREAD **)v8 + 1) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v57);
  if ( v9 < *(_DWORD *)(v7 + 296) )
  {
    v13 = *(_QWORD *)(v7 + 280);
    v14 = *(unsigned int *)(v13 + 16LL * v9 + 8);
    if ( v10 == ((*(_DWORD *)(v13 + 16LL * v9 + 8) >> 5) & 3) && (v14 & 0x2000) == 0 && (v14 & 0x1F) != 0 )
    {
      if ( (*(_BYTE *)(v13 + 16LL * (((unsigned int)v3 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
      {
        v15 = *(struct DXGCONTEXT **)(v13 + 16LL * (((unsigned int)v3 >> 6) & 0xFFFFFF));
        goto LABEL_21;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v15 = 0LL;
LABEL_21:
  v46 = v15;
  v47 = 0;
  if ( v15 )
  {
    _m_prefetchw((char *)v15 + 32);
    v16 = *((_QWORD *)v15 + 4);
    while ( v16 )
    {
      v14 = v16 + 1;
      v17 = v16;
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v15 + 4, v16 + 1, v16);
      if ( v17 == v16 )
      {
        v15 = v46;
        goto LABEL_26;
      }
    }
    v15 = 0LL;
    v46 = 0LL;
  }
LABEL_26:
  if ( v59 == 1 )
  {
    v18 = PushLock;
    v59 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v18, 0);
    KeLeaveCriticalRegion();
    v15 = v46;
  }
  else if ( v59 == 2 )
  {
    v38 = PushLock;
    v59 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v38, 0);
    KeLeaveCriticalRegion();
  }
  if ( !v15 )
  {
    v40 = PsGetCurrentProcess(v14, v13);
    v27 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v40, v3);
    WdLogGlobalForLineNumber = 3107;
    v43 = PsGetCurrentProcess(v42, v41);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v43,
      v3,
      0LL,
      0LL);
    goto LABEL_47;
  }
  v19 = *((_QWORD *)v15 + 2);
  v20 = *(_KEVENT **)(v19 + 16);
  if ( !KeReadStateEvent(v20 + 5) )
  {
    KeWaitForSingleObject(&v20[5], Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v44, &EventBlockThread, v45, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
  }
  v55 = (PULONG_PTR)((char *)v15 + 440);
  if ( v15 != (struct DXGCONTEXT *)-440LL )
  {
    if ( *((struct _KTHREAD **)v15 + 56) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1512;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1512LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v15 = v46;
  }
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v55);
  v56 = 2;
  v52 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v52 + 3);
  v21 = v52;
  v51 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v21 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v21 + 38);
  v53 = 1;
  v22 = *((_QWORD *)v15 + 2);
  v23 = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL);
  v66 = v23;
  v67 = 0;
  v68 = 0LL;
  if ( v23 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
    v65 = -1LL;
  }
  v24 = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL);
  v71 = v24;
  v72 = 0;
  v73 = 0LL;
  if ( v24 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v24 + 24));
    v70 = -1LL;
  }
  v25 = v60;
  v74 = v22;
  v75 = 0;
  v26 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v63, v60);
  v27 = v26;
  if ( v26 < 0 )
  {
    WdLogSingleEntry3(4LL, v26, (__int64)v46, v7);
    WdLogGlobalForLineNumber = 3122;
    COREACCESS::~COREACCESS((COREACCESS *)v69);
    COREACCESS::~COREACCESS((COREACCESS *)v64);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v51);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v54);
    goto LABEL_46;
  }
  v61.QuadPart = -100000LL;
  v27 = SubmitPresentHistoryToken(
          v62,
          (struct COREDEVICEACCESS *)v63,
          (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v51,
          0LL,
          0,
          &v61,
          0LL,
          0LL,
          (DXGDEVICE **)v46,
          0LL,
          v25);
  COREACCESS::~COREACCESS((COREACCESS *)v69);
  COREACCESS::~COREACCESS((COREACCESS *)v64);
  if ( v53 )
  {
    v28 = (unsigned __int64 *)((char *)v52 + 136);
    v53 = 0;
    _InterlockedAdd((volatile signed __int32 *)v52 + 38, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v28, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(v52);
  }
  if ( v56 == 1 )
  {
    v29 = v55;
    v56 = 0;
    _InterlockedAdd((volatile signed __int32 *)v55 + 4, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v29, 0);
  }
  else
  {
    if ( v56 != 2 )
    {
      goto LABEL_46;
    }
    v39 = v55;
    v56 = 0;
    v55[1] = 0LL;
    ExReleasePushLockExclusiveEx(v39, 0);
  }
  KeLeaveCriticalRegion();
LABEL_46:
  ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
  KeLeaveCriticalRegion();
LABEL_47:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v46);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  v32 = v50 == 0;
LABEL_48:
  if ( !v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v48);
  }
  return v27;
}
