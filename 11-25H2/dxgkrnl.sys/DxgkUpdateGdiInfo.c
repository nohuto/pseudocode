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
  __int64 CurrentProcess; // rax
  __int64 v21; // rax
  int DpiFromRegistry; // eax
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // eax
  unsigned int v30; // ebx
  const struct _DPI_SCALE_FACTOR_COLLECTION *v31; // r8
  const struct _DPI_SCALE_FACTOR_COLLECTION *v32; // r8
  int PlateauIndexForScaleFactor; // eax
  int v34; // r10d
  struct _UNICODE_STRING *v35; // r9
  int v36; // eax
  bool v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v38; // [rsp+51h] [rbp-AFh] BYREF
  int v39; // [rsp+54h] [rbp-ACh] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A0h]
  char v42; // [rsp+68h] [rbp-98h]
  struct _DXGDMM_INTERFACE *v43; // [rsp+70h] [rbp-90h] BYREF
  struct _GDIINFO *v44; // [rsp+78h] [rbp-88h]
  unsigned int v45[4]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v46; // [rsp+90h] [rbp-70h]
  _BYTE v47[144]; // [rsp+A0h] [rbp-60h] BYREF

  v40 = -1;
  v5 = a3;
  v44 = a4;
  LODWORD(v43) = a3;
  v7 = (unsigned int)a2;
  v41 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2172;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 2172);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2172);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    v11 = v42 == 0;
LABEL_32:
    if ( !v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v40);
    }
    return (unsigned int)v8;
  }
  v12 = DxgkAcquireSessionModeChangeLock(0);
  v13 = v12;
  v14 = v12 >= 0;
  v37 = v12 >= 0;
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
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v47, this, 0LL);
  v19 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v47, 0LL);
  v13 = v19;
  if ( v19 < 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry3(2LL, v13, CurrentProcess, (__int64)this);
    WdLogGlobalForLineNumber = 2262;
    v21 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Couldn't acquire shared adapter access, Status=0x%I64x EPROCESS=0x%I64x pAdapter=0x%I64x",
      v13,
      v21,
      (__int64)this,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v37);
LABEL_10:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    v17 = v42 == 0;
    goto LABEL_11;
  }
  v38 = 0;
  IsEmergencyMonitorConnected(this, (unsigned int)v7, (bool *)&v38);
  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v47);
  v39 = 0;
  if ( v38 )
  {
    v39 = dword_14016CB00;
  }
  else
  {
    DpiFromRegistry = DpiPersistence::ReadDpiFromRegistry(
                        (struct _LUID *)((char *)this + 412),
                        (const struct _LUID *)(unsigned int)v7,
                        1,
                        (struct _UNICODE_STRING *)&v39);
    v23 = DpiFromRegistry;
    if ( DpiFromRegistry < 0 )
    {
      v24 = PsGetCurrentProcess();
      WdLogSingleEntry3(3LL, v23, v24, (__int64)this);
      WdLogGlobalForLineNumber = 2283;
    }
    v5 = (unsigned int)v43;
  }
  v25 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v47, 0LL);
  v13 = v25;
  if ( v25 >= 0 )
  {
    v43 = 0LL;
    v29 = DxgkQueryDmmInterface(this, v26, &v43);
    v13 = v29;
    if ( v29 >= 0 )
    {
      LODWORD(v8) = UpdateGdiInfoForVidPnSource(v43, this, v7, v39, v5, v44, a5);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v47);
      if ( *((_DWORD *)a5 + 21) == 1234568 )
      {
        v30 = *((_DWORD *)a5 + 2);
        *(_OWORD *)v45 = 0LL;
        v46 = 0LL;
        QueryWin32DpiValues(0LL, (struct _DPI_SCALE_FACTOR_COLLECTION *)v45);
        DpiInternal::FindPlateauIndexForScaleFactor((DpiInternal *)*((unsigned int *)a5 + 3), (__int64)v45, v31);
        PlateauIndexForScaleFactor = DpiInternal::FindPlateauIndexForScaleFactor((DpiInternal *)v30, (__int64)v45, v32);
        v36 = DpiPersistence::WriteDpiToHKLMRegistry(
                (struct _LUID *)((char *)this + 412),
                (const struct _LUID *)(unsigned int)v7,
                PlateauIndexForScaleFactor - v34,
                v35);
        v8 = v36;
        if ( v36 < 0 )
        {
          WdLogSingleEntry1(2LL, v36);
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
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
      if ( v14 )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      v11 = v42 == 0;
      goto LABEL_32;
    }
    WdLogSingleEntry3(2LL, v29, (__int64)this, v7);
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
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v37);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    v17 = v42 == 0;
  }
  else
  {
    v27 = PsGetCurrentProcess();
    WdLogSingleEntry3(2LL, v13, v27, (__int64)this);
    WdLogGlobalForLineNumber = 2297;
    v28 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Couldn't acquire shared adapter access, Status=0x%I64x EPROCESS=0x%I64x pAdapter=0x%I64x",
      v13,
      v28,
      (__int64)this,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v37);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    v17 = v42 == 0;
  }
LABEL_11:
  if ( !v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v40);
  }
  return (unsigned int)v13;
}
