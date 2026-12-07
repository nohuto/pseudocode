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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v9; // r14
  struct _KTHREAD **v10; // rsi
  const volatile void *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGADAPTER *v16; // rsi
  int PairingAdapters; // eax
  unsigned int v18; // r14d
  struct DXGADAPTER *v19; // rsi
  DXGADAPTER *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGADAPTER *v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r12
  __int64 v27; // r10
  __int64 v28; // r9
  __int64 v29; // rcx
  unsigned int v30; // r8d
  BOOLEAN InVerticalBlank; // al
  bool v32; // cc
  UINT v33; // ecx
  int ScanLine; // ebx
  int v35; // eax
  volatile void *v36; // rcx
  volatile void *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  char v41; // cl
  __int64 v42; // r8
  ADAPTER_DISPLAY *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGGLOBAL *v55; // rax
  DXGGLOBAL *v56; // rax
  REMOTE_VSYNC *v57; // rcx
  int v58; // [rsp+50h] [rbp-128h] BYREF
  __int64 v59; // [rsp+58h] [rbp-120h]
  char v60; // [rsp+60h] [rbp-118h]
  struct DXGADAPTER *v61; // [rsp+68h] [rbp-110h] BYREF
  DXGADAPTER *v62[2]; // [rsp+70h] [rbp-108h] BYREF
  struct DXGADAPTER *v63; // [rsp+80h] [rbp-F8h] BYREF
  unsigned __int64 v64; // [rsp+88h] [rbp-F0h] BYREF
  __int128 Destination; // [rsp+90h] [rbp-E8h] BYREF
  struct _DXGKARG_GETSCANLINE Source; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v67[8]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v68[16]; // [rsp+B8h] [rbp-C0h] BYREF
  DXGADAPTER *v69; // [rsp+C8h] [rbp-B0h]
  _BYTE v70[16]; // [rsp+F8h] [rbp-80h] BYREF
  DXGADAPTER *v71; // [rsp+108h] [rbp-70h]
  char v72; // [rsp+110h] [rbp-68h]
  __int64 v73; // [rsp+118h] [rbp-60h]

  v58 = -1;
  LOBYTE(v4) = 0;
  v59 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v60 = 1;
    v58 = 2034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2034);
    }
  }
  else
  {
    v60 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v58, 2034);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v10 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( v10 )
    {
      goto LABEL_6;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3012;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v10 = v9;
    goto LABEL_6;
  }
  v10 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
  if ( !v10 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( !v10 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
    if ( v60 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v58);
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v11 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v11 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v11, 0x10uLL);
  *(_QWORD *)&Source.VidPnTargetId = 0LL;
  Source.ScanLine = 0;
  if ( !(_DWORD)Destination && (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v13, v12) )
  {
    v55 = DXGGLOBAL::GetGlobal();
    ScanLine = REMOTE_VSYNC::GetScanLine((struct DXGGLOBAL *)((char *)v55 + 1024), &Source);
    goto LABEL_40;
  }
  v63 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v62, Destination, v10, &v63, 1);
  v16 = v63;
  if ( !v63 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 8425;
    if ( v62[0] )
    {
      DXGADAPTER::ReleaseReference(v62[0]);
    }
    goto LABEL_55;
  }
  if ( (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v15, v14) )
  {
    if ( *((_BYTE *)v16 + 209) && (v56 = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(v56) + 4774)) )
    {
      v57 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1080);
    }
    else
    {
      v57 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1024);
    }
    ScanLine = REMOTE_VSYNC::GetScanLine(v57, &Source);
LABEL_38:
    if ( v62[0] )
    {
      DXGADAPTER::ReleaseReference(v62[0]);
    }
