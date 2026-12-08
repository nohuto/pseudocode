/*
 * XREFs of DxgkGetScanLine
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DdiGetScanLine@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?DodGetScanLine@ADAPTER_DISPLAY@@QEAAJIPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetScanLine@REMOTE_VSYNC@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetScanLine(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v7; // r14
  struct _KTHREAD **v8; // rsi
  const volatile void *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGADAPTER *v14; // rsi
  int PairingAdapters; // eax
  unsigned int v16; // r14d
  struct DXGADAPTER *v17; // rsi
  DXGADAPTER *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGADAPTER *v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r12
  __int64 v25; // r10
  __int64 v26; // r9
  __int64 v27; // rcx
  unsigned int v28; // r8d
  BOOLEAN InVerticalBlank; // al
  bool v30; // cc
  UINT v31; // ecx
  int ScanLine; // ebx
  int v33; // eax
  volatile void *v34; // rcx
  volatile void *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  char v39; // cl
  __int64 v40; // r8
  ADAPTER_DISPLAY *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGGLOBAL *v53; // rax
  DXGGLOBAL *v54; // rax
  REMOTE_VSYNC *v55; // rcx
  int v56; // [rsp+50h] [rbp-128h] BYREF
  __int64 v57; // [rsp+58h] [rbp-120h]
  char v58; // [rsp+60h] [rbp-118h]
  struct DXGADAPTER *v59; // [rsp+68h] [rbp-110h] BYREF
  DXGADAPTER *v60[2]; // [rsp+70h] [rbp-108h] BYREF
  struct DXGADAPTER *v61; // [rsp+80h] [rbp-F8h] BYREF
  unsigned __int64 v62; // [rsp+88h] [rbp-F0h] BYREF
  __int128 Destination; // [rsp+90h] [rbp-E8h] BYREF
  struct _DXGKARG_GETSCANLINE Source; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v65[8]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v66[16]; // [rsp+B8h] [rbp-C0h] BYREF
  DXGADAPTER *v67; // [rsp+C8h] [rbp-B0h]
  _BYTE v68[16]; // [rsp+F8h] [rbp-80h] BYREF
  DXGADAPTER *v69; // [rsp+108h] [rbp-70h]
  char v70; // [rsp+110h] [rbp-68h]
  __int64 v71; // [rsp+118h] [rbp-60h]

  v56 = -1;
  LOBYTE(v4) = 0;
  v57 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v58 = 1;
    v56 = 2034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2034);
    }
  }
  else
  {
    v58 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v56, 2034);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v8 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( v8 )
    {
      goto LABEL_6;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3012;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v8 = v7;
    goto LABEL_6;
  }
  v8 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
  if ( !v8 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 8389;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_55:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
    if ( v58 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v56);
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v9 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v9 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v9, 0x10uLL);
  *(_QWORD *)&Source.VidPnTargetId = 0LL;
  Source.ScanLine = 0;
  if ( !(_DWORD)Destination && (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v11, v10) )
  {
    v53 = DXGGLOBAL::GetGlobal();
    ScanLine = REMOTE_VSYNC::GetScanLine((struct DXGGLOBAL *)((char *)v53 + 1024), &Source);
    goto LABEL_40;
  }
  v61 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v60, Destination, v8, &v61, 1);
  v14 = v61;
  if ( !v61 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 8425;
    if ( v60[0] )
    {
      DXGADAPTER::ReleaseReference(v60[0]);
    }
    goto LABEL_55;
  }
  if ( (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v13, v12) )
  {
    if ( *((_BYTE *)v14 + 209) && (v54 = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(v54) + 4742)) )
    {
      v55 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1080);
    }
    else
    {
      v55 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1024);
    }
    ScanLine = REMOTE_VSYNC::GetScanLine(v55, &Source);
LABEL_38:
    if ( v60[0] )
    {
      DXGADAPTER::ReleaseReference(v60[0]);
    }
LABEL_40:
    if ( ScanLine >= 0 )
    {
      v34 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v34 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v34, &Source.InVerticalBlank, 1uLL);
      v35 = (volatile void *)(a1 + 12);
      if ( a1 + 12 >= MmUserProbeAddress )
      {
        v35 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v35, &Source.ScanLine, 4uLL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      if ( v58 != (_BYTE)v4 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v56);
      }
      return 0LL;
    }
    goto LABEL_61;
  }
  v59 = 0LL;
  v62 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v14, DWORD1(Destination), 0LL, 0LL, &v59, &v62, 0);
  v16 = PairingAdapters;
  if ( PairingAdapters >= 0 )
  {
    v17 = v59;
    if ( !v59 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8466;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 8466LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v65, v17, 0LL);
    DXGADAPTER::ReleaseReference(v17);
    if ( v70 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v68, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v18 = v69;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v69 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v69 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventBlockThread, v20, 72);
        }
        KeWaitForSingleObject((char *)v69 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v69, 0LL);
      v18 = v69;
    }
    v71 = 0LL;
    v70 = 1;
    if ( *((_DWORD *)v18 + 50) != 1 )
    {
      goto LABEL_75;
    }
    if ( v67 != v69 )
    {
      COREACCESS::AcquireShared((COREACCESS *)v66, 0LL);
      if ( *((_DWORD *)v67 + 50) != 1 )
      {
        COREACCESS::Release((COREACCESS *)v66);
LABEL_75:
        COREACCESS::Release((COREACCESS *)v68);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
        if ( v60[0] )
        {
          DXGADAPTER::ReleaseReference(v60[0]);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
        if ( v58 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v56);
        }
        return 3221226166LL;
      }
    }
    v65[1] = 1;
    v21 = v59;
    if ( !*((_QWORD *)v59 + 396) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8480;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        8480LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v22 = *((_QWORD *)v21 + 396);
    v23 = DWORD1(Destination);
    if ( DWORD1(Destination) < *(_DWORD *)(v22 + 96) )
    {
      v24 = DWORD1(Destination);
      if ( !v22 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10585;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10585LL, 0LL, 0LL, 0LL, 0LL);
        v23 = DWORD1(Destination);
      }
      v4 = *((_QWORD *)v21 + 396);
      if ( !v4 )
      {
        goto LABEL_28;
      }
      if ( (unsigned int)v24 >= *(_DWORD *)(v4 + 96) )
      {
        WdLogSingleEntry0(1LL, v23);
        WdLogGlobalForLineNumber = 6485;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidPnSourceId < m_NumVidPnSources",
          6485LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v23) = DWORD1(Destination);
      }
      v39 = *(_BYTE *)(4024 * v24 + *(_QWORD *)(v4 + 128) + 760);
      LODWORD(v4) = 0;
      if ( v39 )
      {
        v40 = *(unsigned int *)(4024LL * (unsigned int)v23 + *(_QWORD *)(*((_QWORD *)v21 + 396) + 128LL) + 1072);
        Source.VidPnTargetId = v40;
        if ( (_DWORD)v40 == -1 )
        {
          ScanLine = -1071774912;
          WdLogSingleEntry3(4LL, (unsigned int)v23, (unsigned int)Destination, -1071774912LL);
          WdLogGlobalForLineNumber = 8511;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
          if ( v60[0] )
          {
            DXGADAPTER::ReleaseReference(v60[0]);
          }
LABEL_61:
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
          if ( v58 != (_BYTE)v4 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v56);
          }
          return (unsigned int)ScanLine;
        }
        v41 = (ADAPTER_DISPLAY *)*((_QWORD *)v21 + 396);
        if ( *((_QWORD *)v21 + 397) )
        {
          v33 = ADAPTER_DISPLAY::DdiGetScanLine(v41, &Source, v40);
        }
        else
        {
          v33 = ADAPTER_DISPLAY::DodGetScanLine(v41, v23, &Source);
        }
        ScanLine = v33;
      }
      else
      {
LABEL_28:
        v25 = *((_QWORD *)v21 + 396);
        v26 = 4024LL * (unsigned int)v23;
        v27 = *(_QWORD *)(v25 + 128);
        v28 = *(_DWORD *)(v26 + v27 + 1080) + 20;
        InVerticalBlank = Source.InVerticalBlank;
        v30 = v28 <= *(_DWORD *)(v26 + v27 + 996);
        if ( v28 > *(_DWORD *)(v26 + v27 + 996) )
        {
          InVerticalBlank = 1;
        }
        Source.InVerticalBlank = InVerticalBlank;
        v31 = v4;
        if ( v30 )
        {
          v31 = v28;
        }
        *(_DWORD *)(v26 + *(_QWORD *)(v25 + 128) + 1080) = v31;
        Source.ScanLine = v31;
        ScanLine = v4;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
      goto LABEL_38;
    }
    WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 8486;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
    goto LABEL_55;
  }
  WdLogSingleEntry3(4LL, (__int64)v14, DWORD1(Destination), PairingAdapters);
  WdLogGlobalForLineNumber = 8462;
  if ( v60[0] )
  {
    DXGADAPTER::ReleaseReference(v60[0]);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
  if ( v58 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v56);
  }
  return v16;
}
