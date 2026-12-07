/*
 * XREFs of ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetWin32kInterface@DXGPROCESS@@QEAAXQEBU_DXGKWIN32KENG_INTERFACE@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddCreate(
        char *a1,
        void *const a2,
        unsigned int (**a3)(void),
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        struct _CDDDXGK_DRIVERINFO *a7,
        struct _CDDDXGK_DRIVERINFO *a8,
        struct _LUID *a9,
        struct _OBJECT_TYPE **a10)
{
  struct DXGPROCESS *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 CurrentProcess; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  const wchar_t *v25; // r9
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // r8
  bool v30; // zf
  struct DXGDEVICE *v31; // r13
  __int64 v32; // rdi
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rsi
  struct DXGDEVICE *v36; // rbx
  __int64 v37; // r9
  const char *v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // r9
  const char *v41; // rdx
  struct DXGCONTEXT *v42; // rbx
  __int64 v43; // rsi
  __int64 v44; // r9
  const char *v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // r8
  int v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h]
  char v54; // [rsp+60h] [rbp-A0h]
  struct _OBJECT_TYPE **v55; // [rsp+68h] [rbp-98h]
  struct DXGCONTEXT *v56; // [rsp+70h] [rbp-90h] BYREF
  struct DXGHWQUEUE *v57; // [rsp+78h] [rbp-88h] BYREF
  struct DXGDEVICE *v58; // [rsp+80h] [rbp-80h] BYREF
  struct DXGPROCESS *Current; // [rsp+88h] [rbp-78h] BYREF
  void *v60; // [rsp+90h] [rbp-70h]
  _QWORD v61[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v62[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v63[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v64[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v65[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v66[24]; // [rsp+F8h] [rbp-8h] BYREF
  PERESOURCE *v67[20]; // [rsp+110h] [rbp+10h] BYREF
  PERESOURCE *v68[20]; // [rsp+1B0h] [rbp+B0h] BYREF
  PERESOURCE *v69[20]; // [rsp+250h] [rbp+150h] BYREF

  v52 = -1;
  v63[0] = a6;
  v55 = a10;
  v60 = a2;
  v62[0] = a5;
  v61[0] = a9;
  v58 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v53 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v54 = 1;
    v52 = 3000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(0LL, &EventProfilerEnter, (__int64)a3, 3000);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v52, 3000);
  if ( !a4 || !a5 || !a7 || !a8 || !a9 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 163;
    v25 = L"Invalid paramters, returning 0x%I64x.";
LABEL_62:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v25, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v52);
    }
    return 3221225485LL;
  }
  *a4 = 0;
  *(_OWORD *)a7 = 0LL;
  *((_QWORD *)a7 + 2) = 0LL;
  *(_OWORD *)a8 = 0LL;
  *((_QWORD *)a8 + 2) = 0LL;
  Current = DXGPROCESS::GetCurrent();
  v13 = Current;
  if ( !Current )
  {
    v14 = DXGPROCESS::CreateDxgProcess(&Current, 0LL, 0LL, 0, 0LL);
    v17 = v14;
    if ( v14 < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v16, v15);
      WdLogSingleEntry3(2LL, v17, (__int64)a1, CurrentProcess);
      WdLogGlobalForLineNumber = 202;
      v21 = PsGetCurrentProcess(v20, v19);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DXGPROCESS::CreateDxgProcess() failed 0x%I64x 0x%I64x",
        v17,
        (__int64)a1,
        v21,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
      if ( v54 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v52);
        }
      }
      return (unsigned int)v17;
    }
    v13 = Current;
  }
  DXGPROCESS::SetWin32kInterface(v13, a3);
  *((_DWORD *)v13 + 102) |= 1u;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v25 = L"No pAdapter specified, returning 0x%I64x";
    WdLogGlobalForLineNumber = 218;
    goto LABEL_62;
  }
  CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                           (struct _LUID *)(a1 + 412),
                                           &v58,
                                           &v56,
                                           &v57,
                                           0);
  v27 = CddDeviceAndContextForCurrentSession;
  if ( CddDeviceAndContextForCurrentSession < 0 )
  {
    WdLogSingleEntry1(2LL, CddDeviceAndContextForCurrentSession);
    WdLogGlobalForLineNumber = 233;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get CDD device and context for current session (Status = 0x%I64x).",
      v27,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    v30 = v54 == 0;
LABEL_21:
    if ( !v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v52);
    }
    return (unsigned int)v27;
  }
  v31 = v58;
  v32 = *(_QWORD *)(*((_QWORD *)v58 + 2) + 16LL);
  if ( !*(_QWORD *)(v32 + 3176) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 238;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      238LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v33 = *((_QWORD *)v31 + 237);
  if ( v33 && !*(_QWORD *)(v33 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 240;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
      240LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v60 == (void *)v32 )
  {
    *(_DWORD *)a8 = *(_DWORD *)(v32 + 420);
    *((_DWORD *)a8 + 1) = *(_DWORD *)(v32 + 424);
    *((_DWORD *)a8 + 2) = *(_DWORD *)(v32 + 428);
    *((_DWORD *)a8 + 3) = *(_DWORD *)(v32 + 432);
    *((_DWORD *)a8 + 4) = *(_DWORD *)(v32 + 436);
    *((_DWORD *)a8 + 5) = *(_DWORD *)(v32 + 3052);
    if ( v33 )
    {
      *(_DWORD *)a7 = *(_DWORD *)(v33 + 420);
      *((_DWORD *)a7 + 1) = *(_DWORD *)(v33 + 424);
      *((_DWORD *)a7 + 2) = *(_DWORD *)(v33 + 428);
      *((_DWORD *)a7 + 3) = *(_DWORD *)(v33 + 432);
      *((_DWORD *)a7 + 4) = *(_DWORD *)(v33 + 436);
      *((_DWORD *)a7 + 5) = *(_DWORD *)(v33 + 3052);
      if ( (*(_DWORD *)(v33 + 444) & 0x100) == 0 )
      {
        v32 = v33;
      }
    }
    else
    {
      *(_OWORD *)a7 = *(_OWORD *)a8;
      *((_QWORD *)a7 + 2) = *((_QWORD *)a8 + 2);
    }
    *(_QWORD *)v61[0] = *(_QWORD *)(v32 + 412);
    *a4 = *((_DWORD *)v31 + 117);
    *(_DWORD *)v62[0] = *((_DWORD *)v56 + 6);
    v49 = (int)v57;
    if ( v57 )
    {
      v49 = *((_DWORD *)v57 + 6);
    }
    *(_DWORD *)v63[0] = v49;
    *v55 = g_pDxgkSharedAllocationObjectType;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    v30 = v54 == 0;
    goto LABEL_21;
  }
  if ( v57 )
  {
    v34 = _InterlockedDecrement64((volatile signed __int64 *)v57 + 13);
    if ( v34 >= 0 )
    {
      if ( !v34 )
      {
        v35 = *((_QWORD *)v57 + 2);
        v36 = *(struct DXGDEVICE **)(v35 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v63, v36);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v64,
          *(struct DXGADAPTER **)(*((_QWORD *)v36 + 2) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v67, (__int64)v36, 2, v37, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v67, v38);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v36 + 2) + 16LL) + 200LL) != 4 )
        {
          DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v35, v57, v67);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v64);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v63);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v39 = *(_QWORD *)(v35 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v62,
            (struct DXGDEVICE *)v39);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v65,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v35 + 16) + 16LL) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v68, v39, 2, v40, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v68, v41);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v39, (struct DXGCONTEXT ***)v35, v68);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v68);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v65);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v62);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v39 + 16), (struct DXGDEVICE *)v39);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 141;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 141LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v56 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v42 = v56;
    v43 = *((_QWORD *)v56 + 2);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v61,
      (struct DXGDEVICE *)v43);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v66,
      *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v69, v43, 2, v44, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v69, v45);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v43, (struct DXGCONTEXT ***)v56, v69);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v69);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v66);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v61);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v43 + 16), (struct DXGDEVICE *)v43);
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v58 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v58 + 2), v58);
  }
  v46 = (__int64)v60;
  WdLogSingleEntry3(2LL, (__int64)v60, v32, -1073741130LL);
  WdLogGlobalForLineNumber = 259;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Paired Render adapter has been changed from 0x%I64x to 0x%I64x for current session (Status = 0x%I64x).",
    v46,
    v32,
    -1073741130LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
  if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v52);
  }
  return 3221226166LL;
}
