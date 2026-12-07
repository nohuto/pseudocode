/*
 * XREFs of DxgkUpdateGdiInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?FindPlateauIndexForScaleFactor@DpiInternal@@YAIIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryWin32DpiValues@@YAJPEAIPEAU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?ReadDpiFromRegistry@DpiPersistence@@YAJAEBU_LUID@@IHPEAK@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 *     ?WriteDpiToHKLMRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryDmmInterface
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkUpdateGdiInfo(
        DXGADAPTER *this,
        struct _LUID *a2,
        __int64 a3,
        struct _GDIINFO *a4,
        struct _DPI_INFORMATION *a5)
{
  unsigned int v5; // ebx
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // zf
  int v12; // eax
  __int64 v13; // r14
  bool v14; // di
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  int DpiFromRegistry; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  unsigned int v39; // ebx
  const struct _DPI_SCALE_FACTOR_COLLECTION *v40; // r8
  const struct _DPI_SCALE_FACTOR_COLLECTION *v41; // r8
  int PlateauIndexForScaleFactor; // eax
  int v43; // r10d
  struct _UNICODE_STRING *v44; // r9
  int v45; // eax
  bool v46; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v47; // [rsp+51h] [rbp-AFh] BYREF
  int v48; // [rsp+54h] [rbp-ACh] BYREF
  int v49; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+60h] [rbp-A0h]
  char v51; // [rsp+68h] [rbp-98h]
  struct _DXGDMM_INTERFACE *v52; // [rsp+70h] [rbp-90h] BYREF
  struct _GDIINFO *v53; // [rsp+78h] [rbp-88h]
  unsigned int v54[4]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v55; // [rsp+90h] [rbp-70h]
  _BYTE v56[144]; // [rsp+A0h] [rbp-60h] BYREF

  v49 = -1;
  v5 = a3;
  v53 = a4;
  LODWORD(v52) = a3;
  v7 = (unsigned int)a2;
  v50 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v51 = 1;
    v49 = 2172;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 2172);
    }
  }
  else
  {
    v51 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v49, 2172);
  if ( !this )
  {
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2236;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified an invalid adapter handle, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    v11 = v51 == 0;
LABEL_32:
    if ( !v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v49);
    }
    return (unsigned int)v8;
  }
  v12 = DxgkAcquireSessionModeChangeLock(0);
  v13 = v12;
  v14 = v12 >= 0;
  v46 = v12 >= 0;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 2250;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v14 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    goto LABEL_10;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v56, this, 0LL);
  v19 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v56, 0LL);
  v13 = v19;
  if ( v19 < 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v21, v20);
    WdLogSingleEntry3(2LL, v13, CurrentProcess, (__int64)this);
    WdLogGlobalForLineNumber = 2262;
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Couldn't acquire shared adapter access, Status=0x%I64x EPROCESS=0x%I64x pAdapter=0x%I64x",
      v13,
      v25,
      (__int64)this,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v56);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v46);
LABEL_10:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    v17 = v51 == 0;
    goto LABEL_11;
  }
  v47 = 0;
  IsEmergencyMonitorConnected(this, (unsigned int)v7, (bool *)&v47);
  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v56);
  v48 = 0;
  if ( v47 )
  {
    v48 = dword_14016BB44;
  }
  else
  {
    DpiFromRegistry = DpiPersistence::ReadDpiFromRegistry(
                        (struct _LUID *)((char *)this + 412),
                        (const struct _LUID *)(unsigned int)v7,
                        1,
                        (struct _UNICODE_STRING *)&v48);
    v29 = DpiFromRegistry;
    if ( DpiFromRegistry < 0 )
    {
      v30 = PsGetCurrentProcess(v28, v27);
      WdLogSingleEntry3(3LL, v29, v30, (__int64)this);
      WdLogGlobalForLineNumber = 2283;
    }
    v5 = (unsigned int)v52;
  }
  v31 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v56, 0LL);
  v13 = v31;
  if ( v31 >= 0 )
  {
    v52 = 0LL;
    v38 = DxgkQueryDmmInterface(this, v32, &v52);
    v13 = v38;
    if ( v38 >= 0 )
    {
      LODWORD(v8) = UpdateGdiInfoForVidPnSource(v52, this, v7, v48, v5, v53, a5);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v56);
      if ( *((_DWORD *)a5 + 21) == 1234568 )
      {
        v39 = *((_DWORD *)a5 + 2);
        *(_OWORD *)v54 = 0LL;
        v55 = 0LL;
        QueryWin32DpiValues(0LL, (struct _DPI_SCALE_FACTOR_COLLECTION *)v54);
        DpiInternal::FindPlateauIndexForScaleFactor((DpiInternal *)*((unsigned int *)a5 + 3), (__int64)v54, v40);
        PlateauIndexForScaleFactor = DpiInternal::FindPlateauIndexForScaleFactor((DpiInternal *)v39, (__int64)v54, v41);
        v45 = DpiPersistence::WriteDpiToHKLMRegistry(
                (struct _LUID *)((char *)this + 412),
                (const struct _LUID *)(unsigned int)v7,
                PlateauIndexForScaleFactor - v43,
                v44);
        v8 = v45;
        if ( v45 < 0 )
        {
          WdLogSingleEntry1(2LL, v45);
          WdLogGlobalForLineNumber = 2336;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to write DPI to registry with Status = 0x%I64x",
            v8,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v8) = 0;
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v56);
      if ( v14 )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
      v11 = v51 == 0;
      goto LABEL_32;
    }
    WdLogSingleEntry3(2LL, v38, (__int64)this, v7);
    WdLogGlobalForLineNumber = 2310;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed DxgkQueryDmmInterface with Status = 0x%I64x, adapter = 0x%I64x, SourceId = 0x%I64x",
      v13,
      (__int64)this,
      v7,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v56);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v46);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    v17 = v51 == 0;
  }
  else
  {
    v34 = PsGetCurrentProcess(v33, v32);
    WdLogSingleEntry3(2LL, v13, v34, (__int64)this);
    WdLogGlobalForLineNumber = 2297;
    v37 = PsGetCurrentProcess(v36, v35);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Couldn't acquire shared adapter access, Status=0x%I64x EPROCESS=0x%I64x pAdapter=0x%I64x",
      v13,
      v37,
      (__int64)this,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v56);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v46);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    v17 = v51 == 0;
  }
LABEL_11:
  if ( !v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v49);
  }
  return (unsigned int)v13;
}
