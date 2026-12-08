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
  __int64 v5; // r13
  volatile signed __int32 *v6; // r14
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  unsigned int v12; // ecx
  struct DXGCONTEXT *v13; // rdi
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  unsigned __int64 *v16; // rcx
  __int64 v17; // rsi
  _KEVENT *v18; // rbx
  DXGADAPTER *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  char *v23; // rdi
  int v24; // eax
  unsigned int v25; // ebx
  unsigned __int64 *v26; // rcx
  unsigned __int64 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  bool v30; // zf
  __int64 CurrentProcess; // rax
  __int64 v33; // rax
  unsigned __int64 *v34; // rcx
  unsigned __int64 *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  struct DXGCONTEXT *v40; // [rsp+60h] [rbp-A0h] BYREF
  char v41; // [rsp+68h] [rbp-98h]
  int v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h]
  char v44; // [rsp+80h] [rbp-80h]
  unsigned __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  DXGADAPTER *v46; // [rsp+90h] [rbp-70h]
  char v47; // [rsp+98h] [rbp-68h]
  char v48[8]; // [rsp+A0h] [rbp-60h] BYREF
  PULONG_PTR v49; // [rsp+A8h] [rbp-58h]
  int v50; // [rsp+B0h] [rbp-50h]
  char v51[8]; // [rsp+B8h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+C0h] [rbp-40h]
  int v53; // [rsp+C8h] [rbp-38h]
  char *v54; // [rsp+D0h] [rbp-30h]
  union _LARGE_INTEGER v55; // [rsp+D8h] [rbp-28h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v56; // [rsp+E0h] [rbp-20h]
  char v57[8]; // [rsp+F0h] [rbp-10h] BYREF
  char v58[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v59; // [rsp+100h] [rbp+0h]
  __int64 v60; // [rsp+108h] [rbp+8h]
  char v61; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]
  char v63[8]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v64; // [rsp+140h] [rbp+40h]
  __int64 v65; // [rsp+148h] [rbp+48h]
  char v66; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  char v69; // [rsp+180h] [rbp+80h]

  v42 = -1;
  v54 = a3;
  v56 = a2;
  v3 = (unsigned int)a1;
  v43 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 3036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3036);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 3036);
  Current = DXGPROCESS::GetCurrent();
  v5 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v25 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3094;
    v33 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v33,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    v30 = v44 == 0;
    goto LABEL_48;
  }
  v6 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v7 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
  v8 = (unsigned int)v3 >> 30;
  if ( v7 < *(_DWORD *)(v5 + 296) )
  {
    v9 = *(_QWORD *)(v5 + 280);
    v10 = *(_DWORD *)(v9 + 16LL * v7 + 8);
    if ( v8 == ((v10 >> 5) & 3)
      && (v10 & 0x2000) == 0
      && (v10 & 0x1F) != 0
      && (*(_BYTE *)(v9 + 16 * (((unsigned __int64)(unsigned int)v3 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  _InterlockedDecrement(v6 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v6, 0);
  KeLeaveCriticalRegion();
  v53 = 0;
  PushLock = (PULONG_PTR)v6;
  if ( v6 && *((struct _KTHREAD **)v6 + 1) == KeGetCurrentThread() )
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
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v51);
  if ( v7 < *(_DWORD *)(v5 + 296) )
  {
    v11 = *(_QWORD *)(v5 + 280);
    v12 = *(_DWORD *)(v11 + 16LL * v7 + 8);
    if ( v8 == ((v12 >> 5) & 3) && (v12 & 0x2000) == 0 && (v12 & 0x1F) != 0 )
    {
      if ( (*(_BYTE *)(v11 + 16LL * (((unsigned int)v3 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
      {
        v13 = *(struct DXGCONTEXT **)(v11 + 16LL * (((unsigned int)v3 >> 6) & 0xFFFFFF));
        goto LABEL_21;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v13 = 0LL;
LABEL_21:
  v40 = v13;
  v41 = 0;
  if ( v13 )
  {
    _m_prefetchw((char *)v13 + 32);
    v14 = *((_QWORD *)v13 + 4);
    while ( v14 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v13 + 4, v14 + 1, v14);
      if ( v15 == v14 )
      {
        v13 = v40;
        goto LABEL_26;
      }
    }
    v13 = 0LL;
    v40 = 0LL;
  }
LABEL_26:
  if ( v53 == 1 )
  {
    v16 = PushLock;
    v53 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v16, 0);
    KeLeaveCriticalRegion();
    v13 = v40;
  }
  else if ( v53 == 2 )
  {
    v34 = PushLock;
    v53 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v34, 0);
    KeLeaveCriticalRegion();
  }
  if ( !v13 )
  {
    v36 = PsGetCurrentProcess();
    v25 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v36, v3);
    WdLogGlobalForLineNumber = 3107;
    v37 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v37,
      v3,
      0LL,
      0LL);
    goto LABEL_47;
  }
  v17 = *((_QWORD *)v13 + 2);
  v18 = *(_KEVENT **)(v17 + 16);
  if ( !KeReadStateEvent(v18 + 5) )
  {
    KeWaitForSingleObject(&v18[5], Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v17 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v38, &EventBlockThread, v39, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v17 + 16) + 16LL));
  }
  v49 = (PULONG_PTR)((char *)v13 + 440);
  if ( v13 != (struct DXGCONTEXT *)-440LL )
  {
    if ( *((struct _KTHREAD **)v13 + 56) == KeGetCurrentThread() )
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
    v13 = v40;
  }
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v49);
  v50 = 2;
  v46 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v46 + 3);
  v19 = v46;
  v45 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v19 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v19 + 38);
  v47 = 1;
  v20 = *((_QWORD *)v13 + 2);
  v21 = *(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL);
  v60 = v21;
  v61 = 0;
  v62 = 0LL;
  if ( v21 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v21 + 24));
    v59 = -1LL;
  }
  v22 = *(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL);
  v65 = v22;
  v66 = 0;
  v67 = 0LL;
  if ( v22 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v22 + 24));
    v64 = -1LL;
  }
  v23 = v54;
  v68 = v20;
  v69 = 0;
  v24 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v57, v54);
  v25 = v24;
  if ( v24 < 0 )
  {
    WdLogSingleEntry3(4LL, v24, (__int64)v40, v5);
    WdLogGlobalForLineNumber = 3122;
    COREACCESS::~COREACCESS((COREACCESS *)v63);
    COREACCESS::~COREACCESS((COREACCESS *)v58);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v45);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v48);
    goto LABEL_46;
  }
  v55.QuadPart = -100000LL;
  v25 = SubmitPresentHistoryToken(
          v56,
          (struct COREDEVICEACCESS *)v57,
          (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v45,
          0LL,
          0,
          &v55,
          0LL,
          0LL,
          (DXGDEVICE **)v40,
          0LL,
          v23);
  COREACCESS::~COREACCESS((COREACCESS *)v63);
  COREACCESS::~COREACCESS((COREACCESS *)v58);
  if ( v47 )
  {
    v26 = (unsigned __int64 *)((char *)v46 + 136);
    v47 = 0;
    _InterlockedAdd((volatile signed __int32 *)v46 + 38, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v26, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(v46);
  }
  if ( v50 == 1 )
  {
    v27 = v49;
    v50 = 0;
    _InterlockedAdd((volatile signed __int32 *)v49 + 4, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v27, 0);
  }
  else
  {
    if ( v50 != 2 )
    {
      goto LABEL_46;
    }
    v35 = v49;
    v50 = 0;
    v49[1] = 0LL;
    ExReleasePushLockExclusiveEx(v35, 0);
  }
  KeLeaveCriticalRegion();
LABEL_46:
  ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
  KeLeaveCriticalRegion();
LABEL_47:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v40);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  v30 = v44 == 0;
LABEL_48:
  if ( !v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v42);
  }
  return v25;
}
