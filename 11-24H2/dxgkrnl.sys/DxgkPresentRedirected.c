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
  struct DXGPROCESS *Current; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  struct _D3DKMT_PRESENTHISTORYTOKEN *v5; // r12
  __int64 v6; // r13
  __int64 v7; // r15
  struct DXGGLOBAL *Global; // rax
  unsigned __int64 *v9; // r14
  __int64 v10; // rbx
  unsigned __int64 *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // r9
  struct DXGDEVICE *v17; // rbx
  int v18; // eax
  int v19; // r14d
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  struct VIDSCH_SUBMIT_DATA_BASE *v25; // r14
  ULONG64 v26; // rcx
  unsigned int v27; // r15d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // r8
  int v33; // edx
  __int64 v34; // rbx
  struct DXGDEVICE *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 CurrentProcess; // rax
  __int64 v40; // rax
  const wchar_t *v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  struct DXGDEVICE *v48; // [rsp+60h] [rbp-608h] BYREF
  int v49; // [rsp+68h] [rbp-600h] BYREF
  __int64 v50; // [rsp+70h] [rbp-5F8h]
  ULONG64 v51; // [rsp+78h] [rbp-5F0h]
  int *v52; // [rsp+80h] [rbp-5E8h]
  char v53; // [rsp+88h] [rbp-5E0h]
  int v54; // [rsp+90h] [rbp-5D8h] BYREF
  struct DXGDEVICE *v55; // [rsp+98h] [rbp-5D0h] BYREF
  struct DXGDEVICE *v56; // [rsp+A0h] [rbp-5C8h] BYREF
  char v57[8]; // [rsp+A8h] [rbp-5C0h] BYREF
  char v58; // [rsp+B0h] [rbp-5B8h]
  char v59[8]; // [rsp+C0h] [rbp-5A8h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-5A0h]
  char v61; // [rsp+D0h] [rbp-598h]
  ULONG64 v62; // [rsp+D8h] [rbp-590h]
  PVOID Entry[2]; // [rsp+E0h] [rbp-588h] BYREF
  int v64; // [rsp+F0h] [rbp-578h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v65; // [rsp+F8h] [rbp-570h]
  char *v66; // [rsp+100h] [rbp-568h]
  _BYTE *v67; // [rsp+108h] [rbp-560h]
  ULONG64 v68; // [rsp+110h] [rbp-558h] BYREF
  int v69; // [rsp+118h] [rbp-550h]
  int v70; // [rsp+11Ch] [rbp-54Ch]
  __int64 v71; // [rsp+120h] [rbp-548h]
  struct DXGDEVICE *v72; // [rsp+128h] [rbp-540h]
  _BYTE v73[160]; // [rsp+130h] [rbp-538h] BYREF
  _BYTE Destination[1120]; // [rsp+1D0h] [rbp-498h] BYREF

  v54 = -1073741823;
  Current = DXGPROCESS::GetCurrent();
  v56 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1073;
    v40 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v40,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v19;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(v3) == 1 )
  {
    if ( a1 >= MmUserProbeAddress )
    {
      a1 = MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, (const volatile void *)a1, 0x460uLL);
    a1 = (ULONG64)Destination;
  }
  v62 = a1;
  v50 = 0LL;
  v49 = 2147;
  v52 = &v54;
  v53 = 1;
  v51 = a1 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(a1 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v4, 2147);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v49, 2147);
  v5 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 16) != 9 )
  {
    v19 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1105;
    v41 = L"Invalid PresentHistoryToken Mode, returning 0x%I64x";
LABEL_84:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v41, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_30;
  }
  if ( *(_DWORD *)(a1 + 1096) )
  {
    v19 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1112;
    v41 = L"Reserved bits should not be set, returning 0x%I64x";
    goto LABEL_84;
  }
  v6 = *(unsigned int *)a1;
  v55 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v48,
    *(_DWORD *)(a1 + 4),
    (struct _KTHREAD **)Current,
    &v55);
  if ( !v55 )
  {
    v19 = -1073741811;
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
    v35 = v48;
    if ( v48 )
    {
LABEL_63:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
      }
    }
