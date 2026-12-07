/*
 * XREFs of DxgkPresentRedirected
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkPresentRedirected(ULONG64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 v5; // r8
  struct _D3DKMT_PRESENTHISTORYTOKEN *v6; // r12
  __int64 v7; // r13
  __int64 v8; // r15
  struct DXGGLOBAL *Global; // rax
  unsigned __int64 *v10; // r14
  __int64 v11; // rbx
  unsigned __int64 *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rbx
  __int64 v17; // r9
  struct DXGDEVICE *v18; // rbx
  int v19; // eax
  int v20; // r14d
  bool v21; // zf
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  struct VIDSCH_SUBMIT_DATA_BASE *v26; // r14
  ULONG64 v27; // rcx
  unsigned int v28; // r15d
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // r8
  int v34; // edx
  __int64 v35; // rbx
  struct DXGDEVICE *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 CurrentProcess; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  const wchar_t *v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  struct DXGDEVICE *v51; // [rsp+60h] [rbp-608h] BYREF
  int v52; // [rsp+68h] [rbp-600h] BYREF
  __int64 v53; // [rsp+70h] [rbp-5F8h]
  __int64 v54; // [rsp+78h] [rbp-5F0h]
  int *v55; // [rsp+80h] [rbp-5E8h]
  char v56; // [rsp+88h] [rbp-5E0h]
  int v57; // [rsp+90h] [rbp-5D8h] BYREF
  struct DXGDEVICE *v58; // [rsp+98h] [rbp-5D0h] BYREF
  struct DXGDEVICE *v59; // [rsp+A0h] [rbp-5C8h] BYREF
  char v60[8]; // [rsp+A8h] [rbp-5C0h] BYREF
  char v61; // [rsp+B0h] [rbp-5B8h]
  char v62[8]; // [rsp+C0h] [rbp-5A8h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-5A0h]
  char v64; // [rsp+D0h] [rbp-598h]
  ULONG64 v65; // [rsp+D8h] [rbp-590h]
  PVOID Entry[2]; // [rsp+E0h] [rbp-588h] BYREF
  int v67; // [rsp+F0h] [rbp-578h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v68; // [rsp+F8h] [rbp-570h]
  char *v69; // [rsp+100h] [rbp-568h]
  _BYTE *v70; // [rsp+108h] [rbp-560h]
  ULONG64 v71; // [rsp+110h] [rbp-558h] BYREF
  int v72; // [rsp+118h] [rbp-550h]
  int v73; // [rsp+11Ch] [rbp-54Ch]
  __int64 v74; // [rsp+120h] [rbp-548h]
  struct DXGDEVICE *v75; // [rsp+128h] [rbp-540h]
  _BYTE v76[160]; // [rsp+130h] [rbp-538h] BYREF
  _BYTE Destination[1120]; // [rsp+1D0h] [rbp-498h] BYREF

  v57 = -1073741823;
  Current = DXGPROCESS::GetCurrent();
  v59 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v3, v2);
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1073;
    v43 = PsGetCurrentProcess(v42, v41);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v43,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v20;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    if ( a1 >= MmUserProbeAddress )
    {
      a1 = MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, (const volatile void *)a1, 0x460uLL);
    a1 = (ULONG64)Destination;
  }
  v65 = a1;
  v53 = 0LL;
  v52 = 2147;
  v55 = &v57;
  v56 = 1;
  v54 = a1 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(a1 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v5, 2147);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v52, 2147);
  v6 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 16) != 9 )
  {
    v20 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1105;
    v44 = L"Invalid PresentHistoryToken Mode, returning 0x%I64x";
LABEL_84:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v44, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_30;
  }
  if ( *(_DWORD *)(a1 + 1096) )
  {
    v20 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1112;
    v44 = L"Reserved bits should not be set, returning 0x%I64x";
    goto LABEL_84;
  }
  v7 = *(unsigned int *)a1;
  v58 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v51,
    *(_DWORD *)(a1 + 4),
    (struct _KTHREAD **)Current,
    &v58);
  if ( !v58 )
  {
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, *(unsigned int *)(a1 + 4), -1073741811LL);
    WdLogGlobalForLineNumber = 1129;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *(unsigned int *)(a1 + 4),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v36 = v51;
    if ( v51 )
    {
LABEL_63:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v36 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
      }
    }
LABEL_30:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v56 )
    {
      if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v22,
          v24,
          *(_DWORD *)v54,
          *(_DWORD *)(v54 + 56),
          *(_QWORD *)(v54 + 80),
          *(_QWORD *)(v54 + 88),
          *(_DWORD *)(v54 + 1096),
          *v55);
      }
    }
    else if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v22,
        v24,
        *(_DWORD *)v54,
        *(_QWORD *)(v54 + 8),
        *(_DWORD *)(v54 + 16),
        *(_DWORD *)(v54 + 84),
        *(_DWORD *)(v54 + 88),
        *v55,
        *(_DWORD *)(v54 + 20),
        *(_DWORD *)(v54 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v52);
    }
    return (unsigned int)v20;
  }
  v8 = *(_QWORD *)(*((_QWORD *)v58 + 2) + 16LL);
  if ( (*(_DWORD *)(v8 + 3024) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)(a1 + 4));
    WdLogGlobalForLineNumber = 1137;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter device 0x%I64x",
      *(unsigned int *)(a1 + 4),
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v56 )
    {
      if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v37,
          v39,
          *(_DWORD *)v54,
          *(_DWORD *)(v54 + 56),
          *(_QWORD *)(v54 + 80),
          *(_QWORD *)(v54 + 88),
          *(_DWORD *)(v54 + 1096),
          *v55);
      }
    }
    else if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v37,
        v39,
        *(_DWORD *)v54,
        *(_QWORD *)(v54 + 8),
        *(_DWORD *)(v54 + 16),
        *(_DWORD *)(v54 + 84),
        *(_DWORD *)(v54 + 88),
        *v55,
        *(_DWORD *)(v54 + 20),
        *(_DWORD *)(v54 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v52);
    }
    return (unsigned int)-1073741811;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v60, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v60);
  v10 = (unsigned __int64 *)((char *)Current + 248);
  v11 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
  v12 = (unsigned __int64 *)((char *)Current + 248);
  if ( *(int *)(v8 + 3052) >= 2000 )
  {
    DXGPUSHLOCK::AcquireShared(v12);
    if ( (unsigned int)v11 < *((_DWORD *)Current + 74)
      && (v13 = 2 * v11,
          v14 = *((_QWORD *)Current + 35),
          (((unsigned int)v7 >> 25) & 0x60) == (*(_BYTE *)(v14 + 8 * v13 + 8) & 0x60))
      && (*(_DWORD *)(v14 + 8 * v13 + 8) & 0x2000) == 0
      && (v15 = *(_DWORD *)(v14 + 8 * v13 + 8) & 0x1F) != 0 )
    {
      if ( v15 == 11 )
      {
        v16 = *(_QWORD *)(v14 + 8 * v13);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        v16 = 0LL;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v16 = 0LL;
    }
    _InterlockedAdd((volatile signed __int32 *)Current + 66, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v10, 0);
    KeLeaveCriticalRegion();
    if ( v16 )
    {
      goto LABEL_19;
    }
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, v7, -1073741811LL);
    WdLogGlobalForLineNumber = 1156;
    goto LABEL_60;
  }
  DXGPUSHLOCK::AcquireShared(v12);
  if ( (unsigned int)v11 < *((_DWORD *)Current + 74)
    && (v32 = 2 * v11,
        v33 = *((_QWORD *)Current + 35),
        (((unsigned int)v7 >> 25) & 0x60) == (*(_BYTE *)(v33 + 8 * v32 + 8) & 0x60))
    && (*(_DWORD *)(v33 + 8 * v32 + 8) & 0x2000) == 0
    && (v34 = *(_DWORD *)(v33 + 8 * v32 + 8) & 0x1F) != 0 )
  {
    if ( v34 == 8 )
    {
      v35 = *(_QWORD *)(v33 + 8 * v32);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      v35 = 0LL;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v35 = 0LL;
  }
  _InterlockedAdd((volatile signed __int32 *)Current + 66, 0xFFFFFFFF);
  ExReleasePushLockSharedEx(v10, 0);
  KeLeaveCriticalRegion();
  if ( !v35 )
  {
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, v7, -1073741811LL);
    WdLogGlobalForLineNumber = 1166;
LABEL_60:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hSyncObj (0x%I64x) specified, returning 0x%I64x",
      v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v61 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v60);
    }
    v36 = v51;
    if ( !v51 )
    {
      goto LABEL_30;
    }
    goto LABEL_63;
  }
LABEL_19:
  _InterlockedIncrement64((volatile signed __int64 *)v58 + 8);
  v59 = v58;
  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v60);
  v63 = v8;
  v64 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
  if ( *(_DWORD *)(v8 + 200) == 1 )
  {
    v18 = v58;
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v76, (__int64)v58, 2, v17, 0);
    v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v76, 0LL);
    v57 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry1(2LL, v19);
      WdLogGlobalForLineNumber = 1194;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
        v57,
        0LL,
        0LL,
        0LL,
        0LL);
      v20 = v57;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
      v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
      goto LABEL_23;
    }
    v20 = SubmitPresentHistoryTokenPreparation(
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)v62,
            (struct COREDEVICEACCESS *)v76,
            (struct DXGADAPTER *)v8,
            v6,
            0LL,
            0);
    v57 = v20;
    if ( v20 < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
      v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
LABEL_23:
      if ( v21 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v58 + 2), v58);
      }
      if ( v61 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v60);
      }
      if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
      }
      goto LABEL_30;
    }
    v67 = -1073741823;
    v68 = v6;
    v69 = v62;
    v70 = v76;
    if ( !v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 122;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pToken", 122LL, 0LL, 0LL, 0LL, 0LL);
    }
    CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)Entry, *(struct ADAPTER_RENDER **)(v8 + 3176), 1);
    v26 = (struct VIDSCH_SUBMIT_DATA_BASE *)Entry[0];
    if ( Entry[0] )
    {
      *(_DWORD *)Entry[0] = *(_DWORD *)Entry[0] & 0xFFFCFEDF | 0x10120;
      v27 = v65;
      *((_QWORD *)v26 + 59) = *(_QWORD *)(v65 + 8);
      v73 = 0;
      v71 = v27;
      v72 = v7;
      v74 = v8;
      v75 = v18;
      v28 = SubmitPresentHistoryToken(
              v6,
              (struct COREDEVICEACCESS *)v76,
              (struct DXGADAPTERSTOPRESETLOCKSHARED *)v62,
              0LL,
              1,
              0LL,
              0LL,
              v26,
              0LL,
              (struct _PRESENT_REDIRECTED_PARAMS *)&v71,
              0LL);
      v57 = v28;
      v67 = v28;
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Entry[1] + 1424), v26);
      TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v67);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v58 + 2), v58);
      }
      if ( v61 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v60);
      }
      if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
      if ( v56 )
      {
        if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqxxqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v29,
            v31,
            *(_DWORD *)v54,
            *(_DWORD *)(v54 + 56),
            *(_QWORD *)(v54 + 80),
            *(_QWORD *)(v54 + 88),
            *(_DWORD *)(v54 + 1096),
            *v55);
        }
      }
      else if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v29,
          v31,
          *(_DWORD *)v54,
          *(_QWORD *)(v54 + 8),
          *(_DWORD *)(v54 + 16),
          *(_DWORD *)(v54 + 84),
          *(_DWORD *)(v54 + 88),
          *v55,
          *(_DWORD *)(v54 + 20),
          *(_DWORD *)(v54 + 24));
      }
      if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v52);
      }
      return v28;
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1218;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate VidSchSubmitData",
        1218LL,
        0LL,
        0LL,
        0LL,
        0LL);
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)Entry);
      TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v67);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v59);
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v60);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v51);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
      if ( v56 )
      {
        if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqxxqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v48,
            v50,
            *(_DWORD *)v54,
            *(_DWORD *)(v54 + 56),
            *(_QWORD *)(v54 + 80),
            *(_QWORD *)(v54 + 88),
            *(_DWORD *)(v54 + 1096),
            *v55);
        }
      }
      else if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v48,
          v50,
          *(_DWORD *)v54,
          *(_QWORD *)(v54 + 8),
          *(_DWORD *)(v54 + 16),
          *(_DWORD *)(v54 + 84),
          *(_DWORD *)(v54 + 88),
          *v55,
          *(_DWORD *)(v54 + 20),
          *(_DWORD *)(v54 + 24));
      }
      if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v52);
      }
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, v8, -1073741823LL);
    WdLogGlobalForLineNumber = 1186;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v8,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v59);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v60);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v51);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v56 )
    {
      if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v45,
          v47,
          *(_DWORD *)v54,
          *(_DWORD *)(v54 + 56),
          *(_QWORD *)(v54 + 80),
          *(_QWORD *)(v54 + 88),
          *(_DWORD *)(v54 + 1096),
          *v55);
      }
    }
    else if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v45,
        v47,
        *(_DWORD *)v54,
        *(_QWORD *)(v54 + 8),
        *(_DWORD *)(v54 + 16),
        *(_DWORD *)(v54 + 84),
        *(_DWORD *)(v54 + 88),
        *v55,
        *(_DWORD *)(v54 + 20),
        *(_DWORD *)(v54 + 24));
    }
    if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v52);
    }
    return 3221225473LL;
  }
}
