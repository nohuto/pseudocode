/*
 * XREFs of DxgkWaitForVerticalBlankEventInternal
 * Callers:
 *     DxgkWaitForVerticalBlankEvent
 *     DxgkWaitForVerticalBlankEvent2
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U1@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@4355555@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchControlVSyncDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@W4_VIDSCH_VSYNC_REASON_DEVICE@@EI@Z
 *     ?WaitForVSync@REMOTE_VSYNC@@QEAAJXZ
 *     __chkstk_0
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0tt_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkWaitForVerticalBlankEventInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        void *a5,
        LARGE_INTEGER *a6)
{
  unsigned int v7; // r12d
  __int64 v8; // r13
  __int64 v9; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v12; // rdi
  struct DXGPROCESS *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rbx
  int v20; // edx
  __int64 v21; // rbx
  unsigned __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  struct DXGADAPTER *v25; // rsi
  struct DXGPROCESS *v26; // rax
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rax
  unsigned int v30; // r12d
  struct DXGADAPTER *v31; // rdi
  __int64 v32; // r8
  DXGADAPTER *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  bool v36; // zf
  __int64 v37; // rsi
  __int64 result; // rax
  int v39; // r15d
  __int64 v40; // r12
  __int64 v41; // rsi
  __int64 v42; // rcx
  unsigned int v43; // edx
  __int64 v44; // rax
  ULONG v45; // esi
  NTSTATUS v46; // eax
  __int64 v47; // r8
  int v48; // r12d
  __int64 v49; // rax
  int v50; // edx
  __int64 v51; // rcx
  char v52; // si
  unsigned int v53; // r15d
  __int64 v54; // rsi
  int v55; // r15d
  unsigned __int32 v56; // esi
  volatile signed __int64 *v57; // rdi
  __int64 v58; // rcx
  signed __int32 v59; // edx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rax
  __int64 v65; // r8
  DXGADAPTER *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // r8
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // r8
  unsigned int v72; // eax
  __int64 v73; // rsi
  int v74; // edx
  __int64 v75; // rsi
  DXGADAPTER *v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rax
  ADAPTER_DISPLAY *v80; // rcx
  __int64 v81; // r12
  __int64 v82; // rbx
  int v83; // edx
  int IndirectDisplayPairedAdapter; // eax
  __int64 v85; // rsi
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v89; // rax
  struct _ETHREAD *v90; // rdi
  KSPIN_LOCK *v91; // rax
  struct DXGGLOBAL *v92; // rax
  unsigned __int32 v93; // edi
  int LiveDumpWithWdLogs2; // r15d
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  struct DXGGLOBAL *v101; // rax
  unsigned __int32 v102; // ebx
  DXGGLOBAL *v103; // rax
  struct DXGGLOBAL *v104; // rax
  KPROCESSOR_MODE WaitMode[8]; // [rsp+20h] [rbp-100h]
  __int64 WaitModea; // [rsp+20h] [rbp-100h]
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-F8h]
  BOOLEAN Alertablea[8]; // [rsp+28h] [rbp-F8h]
  _BYTE v109[4]; // [rsp+A0h] [rbp-80h] BYREF
  char v110; // [rsp+A4h] [rbp-7Ch]
  bool v111; // [rsp+A5h] [rbp-7Bh]
  char v112; // [rsp+A6h] [rbp-7Ah]
  char v113; // [rsp+A7h] [rbp-79h]
  char v114; // [rsp+A8h] [rbp-78h]
  unsigned int v115; // [rsp+ACh] [rbp-74h] BYREF
  __int64 v116; // [rsp+B0h] [rbp-70h] BYREF
  unsigned int v117; // [rsp+B8h] [rbp-68h] BYREF
  unsigned int v118; // [rsp+BCh] [rbp-64h]
  struct DXGADAPTER *v119; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v120; // [rsp+C8h] [rbp-58h]
  int v121; // [rsp+D0h] [rbp-50h] BYREF
  int v122; // [rsp+D4h] [rbp-4Ch]
  NTSTATUS v123; // [rsp+D8h] [rbp-48h]
  __int64 i; // [rsp+E0h] [rbp-40h]
  void *Src; // [rsp+E8h] [rbp-38h]
  int v126; // [rsp+F0h] [rbp-30h] BYREF
  int v127; // [rsp+F4h] [rbp-2Ch] BYREF
  int v128; // [rsp+F8h] [rbp-28h] BYREF
  int v129; // [rsp+FCh] [rbp-24h] BYREF
  int v130; // [rsp+100h] [rbp-20h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+108h] [rbp-18h] BYREF
  int v132; // [rsp+110h] [rbp-10h] BYREF
  int IsDebuggerPresent; // [rsp+114h] [rbp-Ch] BYREF
  int v134; // [rsp+118h] [rbp-8h] BYREF
  int v135; // [rsp+11Ch] [rbp-4h] BYREF
  __int64 v136; // [rsp+120h] [rbp+0h] BYREF
  void *v137; // [rsp+128h] [rbp+8h] BYREF
  __int64 v138; // [rsp+130h] [rbp+10h] BYREF
  __int64 v139; // [rsp+138h] [rbp+18h] BYREF
  _BYTE v140[16]; // [rsp+140h] [rbp+20h] BYREF
  DXGADAPTER *v141[2]; // [rsp+150h] [rbp+30h] BYREF
  char v142[8]; // [rsp+160h] [rbp+40h] BYREF
  struct DXGADAPTER *v143; // [rsp+168h] [rbp+48h]
  char v144; // [rsp+170h] [rbp+50h]
  __int64 v145; // [rsp+180h] [rbp+60h]
  char v146; // [rsp+188h] [rbp+68h]
  bool v147; // [rsp+190h] [rbp+70h]
  char v148; // [rsp+191h] [rbp+71h]
  char v149; // [rsp+1A0h] [rbp+80h] BYREF
  char v150; // [rsp+1A1h] [rbp+81h]
  _BYTE v151[16]; // [rsp+1A8h] [rbp+88h] BYREF
  DXGADAPTER *v152; // [rsp+1B8h] [rbp+98h]
  char v153; // [rsp+1C0h] [rbp+A0h]
  char *v154; // [rsp+1C8h] [rbp+A8h]
  _BYTE v155[16]; // [rsp+1E8h] [rbp+C8h] BYREF
  DXGADAPTER *v156; // [rsp+1F8h] [rbp+D8h]
  char v157; // [rsp+200h] [rbp+E0h]
  char *v158; // [rsp+208h] [rbp+E8h]
  PVOID Object[64]; // [rsp+230h] [rbp+110h] BYREF
  _KWAIT_BLOCK WaitBlockArray; // [rsp+430h] [rbp+310h] BYREF

  Src = a5;
  v7 = a2;
  v8 = 0LL;
  Timeout = a6;
  v115 = a4;
  v118 = a3;
  v117 = a2;
  v9 = (unsigned int)a1;
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v12 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v13 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v13 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v13 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v13 )
      {
        goto LABEL_4;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v13 = v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7466;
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
    return 3221225485LL;
  }
LABEL_4:
  if ( a4 >= 0x3F )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 7474;
    return result;
  }
  KeEnterCriticalRegion();
  v109[1] = 1;
  if ( !(_DWORD)v9 && (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v15, v14) )
  {
    v101 = DXGGLOBAL::GetGlobal();
    v102 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v101 + 128);
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v109);
    return v102;
  }
  if ( v13 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v13 + 32) == KeGetCurrentThread() )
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
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v13 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v13 + 248), v16, v17);
    ExAcquirePushLockSharedEx((PULONG_PTR)v13 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v13 + 66);
  v18 = ((unsigned int)v9 >> 6) & 0xFFFFFF;
  if ( (*((_DWORD *)v13 + 102) & 0x100) != 0 )
  {
    v81 = *((_QWORD *)v13 + 74);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v81 + 248));
    if ( (unsigned int)v18 < *(_DWORD *)(v81 + 296) )
    {
      v82 = *(_QWORD *)(v81 + 280) + 16 * v18;
      if ( (((unsigned int)v9 >> 25) & 0x60) == (*(_BYTE *)(v82 + 8) & 0x60) && (*(_DWORD *)(v82 + 8) & 0x2000) == 0 )
      {
        v83 = *(_DWORD *)(v82 + 8) & 0x1F;
        if ( v83 )
        {
          if ( v83 == 1 )
          {
            v21 = *(_QWORD *)v82;
LABEL_242:
            _InterlockedDecrement((volatile signed __int32 *)(v81 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v81 + 248), 0);
            KeLeaveCriticalRegion();
            v7 = v117;
            goto LABEL_18;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v21 = 0LL;
    goto LABEL_242;
  }
  if ( (unsigned int)v18 < *((_DWORD *)v13 + 74) )
  {
    v19 = *((_QWORD *)v13 + 35) + 16 * v18;
    if ( (((unsigned int)v9 >> 25) & 0x60) == (*(_BYTE *)(v19 + 8) & 0x60) && (*(_DWORD *)(v19 + 8) & 0x2000) == 0 )
    {
      v20 = *(_DWORD *)(v19 + 8) & 0x1F;
      if ( v20 )
      {
        if ( v20 == 1 )
        {
          v21 = *(_QWORD *)v19;
          goto LABEL_18;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v21 = 0LL;
LABEL_18:
  v141[0] = (DXGADAPTER *)v21;
  v22 = (unsigned __int64 *)((char *)v13 + 248);
  if ( !v21 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v13 + 66);
    ExReleasePushLockSharedEx(v22, 0);
    KeLeaveCriticalRegion();
    v39 = -1073741811;
    WdLogSingleEntry2(3LL, v9, -1073741811LL);
    WdLogGlobalForLineNumber = 7502;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v141);
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v109);
    return (unsigned int)v39;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v21 + 24));
  v141[1] = (DXGADAPTER *)-1LL;
  _InterlockedDecrement((volatile signed __int32 *)v13 + 66);
  ExReleasePushLockSharedEx(v22, 0);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    if ( v13 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v13 + 32) == KeGetCurrentThread() )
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
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v13 + 31, 0) )
    {
      DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v13 + 248), v70, v71);
      ExAcquirePushLockSharedEx((PULONG_PTR)v13 + 31, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v13 + 66);
    v72 = (v7 >> 6) & 0xFFFFFF;
    if ( v72 < *((_DWORD *)v13 + 74) )
    {
      v73 = *((_QWORD *)v13 + 35) + 16LL * v72;
      if ( ((v7 >> 25) & 0x60) == (*(_BYTE *)(v73 + 8) & 0x60) && (*(_DWORD *)(v73 + 8) & 0x2000) == 0 )
      {
        v74 = *(_DWORD *)(v73 + 8) & 0x1F;
        if ( v74 )
        {
          if ( v74 == 3 )
          {
            v75 = *(_QWORD *)v73;
            if ( v75 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v75 + 64));
              _InterlockedDecrement((volatile signed __int32 *)v13 + 66);
              v8 = v75;
              ExReleasePushLockSharedEx((PULONG_PTR)v13 + 31, 0);
              KeLeaveCriticalRegion();
              _InterlockedIncrement64((volatile signed __int64 *)(v75 + 64));
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v75 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v75 + 16), (struct DXGDEVICE *)v75);
              }
              goto LABEL_20;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v13 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v13 + 31, 0);
    KeLeaveCriticalRegion();
    WdLogSingleEntry2(3LL, v21, v117);
    WdLogGlobalForLineNumber = 7517;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return -1073741811LL;
  }
LABEL_20:
  v136 = v8;
  v23 = PsGetCurrentProcess();
  v24 = PsGetProcessDxgProcess(v23);
  v25 = (struct DXGADAPTER *)v24;
  if ( v24 && (*(_DWORD *)(v24 + 408) & 0x80) == 0 )
  {
LABEL_22:
    v26 = v25;
    if ( !v25 )
    {
      goto LABEL_27;
    }
    goto LABEL_23;
  }
  v89 = DXGTHREAD::GetCurrent();
  if ( v89 )
  {
    v26 = (struct DXGPROCESS *)*((_QWORD *)v89 + 3);
    if ( !v26 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    v90 = KeGetCurrentThread();
    v91 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v26 = DXGGLOBAL::SearchDxgThreadList(v91, v90);
    if ( !v26 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_22;
    }
  }
LABEL_23:
  v27 = *((_QWORD *)v26 + 11);
  v25 = 0LL;
  if ( v27 )
  {
    v121 = 0;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(v27 + 240))(0LL, 0LL, &v121) || (v28 = 1, v121) )
    {
      v28 = 0;
    }
    if ( v28 )
    {
      if ( *(_BYTE *)(v21 + 209) && (v103 = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(v103) + 4742)) )
      {
        v104 = DXGGLOBAL::GetGlobal();
        v93 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v104 + 135);
        if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
        }
      }
      else
      {
        v92 = DXGGLOBAL::GetGlobal();
        v93 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v92 + 128);
        if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
        }
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v109);
      return v93;
    }
  }
LABEL_27:
  v29 = *(_QWORD *)(v21 + 3168);
  v119 = v25;
  if ( !v29 )
  {
    WdLogSingleEntry2(4LL, v21, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
    v30 = v118;
    v39 = -1073741637;
    goto LABEL_64;
  }
  v30 = v118;
  if ( v118 >= *(_DWORD *)(v29 + 96) )
  {
    v39 = -1073741811;
    WdLogSingleEntry2(2LL, v118, -1073741811LL);
    WdLogGlobalForLineNumber = 8834;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v118,
      -1073741811LL,
      (__int64)v25,
      (__int64)v25,
      (__int64)v25);
LABEL_64:
    WdLogSingleEntry3(2LL, v21, v30, v39);
    WdLogGlobalForLineNumber = 7555;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      v21,
      v30,
      v39,
      0LL,
      0LL);
    if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return (unsigned int)v39;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v21 + 24));
  if ( *(_QWORD *)(v21 + 3176) )
  {
    v119 = (struct DXGADAPTER *)v21;
    _InterlockedIncrement64((volatile signed __int64 *)(v21 + 24));
    v120 = -1LL;
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(v21 + 444) & 0x100) == 0 )
  {
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v140);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v140);
    v57 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 125);
    v119 = (struct DXGADAPTER *)v57;
    if ( v57 )
    {
      _InterlockedIncrement64(v57 + 3);
      v120 = -1LL;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v140);
      goto LABEL_31;
    }
    WdLogSingleEntry2(2LL, v21, -1073741637LL);
    WdLogGlobalForLineNumber = 8890;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
      v21,
      -1073741637LL,
      (__int64)v25,
      (__int64)v25,
      (__int64)v25);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v140);
    v119 = v25;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    v39 = -1073741637;
    goto LABEL_64;
  }
  IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)v21, 0, &v119);
  v85 = IndirectDisplayPairedAdapter;
  if ( IndirectDisplayPairedAdapter < 0 )
  {
    WdLogSingleEntry2(2LL, v21, IndirectDisplayPairedAdapter);
    WdLogGlobalForLineNumber = 8876;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
      v21,
      v85,
      0LL,
      0LL,
      0LL);
    if ( v119 )
    {
      DXGADAPTER::ReleaseReference(v119);
    }
    v119 = 0LL;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    v39 = v85;
    goto LABEL_64;
  }
  v25 = 0LL;
LABEL_31:
  v31 = v119;
  v119 = v25;
  if ( !v31 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7561;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
      7561LL,
      (__int64)v25,
      (__int64)v25,
      (__int64)v25,
      (__int64)v25);
  }
  if ( v8 && (v31 != *(struct DXGADAPTER **)(*(_QWORD *)(v8 + 16) + 16LL) || v21 != *(_QWORD *)(v8 + 1896)) )
  {
    WdLogSingleEntry2(3LL, v21, v117);
    WdLogGlobalForLineNumber = 7569;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return -1073741811LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v149, v31, (struct DXGADAPTER *const)v21);
  DXGADAPTER::ReleaseReference(v31);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
  if ( *(_DWORD *)(v21 + 160) == 1 )
  {
    v143 = v31;
    v144 = 0;
    v145 = v21;
    v146 = 0;
    v147 = v21 == (_QWORD)v31;
    v148 = 0;
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Acquire((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v142);
    if ( *((_DWORD *)v31 + 50) != 1 || *(_DWORD *)(v21 + 200) != 1 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v142);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v149);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      goto LABEL_197;
    }
    v79 = *(_QWORD *)(v21 + 3168);
    if ( v118 >= *(_DWORD *)(v79 + 96) )
    {
      WdLogSingleEntry2(3LL, v118, -1073741811LL);
      WdLogGlobalForLineNumber = 7597;
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v142);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v149);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v109);
      return 3221225485LL;
    }
    if ( !v79 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10585;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsDisplayAdapter()",
        10585LL,
        (__int64)v25,
        (__int64)v25,
        (__int64)v25,
        (__int64)v25);
    }
    v80 = *(ADAPTER_DISPLAY **)(v21 + 3168);
    if ( !v80 || !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v80, v118) )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v142);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v149);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v109);
      return 3223191558LL;
    }
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v142);
  }
  if ( v157 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v155, (__int64)v25, (__int64)v25);
    WdLogGlobalForLineNumber = 7687;
  }
  v33 = v156;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v156 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v156 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventBlockThread, v35, 72);
      }
      KeWaitForSingleObject((char *)v156 + 48, Executive, 0, 0, (PLARGE_INTEGER)v25);
    }
    DXGADAPTER::AcquireCoreResourceShared(v156, 0LL);
    v33 = v156;
  }
  v158 = (char *)v25;
  v157 = 1;
  if ( *((_DWORD *)v33 + 50) != 1 )
  {
LABEL_194:
    COREACCESS::Release((COREACCESS *)v155);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v149);
    if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
    }
LABEL_197:
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v109);
    return 3221226166LL;
  }
  if ( v152 != v156 )
  {
    if ( v153 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v151, (__int64)v25, (__int64)v25);
      WdLogGlobalForLineNumber = 7687;
    }
    v76 = v152;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v152 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v152 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v77, &EventBlockThread, v78, 72);
        }
        KeWaitForSingleObject((char *)v152 + 48, Executive, 0, 0, (PLARGE_INTEGER)v25);
      }
      DXGADAPTER::AcquireCoreResourceShared(v152, 0LL);
      v76 = v152;
    }
    v154 = (char *)v25;
    v153 = 1;
    if ( *((_DWORD *)v76 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v151);
      goto LABEL_194;
    }
  }
  v150 = 1;
  if ( !*((_QWORD *)v31 + 397) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7615;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      7615LL,
      (__int64)v25,
      (__int64)v25,
      (__int64)v25,
      (__int64)v25);
  }
  if ( !*(_QWORD *)(v21 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7616;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      7616LL,
      (__int64)v25,
      (__int64)v25,
      (__int64)v25,
      (__int64)v25);
  }
  if ( v117 && *(_DWORD *)(v8 + 608) != 1 )
  {
    if ( v150 )
    {
      if ( v152 != v156 )
      {
        COREACCESS::Release((COREACCESS *)v151);
      }
      if ( !v157 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v155, (__int64)v25, (__int64)v25);
        WdLogGlobalForLineNumber = 7802;
      }
      v157 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v156 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v156, v158);
      }
      v158 = (char *)v25;
      v150 = 0;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v155);
    COREACCESS::~COREACCESS((COREACCESS *)v151);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return 3221226166LL;
  }
  v36 = *(_QWORD *)(v21 + 3168) == 0LL;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v123 = (int)v25;
  if ( v36 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10585;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10585LL, 0LL, 0LL, 0LL, 0LL);
  }
  v37 = *(_QWORD *)(v21 + 3168);
  if ( !v37 )
  {
    goto LABEL_50;
  }
  if ( v118 >= *(_DWORD *)(v37 + 96) )
  {
    WdLogSingleEntry0(1LL);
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
  }
  if ( !*(_BYTE *)(*(_QWORD *)(v37 + 128) + 4024LL * v118 + 760) )
  {
LABEL_50:
    if ( v150 )
    {
      if ( v152 != v156 )
      {
        COREACCESS::Release((COREACCESS *)v151);
      }
      if ( !v157 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v155, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7802;
      }
      v157 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v156 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v156, v158);
      }
      v158 = 0LL;
      v150 = 0;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v155);
    COREACCESS::~COREACCESS((COREACCESS *)v151);
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return 3223191558LL;
  }
  if ( !*(_QWORD *)(v21 + 3176) )
  {
    v65 = *(_QWORD *)(*(_QWORD *)(v21 + 3168) + 464LL);
    if ( v65 )
    {
      BLTQUEUE::EnableVSyncEventSignaling((BLTQUEUE *)(*(_QWORD *)(v65 + 8) + 3040LL * v118));
    }
    goto LABEL_128;
  }
  if ( (struct DXGADAPTER *)v21 != v31 )
  {
    WdLogSingleEntry0(1LL, v118);
    WdLogGlobalForLineNumber = 7638;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter == pRenderAdapter",
      7638LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v58 = 0LL;
  if ( (*((_DWORD *)v31 + 756) & 0x10) != 0 )
  {
    v58 = v118;
  }
  if ( (unsigned int)v58 < 0x10 )
  {
    v59 = _InterlockedIncrement((volatile signed __int32 *)v31 + v58 + 800);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      *(_DWORD *)Alertable = v59;
      *(_DWORD *)WaitMode = v58;
      McTemplateK0pqq_EtwWriteTransfer(v58, &VSyncWaiterChange, v32, v31, *(_QWORD *)WaitMode, *(_QWORD *)Alertable);
    }
  }
  v60 = *((_QWORD *)v31 + 397);
  v112 = 1;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v60 + 736) + 8LL) + 552LL))(
          *(_QWORD *)(v60 + 744),
          v118) )
  {
    v98 = *((_QWORD *)v31 + 397);
    v99 = *(_QWORD *)(v98 + 736);
    if ( v8 )
    {
      if ( (int)VIDSCH_EXPORT::VidSchControlVSyncDevice(v99, *(_QWORD *)(v8 + 800), 0LL, 1, v118) >= 0 )
      {
        v114 = 1;
        goto LABEL_125;
      }
    }
    else if ( (int)VIDSCH_EXPORT::VidSchControlVSyncAdapter(v99, *(_QWORD *)(v98 + 744), 1LL, 1, v118) >= 0 )
    {
      v113 = 1;
      goto LABEL_125;
    }
    DXGADAPTER::DecrementVSyncWaiter(v31, v118, v100);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v149);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v136);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v141);
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v109);
    return 3223191558LL;
  }
LABEL_125:
  v61 = *((_QWORD *)v31 + 397);
  v62 = *((_QWORD *)v13 + 8);
  v63 = *(_QWORD *)(v61 + 736);
  if ( v62 && *(_QWORD *)(v62 + 8LL * (unsigned int)(*(_DWORD *)v63 - 1) + 16) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v63 + 8) + 1104LL))(*(_QWORD *)(v61 + 744));
  }
LABEL_128:
  if ( v152 != v156 )
  {
    if ( !v153 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v151, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7802;
    }
    v153 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v152 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v152, v154);
    }
    v154 = 0LL;
  }
  if ( !v157 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v155, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7802;
  }
  v157 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v156 + 23) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v156, v158);
  }
  v158 = 0LL;
  v150 = 0;
  v64 = *((_QWORD *)v13 + 8);
  v122 = 60;
  v111 = *(_BYTE *)(v64 + 138) != 0;
  v40 = 4024LL * v118;
  for ( i = v40; ; v40 = i )
  {
    v41 = *(_QWORD *)(v21 + 3168);
    v42 = *(_QWORD *)(v41 + 16);
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v42 + 184)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v42 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7613;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!IsCoreResourceSharedOwner()",
        7613LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    memset(Object, 0, sizeof(Object));
    v43 = v115;
    if ( v115 )
    {
      if ( !Src )
      {
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 7623;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid object array in ADAPTER_DISPLAY::WaitForEventsOrVerticalBlankEvent, returning 0x%I64x",
          -1073741811LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v47 = v115;
        v48 = -1073741811;
        goto LABEL_78;
      }
      memmove(Object, Src, 8LL * v115);
      v43 = v115;
    }
    v44 = *(_QWORD *)(v41 + 128);
    v45 = v43 + 1;
    Object[v43] = *(PVOID *)(v44 + v40 + 904);
    if ( v43 + 1 > 0x40 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7643;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Count <= _countof(Objects)", 7643LL, 0LL, 0LL, 0LL, 0LL);
    }
    v46 = KeWaitForMultipleObjects(v45, Object, WaitAny, UserRequest, 0, 0, Timeout, &WaitBlockArray);
    v47 = v115;
    v48 = v46;
    if ( v46 >= 0 && v46 <= (int)v115 || v46 == STATUS_TIMEOUT )
    {
      v123 = v46;
    }
LABEL_78:
    v49 = *(_QWORD *)(v21 + 3168);
    v50 = --v122;
    v51 = *(_QWORD *)(v49 + 128);
    v52 = *(_BYTE *)(v51 + i + 944);
    v110 = v52;
    if ( v48 != (_DWORD)v47 || v111 || v52 )
    {
      break;
    }
    if ( !v50 )
    {
      goto LABEL_272;
    }
  }
  if ( v50 )
  {
    goto LABEL_82;
  }
LABEL_272:
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v21 + 5032)) < 2 )
  {
    Src = (void *)1;
    LiveDumpWithWdLogs2 = DxgCreateLiveDumpWithWdLogs2(0x193u, 2073LL, 0LL, 0LL, 0LL, 1LL);
    LODWORD(i) = *(_DWORD *)(v21 + 412);
    v51 = *(unsigned int *)(v21 + 416);
    HIDWORD(i) = *(_DWORD *)(v21 + 416);
    if ( (unsigned int)dword_140169670 > 5
      && (qword_140169680 & 0x400000400000LL) != 0
      && (qword_140169688 & 0x400000400000LL) == qword_140169688 )
    {
      LOBYTE(v51) = 1;
      v132 = *(unsigned __int8 *)(v21 + 209);
      IsDebuggerPresent = (unsigned __int8)WdIsDebuggerPresent(v51);
      v134 = *(_DWORD *)(v21 + 3264);
      v135 = *(unsigned __int8 *)(v21 + 3101);
      v126 = LiveDumpWithWdLogs2;
      LOWORD(v117) = *(_WORD *)(v21 + 3052);
      v139 = *(_QWORD *)(v21 + 2056);
      v137 = *(void **)(v21 + 2048);
      v127 = *(_DWORD *)(v21 + 436);
      v128 = *(_DWORD *)(v21 + 432);
      v129 = *(_DWORD *)(v21 + 428);
      v130 = *(_DWORD *)(v21 + 424);
      LODWORD(Timeout) = *(_DWORD *)(v21 + 420);
      v138 = i;
      LOWORD(v115) = 1;
      v116 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v95,
        byte_14014470E,
        v96,
        v97,
        (__int64)&v115,
        (__int64)&v116,
        (__int64)&v138,
        (__int64)&Timeout,
        (__int64)&v130,
        (__int64)&v129,
        (__int64)&v128,
        (__int64)&v127,
        &v137,
        (__int64)&v139,
        (__int64)&v117,
        (__int64)&v126,
        (__int64)&v135,
        (__int64)&v134,
        (__int64)&IsDebuggerPresent,
        (__int64)&v132);
    }
  }
LABEL_82:
  v53 = v118;
  if ( v112 )
  {
    v54 = 0LL;
    if ( (*((_DWORD *)v31 + 756) & 0x10) != 0 )
    {
      v54 = v118;
    }
    if ( (unsigned int)v54 < 0x10 )
    {
      v55 = _InterlockedDecrement((volatile signed __int32 *)v31 + v54 + 800);
      if ( v55 < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)v31, *((unsigned int *)v31 + v54 + 800), 0LL);
        WdLogGlobalForLineNumber = 2775;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        *(_DWORD *)Alertablea = v55;
        LODWORD(WaitModea) = v54;
        McTemplateK0pqq_EtwWriteTransfer(v51, &VSyncWaiterChange, v47, v31, WaitModea, *(_QWORD *)Alertablea);
      }
      v53 = v118;
    }
    v52 = v110;
  }
  if ( !v113 )
  {
    if ( !v114 )
    {
      goto LABEL_94;
    }
    v48 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)&v149, 0LL);
    if ( v48 < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v149);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v109);
      return (unsigned int)v48;
    }
    if ( *(_DWORD *)(v8 + 608) == 1 )
    {
      v69 = VIDSCH_EXPORT::VidSchControlVSyncDevice(
              *(_QWORD *)(*((_QWORD *)v31 + 397) + 736LL),
              *(_QWORD *)(v8 + 800),
              0LL,
              0,
              v53);
LABEL_144:
      v48 = v69;
    }
LABEL_94:
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(WaitModea) = v52 != 0;
      McTemplateK0tt_EtwWriteTransfer(v51, &WaitForVerticalBlankEventInternal, v47, v111, WaitModea);
    }
    if ( v48 >= 0 && (v56 = v123) != 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v149);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v109);
      return v56;
    }
    else
    {
      if ( v150 )
      {
        if ( v152 != v156 )
        {
          COREACCESS::Release((COREACCESS *)v151);
        }
        if ( !v157 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v155, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7802;
        }
        v157 = 0;
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v156 + 23) )
        {
          DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v156, v158);
        }
        v158 = 0LL;
        v150 = 0;
      }
      COREACCESS::~COREACCESS((COREACCESS *)v155);
      COREACCESS::~COREACCESS((COREACCESS *)v151);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      KeLeaveCriticalRegion();
      return (unsigned int)v48;
    }
  }
  if ( v157 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v155, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v66 = v156;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v156 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v156 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v67, &EventBlockThread, v68, 72);
      }
      KeWaitForSingleObject((char *)v156 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v156, 0LL);
    v66 = v156;
  }
  v158 = 0LL;
  v157 = 1;
  if ( *((_DWORD *)v66 + 50) == 1 )
  {
    if ( v152 == v156 || (COREACCESS::AcquireShared((COREACCESS *)v151, 0LL), *((_DWORD *)v152 + 50) == 1) )
    {
      v150 = 1;
      v69 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(
              *(_QWORD *)(*((_QWORD *)v31 + 397) + 736LL),
              *(_QWORD *)(*((_QWORD *)v31 + 397) + 744LL),
              1LL,
              0,
              v53);
      goto LABEL_144;
    }
    COREACCESS::Release((COREACCESS *)v151);
  }
  COREACCESS::Release((COREACCESS *)v155);
  if ( v150 )
  {
    if ( v152 != v156 )
    {
      COREACCESS::Release((COREACCESS *)v151);
    }
    if ( !v157 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v155, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7802;
    }
    v157 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v156 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v156, v158);
    }
    v158 = 0LL;
    v150 = 0;
  }
  COREACCESS::~COREACCESS((COREACCESS *)v155);
  COREACCESS::~COREACCESS((COREACCESS *)v151);
  if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
  }
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
  KeLeaveCriticalRegion();
  return 3221226166LL;
}