LABEL_40:
    if ( ScanLine >= 0 )
    {
      v36 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v36 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v36, &Source.InVerticalBlank, 1uLL);
      v37 = (volatile void *)(a1 + 12);
      if ( a1 + 12 >= MmUserProbeAddress )
      {
        v37 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v37, &Source.ScanLine, 4uLL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
      if ( v60 != (_BYTE)v4 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v58);
      }
      return 0LL;
    }
    goto LABEL_61;
  }
  v61 = 0LL;
  v64 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v16, DWORD1(Destination), 0LL, 0LL, &v61, &v64, 0);
  v18 = PairingAdapters;
  if ( PairingAdapters >= 0 )
  {
    v19 = v61;
    if ( !v61 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8466;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 8466LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v67, v19, 0LL);
    DXGADAPTER::ReleaseReference(v19);
    if ( v72 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v70, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    v20 = v71;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v71 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v71 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, 72);
        }
        KeWaitForSingleObject((char *)v71 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v71, 0LL);
      v20 = v71;
    }
    v73 = 0LL;
    v72 = 1;
    if ( *((_DWORD *)v20 + 50) != 1 )
    {
      goto LABEL_75;
    }
    if ( v69 != v71 )
    {
      COREACCESS::AcquireShared((COREACCESS *)v68, 0LL);
      if ( *((_DWORD *)v69 + 50) != 1 )
      {
        COREACCESS::Release((COREACCESS *)v68);
LABEL_75:
        COREACCESS::Release((COREACCESS *)v70);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
        if ( v62[0] )
        {
          DXGADAPTER::ReleaseReference(v62[0]);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
        if ( v60 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v58);
        }
        return 3221226166LL;
      }
    }
    v67[1] = 1;
    v23 = v61;
    if ( !*((_QWORD *)v61 + 396) )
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
    v24 = *((_QWORD *)v23 + 396);
    v25 = DWORD1(Destination);
    if ( DWORD1(Destination) < *(_DWORD *)(v24 + 96) )
    {
      v26 = DWORD1(Destination);
      if ( !v24 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10652;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10652LL, 0LL, 0LL, 0LL, 0LL);
        v25 = DWORD1(Destination);
      }
      v4 = *((_QWORD *)v23 + 396);
      if ( !v4 )
      {
        goto LABEL_28;
      }
      if ( (unsigned int)v26 >= *(_DWORD *)(v4 + 96) )
      {
        WdLogSingleEntry0(1LL, v25);
        WdLogGlobalForLineNumber = 6497;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidPnSourceId < m_NumVidPnSources",
          6497LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v25) = DWORD1(Destination);
      }
      v41 = *(_BYTE *)(4032 * v26 + *(_QWORD *)(v4 + 128) + 760);
      LODWORD(v4) = 0;
      if ( v41 )
      {
        v42 = *(unsigned int *)(4032LL * (unsigned int)v25 + *(_QWORD *)(*((_QWORD *)v23 + 396) + 128LL) + 1072);
        Source.VidPnTargetId = v42;
        if ( (_DWORD)v42 == -1 )
        {
          ScanLine = -1071774912;
          WdLogSingleEntry3(4LL, (unsigned int)v25, (unsigned int)Destination, -1071774912LL);
          WdLogGlobalForLineNumber = 8511;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
          if ( v62[0] )
          {
            DXGADAPTER::ReleaseReference(v62[0]);
          }
LABEL_61:
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
          if ( v60 != (_BYTE)v4 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v58);
          }
          return (unsigned int)ScanLine;
        }
        v43 = (ADAPTER_DISPLAY *)*((_QWORD *)v23 + 396);
        if ( *((_QWORD *)v23 + 397) )
        {
          v35 = ADAPTER_DISPLAY::DdiGetScanLine(v43, &Source, v42);
        }
        else
        {
          v35 = ADAPTER_DISPLAY::DodGetScanLine(v43, v25, &Source);
        }
        ScanLine = v35;
      }
      else
      {
LABEL_28:
        v27 = *((_QWORD *)v23 + 396);
        v28 = 4032LL * (unsigned int)v25;
        v29 = *(_QWORD *)(v27 + 128);
        v30 = *(_DWORD *)(v28 + v29 + 1080) + 20;
        InVerticalBlank = Source.InVerticalBlank;
        v32 = v30 <= *(_DWORD *)(v28 + v29 + 996);
        if ( v30 > *(_DWORD *)(v28 + v29 + 996) )
        {
          InVerticalBlank = 1;
        }
        Source.InVerticalBlank = InVerticalBlank;
        v33 = v4;
        if ( v32 )
        {
          v33 = v30;
        }
        *(_DWORD *)(v28 + *(_QWORD *)(v27 + 128) + 1080) = v33;
        Source.ScanLine = v33;
        ScanLine = v4;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
      goto LABEL_38;
    }
    WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 8486;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v62);
    goto LABEL_55;
  }
  WdLogSingleEntry3(4LL, (__int64)v16, DWORD1(Destination), PairingAdapters);
  WdLogGlobalForLineNumber = 8462;
  if ( v62[0] )
  {
    DXGADAPTER::ReleaseReference(v62[0]);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
  if ( v60 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v58);
  }
  return v18;
}