LABEL_30:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    if ( v53 )
    {
      if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v21,
          v23,
          *(_DWORD *)v51,
          *(_DWORD *)(v51 + 56),
          *(_QWORD *)(v51 + 80),
          *(_QWORD *)(v51 + 88),
          *(_DWORD *)(v51 + 1096),
          *v52);
      }
    }
    else if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v21,
        v23,
        *(_DWORD *)v51,
        *(_QWORD *)(v51 + 8),
        *(_DWORD *)(v51 + 16),
        *(_DWORD *)(v51 + 84),
        *(_DWORD *)(v51 + 88),
        *v52,
        *(_DWORD *)(v51 + 20),
        *(_DWORD *)(v51 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v49);
    }
    return (unsigned int)v19;
  }
  v7 = *(_QWORD *)(*((_QWORD *)v55 + 2) + 16LL);
  if ( (*(_DWORD *)(v7 + 3024) & 8) != 0 )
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
    if ( v48 && _InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    if ( v53 )
    {
      if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v36,
          v38,
          *(_DWORD *)v51,
          *(_DWORD *)(v51 + 56),
          *(_QWORD *)(v51 + 80),
          *(_QWORD *)(v51 + 88),
          *(_DWORD *)(v51 + 1096),
          *v52);
      }
    }
    else if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v36,
        v38,
        *(_DWORD *)v51,
        *(_QWORD *)(v51 + 8),
        *(_DWORD *)(v51 + 16),
        *(_DWORD *)(v51 + 84),
        *(_DWORD *)(v51 + 88),
        *v52,
        *(_DWORD *)(v51 + 20),
        *(_DWORD *)(v51 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v49);
    }
    return (unsigned int)-1073741811;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v57, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v57);
  v9 = (unsigned __int64 *)((char *)Current + 248);
  v10 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  v11 = (unsigned __int64 *)((char *)Current + 248);
  if ( *(int *)(v7 + 3052) >= 2000 )
  {
    DXGPUSHLOCK::AcquireShared(v11);
    if ( (unsigned int)v10 < *((_DWORD *)Current + 74)
      && (v12 = 2 * v10,
          v13 = *((_QWORD *)Current + 35),
          (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v13 + 8 * v12 + 8) & 0x60))
      && (*(_DWORD *)(v13 + 8 * v12 + 8) & 0x2000) == 0
      && (v14 = *(_DWORD *)(v13 + 8 * v12 + 8) & 0x1F) != 0 )
    {
      if ( v14 == 11 )
      {
        v15 = *(_QWORD *)(v13 + 8 * v12);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        v15 = 0LL;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v15 = 0LL;
    }
    _InterlockedAdd((volatile signed __int32 *)Current + 66, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v9, 0);
    KeLeaveCriticalRegion();
    if ( v15 )
    {
      goto LABEL_19;
    }
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 1156;
    goto LABEL_60;
  }
  DXGPUSHLOCK::AcquireShared(v11);
  if ( (unsigned int)v10 < *((_DWORD *)Current + 74)
    && (v31 = 2 * v10,
        v32 = *((_QWORD *)Current + 35),
        (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v32 + 8 * v31 + 8) & 0x60))
    && (*(_DWORD *)(v32 + 8 * v31 + 8) & 0x2000) == 0
    && (v33 = *(_DWORD *)(v32 + 8 * v31 + 8) & 0x1F) != 0 )
  {
    if ( v33 == 8 )
    {
      v34 = *(_QWORD *)(v32 + 8 * v31);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      v34 = 0LL;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v34 = 0LL;
  }
  _InterlockedAdd((volatile signed __int32 *)Current + 66, 0xFFFFFFFF);
  ExReleasePushLockSharedEx(v9, 0);
  KeLeaveCriticalRegion();
  if ( !v34 )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 1166;
LABEL_60:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hSyncObj (0x%I64x) specified, returning 0x%I64x",
      v6,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v58 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v57);
    }
    v35 = v48;
    if ( !v48 )
    {
      goto LABEL_30;
    }
    goto LABEL_63;
  }
