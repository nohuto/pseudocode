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
  __int64 v15; // rdi
  __int64 CurrentProcess; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  const wchar_t *v21; // r9
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v23; // r15
  __int64 v24; // rcx
  __int64 v25; // r8
  bool v26; // zf
  struct DXGDEVICE *v27; // r13
  __int64 v28; // rdi
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rsi
  struct DXGDEVICE *v32; // rbx
  __int64 v33; // r9
  const char *v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // r9
  const char *v37; // rdx
  struct DXGCONTEXT *v38; // rbx
  __int64 v39; // rsi
  __int64 v40; // r9
  const char *v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-A8h]
  char v50; // [rsp+60h] [rbp-A0h]
  struct _OBJECT_TYPE **v51; // [rsp+68h] [rbp-98h]
  struct DXGCONTEXT *v52; // [rsp+70h] [rbp-90h] BYREF
  struct DXGHWQUEUE *v53; // [rsp+78h] [rbp-88h] BYREF
  struct DXGDEVICE *v54; // [rsp+80h] [rbp-80h] BYREF
  struct DXGPROCESS *Current; // [rsp+88h] [rbp-78h] BYREF
  void *v56; // [rsp+90h] [rbp-70h]
  _QWORD v57[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v58[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v59[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v60[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v61[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v62[24]; // [rsp+F8h] [rbp-8h] BYREF
  PERESOURCE *v63[20]; // [rsp+110h] [rbp+10h] BYREF
  PERESOURCE *v64[20]; // [rsp+1B0h] [rbp+B0h] BYREF
  PERESOURCE *v65[20]; // [rsp+250h] [rbp+150h] BYREF

  v48 = -1;
  v59[0] = a6;
  v51 = a10;
  v56 = a2;
  v58[0] = a5;
  v57[0] = a9;
  v54 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v49 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v50 = 1;
    v48 = 3000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(0LL, &EventProfilerEnter, (__int64)a3, 3000);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v48, 3000);
  if ( !a4 || !a5 || !a7 || !a8 || !a9 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 163;
    v21 = L"Invalid paramters, returning 0x%I64x.";
LABEL_62:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v48);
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
    v15 = v14;
    if ( v14 < 0 )
    {
      CurrentProcess = PsGetCurrentProcess();
      WdLogSingleEntry3(2LL, v15, (__int64)a1, CurrentProcess);
      WdLogGlobalForLineNumber = 202;
      v17 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DXGPROCESS::CreateDxgProcess() failed 0x%I64x 0x%I64x",
        v15,
        (__int64)a1,
        v17,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
      if ( v50 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v48);
        }
      }
      return (unsigned int)v15;
    }
    v13 = Current;
  }
  DXGPROCESS::SetWin32kInterface(v13, a3);
  *((_DWORD *)v13 + 102) |= 1u;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v21 = L"No pAdapter specified, returning 0x%I64x";
    WdLogGlobalForLineNumber = 218;
    goto LABEL_62;
  }
  CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                           (struct _LUID *)(a1 + 412),
                                           &v54,
                                           &v52,
                                           &v53,
                                           0);
  v23 = CddDeviceAndContextForCurrentSession;
  if ( CddDeviceAndContextForCurrentSession < 0 )
  {
    WdLogSingleEntry1(2LL, CddDeviceAndContextForCurrentSession);
    WdLogGlobalForLineNumber = 233;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get CDD device and context for current session (Status = 0x%I64x).",
      v23,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    v26 = v50 == 0;
LABEL_21:
    if ( !v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v48);
    }
    return (unsigned int)v23;
  }
  v27 = v54;
  v28 = *(_QWORD *)(*((_QWORD *)v54 + 2) + 16LL);
  if ( !*(_QWORD *)(v28 + 3176) )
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
  v29 = *((_QWORD *)v27 + 237);
  if ( v29 && !*(_QWORD *)(v29 + 3168) )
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
  if ( v56 == (void *)v28 )
  {
    *(_DWORD *)a8 = *(_DWORD *)(v28 + 420);
    *((_DWORD *)a8 + 1) = *(_DWORD *)(v28 + 424);
    *((_DWORD *)a8 + 2) = *(_DWORD *)(v28 + 428);
    *((_DWORD *)a8 + 3) = *(_DWORD *)(v28 + 432);
    *((_DWORD *)a8 + 4) = *(_DWORD *)(v28 + 436);
    *((_DWORD *)a8 + 5) = *(_DWORD *)(v28 + 3052);
    if ( v29 )
    {
      *(_DWORD *)a7 = *(_DWORD *)(v29 + 420);
      *((_DWORD *)a7 + 1) = *(_DWORD *)(v29 + 424);
      *((_DWORD *)a7 + 2) = *(_DWORD *)(v29 + 428);
      *((_DWORD *)a7 + 3) = *(_DWORD *)(v29 + 432);
      *((_DWORD *)a7 + 4) = *(_DWORD *)(v29 + 436);
      *((_DWORD *)a7 + 5) = *(_DWORD *)(v29 + 3052);
      if ( (*(_DWORD *)(v29 + 444) & 0x100) == 0 )
      {
        v28 = v29;
      }
    }
    else
    {
      *(_OWORD *)a7 = *(_OWORD *)a8;
      *((_QWORD *)a7 + 2) = *((_QWORD *)a8 + 2);
    }
    *(_QWORD *)v57[0] = *(_QWORD *)(v28 + 412);
    *a4 = *((_DWORD *)v27 + 117);
    *(_DWORD *)v58[0] = *((_DWORD *)v52 + 6);
    v45 = (int)v53;
    if ( v53 )
    {
      v45 = *((_DWORD *)v53 + 6);
    }
    *(_DWORD *)v59[0] = v45;
    *v51 = g_pDxgkSharedAllocationObjectType;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    v26 = v50 == 0;
    goto LABEL_21;
  }
  if ( v53 )
  {
    v30 = _InterlockedDecrement64((volatile signed __int64 *)v53 + 13);
    if ( v30 >= 0 )
    {
      if ( !v30 )
      {
        v31 = *((_QWORD *)v53 + 2);
        v32 = *(struct DXGDEVICE **)(v31 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v59, v32);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v60,
          *(struct DXGADAPTER **)(*((_QWORD *)v32 + 2) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v63, (__int64)v32, 2, v33, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v63, v34);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 16LL) + 200LL) != 4 )
        {
          DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v31, v53, v63);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v60);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v59);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v35 = *(_QWORD *)(v31 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v58,
            (struct DXGDEVICE *)v35);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v61,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v31 + 16) + 16LL) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v64, v35, 2, v36, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v64, v37);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v35, (struct DXGCONTEXT ***)v31, v64);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v61);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v58);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v35 + 16), (struct DXGDEVICE *)v35);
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
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v52 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v38 = v52;
    v39 = *((_QWORD *)v52 + 2);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v57,
      (struct DXGDEVICE *)v39);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v62,
      *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v38 + 2) + 16LL) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v65, v39, 2, v40, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v65, v41);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v39, (struct DXGCONTEXT ***)v52, v65);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v65);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v39 + 16), (struct DXGDEVICE *)v39);
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v54 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v54 + 2), v54);
  }
  v42 = (__int64)v56;
  WdLogSingleEntry3(2LL, (__int64)v56, v28, -1073741130LL);
  WdLogGlobalForLineNumber = 259;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Paired Render adapter has been changed from 0x%I64x to 0x%I64x for current session (Status = 0x%I64x).",
    v42,
    v28,
    -1073741130LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v48);
  }
  return 3221226166LL;
}
