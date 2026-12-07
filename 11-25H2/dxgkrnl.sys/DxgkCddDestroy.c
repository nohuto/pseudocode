/*
 * XREFs of ?DxgkCddDestroy@@YAJIIIQEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkShutdownBootGraphics
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddDestroy(__int64 a1, unsigned int a2, __int64 a3, char *a4, char a5)
{
  __int64 v6; // rbx
  __int64 v7; // r14
  struct DXGPROCESS *Current; // r15
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // edx
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  bool v15; // zf
  unsigned int v16; // edx
  __int64 v17; // rax
  __int64 v18; // r9
  int v19; // r8d
  __int64 v20; // r14
  unsigned int v21; // esi
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // edx
  __int64 v25; // rsi
  __int64 v26; // rbx
  __int64 v27; // r9
  const char *v28; // rdx
  __int64 v30; // rax
  __int64 v31; // r15
  struct DXGDEVICE *v32; // rbx
  __int64 v33; // r9
  const char *v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // r9
  const char *v37; // rdx
  __int64 v38; // rbx
  __int64 v39; // r9
  const char *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v44; // [rsp+50h] [rbp-B0h]
  int v45; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A0h]
  char v47; // [rsp+68h] [rbp-98h]
  unsigned int v48; // [rsp+70h] [rbp-90h]
  _BYTE v49[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v50[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v51[16]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v52[16]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v53[24]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v54[24]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v55[24]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v56[32]; // [rsp+100h] [rbp+0h] BYREF
  PERESOURCE *v57[20]; // [rsp+120h] [rbp+20h] BYREF
  PERESOURCE *v58[20]; // [rsp+1C0h] [rbp+C0h] BYREF
  PERESOURCE *v59[20]; // [rsp+260h] [rbp+160h] BYREF
  PERESOURCE *v60[20]; // [rsp+300h] [rbp+200h] BYREF

  v45 = -1;
  v6 = (unsigned int)a3;
  v48 = a2;
  v7 = (unsigned int)a1;
  v46 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v47 = 1;
    v45 = 3001;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3001);
    }
  }
  else
  {
    v47 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v45, 3001);
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 335;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_50:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    v15 = v47 == 0;
    goto LABEL_51;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 341;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pProcess", 341LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v9 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
  if ( v9 < *((_DWORD *)Current + 74)
    && (v10 = *((_QWORD *)Current + 35), (((unsigned int)v7 >> 25) & 0x60) == (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60))
    && (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) == 0
    && (v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F) != 0 )
  {
    if ( v11 == 3 )
    {
      v12 = *(_QWORD *)(v10 + 16LL * v9);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v12 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v12 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v12 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, v7, (__int64)Current);
    WdLogGlobalForLineNumber = 347;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v7,
      (__int64)Current,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    v15 = v47 == 0;
LABEL_51:
    if ( !v15 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v45);
    }
    return 3221225485LL;
  }
  DxgkShutdownBootGraphics((struct DXGDEVICE *)v12, 0);
  if ( a5 )
  {
    DxgkDestroyCddDeviceAndContextForCurrentSession((struct _LUID *)(a4 + 412), (struct DXGDEVICE *)v12);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v16 = v48;
  v17 = (v48 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v17 < *((_DWORD *)Current + 74)
    && (v18 = *((_QWORD *)Current + 35),
        v19 = *(_DWORD *)(v18 + 16 * v17 + 8),
        ((v48 >> 25) & 0x60) == (*(_BYTE *)(v18 + 16 * v17 + 8) & 0x60))
    && (v19 & 0x2000) == 0
    && (v19 & 0x1F) != 0 )
  {
    if ( (*(_BYTE *)(v18 + 16 * (((unsigned __int64)v48 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
    {
      v20 = *(_QWORD *)(v18 + 16 * (((unsigned __int64)v48 >> 6) & 0xFFFFFF));
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v20 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      v16 = v48;
    }
  }
  else
  {
    v20 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  v21 = v16;
  v44 = v16;
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v20 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, v21, (__int64)Current);
    WdLogGlobalForLineNumber = 374;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hContext=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v44,
      (__int64)Current,
      0LL,
      0LL);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v12 + 16), (struct DXGDEVICE *)v12);
    }
    goto LABEL_50;
  }
  if ( (_DWORD)v6 )
  {
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v22 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v22 < *((_DWORD *)Current + 74)
      && (v23 = *((_QWORD *)Current + 35),
          v24 = *(_DWORD *)(v23 + 16 * v22 + 8),
          (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v23 + 16 * v22 + 8) & 0x60))
      && (v24 & 0x2000) == 0
      && (v24 & 0x1F) != 0 )
    {
      if ( (*(_BYTE *)(v23 + 16 * (((unsigned __int64)(unsigned int)v6 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xF )
      {
        v25 = *(_QWORD *)(v23 + 16 * (((unsigned __int64)(unsigned int)v6 >> 6) & 0xFFFFFF));
      }
      else
      {
        WdLogSingleEntry0(2LL);
        v25 = 0LL;
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v25 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)Current + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
    if ( !v25 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v6, (__int64)Current);
      WdLogGlobalForLineNumber = 389;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hHwQueue=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v6,
        (__int64)Current,
        0LL,
        0LL);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v26 = *(_QWORD *)(v20 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)v49,
          (struct DXGDEVICE *)v26);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v53,
          *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v57, v26, 2, v27, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v57, v28);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 16) + 16LL) + 200LL) != 4 )
        {
          DXGDEVICE::DestroyContext((DXGDEVICE *)v26, (struct DXGCONTEXT ***)v20, v57);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v57);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v53);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v26 + 16), (struct DXGDEVICE *)v26);
        }
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v12 + 16), (struct DXGDEVICE *)v12);
      }
      goto LABEL_50;
    }
    v30 = _InterlockedDecrement64((volatile signed __int64 *)(v25 + 104));
    if ( v30 >= 0 )
    {
      if ( !v30 )
      {
        v31 = *(_QWORD *)(v25 + 16);
        v32 = *(struct DXGDEVICE **)(v31 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50, v32);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v54,
          *(struct DXGADAPTER **)(*((_QWORD *)v32 + 2) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v58, (__int64)v32, 2, v33, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v58, v34);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 16LL) + 200LL) != 4 )
        {
          DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v31, (struct DXGHWQUEUE *)v25, v58);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v58);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v54);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v35 = *(_QWORD *)(v31 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v51,
            (struct DXGDEVICE *)v35);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v55,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v31 + 16) + 16LL) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v59, v35, 2, v36, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v59, v37);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v35, (struct DXGCONTEXT ***)v31, v59);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v59);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v55);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v51);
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
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v38 = *(_QWORD *)(v20 + 16);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v52,
      (struct DXGDEVICE *)v38);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v56,
      *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v60, v38, 2, v39, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v60, v40);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v38, (struct DXGCONTEXT ***)v20, v60);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v60);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v52);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v38 + 16), (struct DXGDEVICE *)v38);
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v12 + 16), (struct DXGDEVICE *)v12);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
  if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v45);
  }
  return 0LL;
}