LABEL_19:
  _InterlockedIncrement64((volatile signed __int64 *)v55 + 8);
  v56 = v55;
  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v57);
  v60 = v7;
  v61 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
  if ( *(_DWORD *)(v7 + 200) == 1 )
  {
    v17 = v55;
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v73, (__int64)v55, 2, v16, 0);
    v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v73, 0LL);
    v54 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 1194;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
        v54,
        0LL,
        0LL,
        0LL,
        0LL);
      v19 = v54;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
      v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
      goto LABEL_23;
    }
    v19 = SubmitPresentHistoryTokenPreparation(
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)v59,
            (struct COREDEVICEACCESS *)v73,
            (struct DXGADAPTER *)v7,
            v5,
            0LL,
            0);
    v54 = v19;
    if ( v19 < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
      v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
LABEL_23:
      if ( v20 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v55 + 2), v55);
      }
      if ( v58 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v57);
      }
      if ( v48 && _InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
      }
      goto LABEL_30;
    }
    v64 = -1073741823;
    v65 = v5;
    v66 = v59;
    v67 = v73;
    if ( !v5 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 122;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pToken", 122LL, 0LL, 0LL, 0LL, 0LL);
    }
    CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)Entry, *(struct ADAPTER_RENDER **)(v7 + 3176), 1);
    v25 = (struct VIDSCH_SUBMIT_DATA_BASE *)Entry[0];
    if ( Entry[0] )
    {
      *(_DWORD *)Entry[0] = *(_DWORD *)Entry[0] & 0xFFFCFEDF | 0x10120;
      v26 = v62;
      *((_QWORD *)v25 + 59) = *(_QWORD *)(v62 + 8);
      v70 = 0;
      v68 = v26;
      v69 = v6;
      v71 = v7;
      v72 = v17;
      v27 = SubmitPresentHistoryToken(
              v5,
              (struct COREDEVICEACCESS *)v73,
              (struct DXGADAPTERSTOPRESETLOCKSHARED *)v59,
              0LL,
              1,
              0LL,
              0LL,
              v25,
              0LL,
              (struct _PRESENT_REDIRECTED_PARAMS *)&v68,
              0LL);
      v54 = v27;
      v64 = v27;
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Entry[1] + 1424), v25);
      TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v64);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v55 + 2), v55);
      }
      if ( v58 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v57);
      }
      if ( v48 && _InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
      if ( v53 )
      {
        if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqxxqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v28,
            v30,
            *(_DWORD *)v51,
            *(_DWORD *)(v51 + 56),
            *(_QWORD *)(v51 + 80),
            *(_QWORD *)(v51 + 88),
            *(_DWORD *)(v51 + 1096),
            *v52);
        }
      }
      else if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v28,
          v30,
          *(_DWORD *)v51,
          *(_QWORD *)(v51 + 8),
          *(_DWORD *)(v51 + 16),
          *(_DWORD *)(v51 + 84),
          *(_DWORD *)(v51 + 88),
          *v52,
          *(_DWORD *)(v51 + 20),
          *(_DWORD *)(v51 + 24));
      }
      if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v49);
      }
      return v27;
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
      TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v64);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v56);
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v57);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v48);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
      if ( v53 )
      {
        if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqxxqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v45,
            v47,
            *(_DWORD *)v51,
            *(_DWORD *)(v51 + 56),
            *(_QWORD *)(v51 + 80),
            *(_QWORD *)(v51 + 88),
            *(_DWORD *)(v51 + 1096),
            *v52);
        }
      }
      else if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v45,
          v47,
          *(_DWORD *)v51,
          *(_QWORD *)(v51 + 8),
          *(_DWORD *)(v51 + 16),
          *(_DWORD *)(v51 + 84),
          *(_DWORD *)(v51 + 88),
          *v52,
          *(_DWORD *)(v51 + 20),
          *(_DWORD *)(v51 + 24));
      }
      if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v49);
      }
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, v7, -1073741823LL);
    WdLogGlobalForLineNumber = 1186;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v7,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v56);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v57);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v48);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    if ( v53 )
    {
      if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v42,
          v44,
          *(_DWORD *)v51,
          *(_DWORD *)(v51 + 56),
          *(_QWORD *)(v51 + 80),
          *(_QWORD *)(v51 + 88),
          *(_DWORD *)(v51 + 1096),
          *v52);
      }
    }
    else if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v42,
        v44,
        *(_DWORD *)v51,
        *(_QWORD *)(v51 + 8),
        *(_DWORD *)(v51 + 16),
        *(_DWORD *)(v51 + 84),
        *(_DWORD *)(v51 + 88),
        *v52,
        *(_DWORD *)(v51 + 20),
        *(_DWORD *)(v51 + 24));
    }
    if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v49);
    }
    return 3221225473LL;
  }
}
