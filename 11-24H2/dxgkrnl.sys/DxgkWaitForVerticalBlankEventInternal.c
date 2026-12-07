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
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  struct DXGADAPTER *v27; // rsi
  struct DXGPROCESS *v28; // rax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rax
  unsigned int v32; // r12d
  struct DXGADAPTER *v33; // rdi
  __int64 v34; // r8
  DXGADAPTER *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  bool v38; // zf
  __int64 v39; // rsi
  __int64 result; // rax
  int v41; // r15d
  __int64 v42; // r12
  __int64 v43; // rsi
  __int64 v44; // rcx
  unsigned __int32 v45; // edx
  __int64 v46; // rax
  ULONG v47; // esi
  NTSTATUS v48; // eax
  __int64 v49; // r8
  int v50; // r12d
  __int64 v51; // rax
  int v52; // edx
  __int64 v53; // rcx
  char v54; // si
  unsigned int v55; // r15d
  __int64 v56; // rsi
  int v57; // r15d
  unsigned __int32 v58; // esi
  volatile signed __int64 *v59; // rdi
  __int64 v60; // rcx
  signed __int32 v61; // edx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // r8
  DXGADAPTER *v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // r8
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // r8
  unsigned int v74; // eax
  __int64 v75; // rsi
  int v76; // edx
  __int64 v77; // rsi
  DXGADAPTER *v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rax
  ADAPTER_DISPLAY *v82; // rcx
  __int64 v83; // r12
  __int64 v84; // rbx
  int v85; // edx
  int IndirectDisplayPairedAdapter; // eax
  __int64 v87; // rsi
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v91; // rax
  struct _ETHREAD *v92; // rdi
  KSPIN_LOCK *v93; // rax
  struct DXGGLOBAL *v94; // rax
  unsigned __int32 v95; // edi
  int LiveDumpWithWdLogs2; // r15d
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  struct DXGGLOBAL *v103; // rax
  unsigned __int32 v104; // ebx
  DXGGLOBAL *v105; // rax
  struct DXGGLOBAL *v106; // rax
  KPROCESSOR_MODE WaitMode[8]; // [rsp+20h] [rbp-100h]
  __int64 WaitModea; // [rsp+20h] [rbp-100h]
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-F8h]
  BOOLEAN Alertablea[8]; // [rsp+28h] [rbp-F8h]
  _BYTE v111[4]; // [rsp+A0h] [rbp-80h] BYREF
  char v112; // [rsp+A4h] [rbp-7Ch]
  bool v113; // [rsp+A5h] [rbp-7Bh]
  char v114; // [rsp+A6h] [rbp-7Ah]
  char v115; // [rsp+A7h] [rbp-79h]
  char v116; // [rsp+A8h] [rbp-78h]
  unsigned __int32 v117; // [rsp+ACh] [rbp-74h] BYREF
  __int64 v118; // [rsp+B0h] [rbp-70h] BYREF
  unsigned int v119; // [rsp+B8h] [rbp-68h] BYREF
  unsigned int v120; // [rsp+BCh] [rbp-64h]
  struct DXGADAPTER *v121; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v122; // [rsp+C8h] [rbp-58h]
  int v123; // [rsp+D0h] [rbp-50h] BYREF
  int v124; // [rsp+D4h] [rbp-4Ch]
  NTSTATUS v125; // [rsp+D8h] [rbp-48h]
  __int64 i; // [rsp+E0h] [rbp-40h]
  void *Src; // [rsp+E8h] [rbp-38h]
  int v128; // [rsp+F0h] [rbp-30h] BYREF
  int v129; // [rsp+F4h] [rbp-2Ch] BYREF
  int v130; // [rsp+F8h] [rbp-28h] BYREF
  int v131; // [rsp+FCh] [rbp-24h] BYREF
  int v132; // [rsp+100h] [rbp-20h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+108h] [rbp-18h] BYREF
  int v134; // [rsp+110h] [rbp-10h] BYREF
  int IsDebuggerPresent; // [rsp+114h] [rbp-Ch] BYREF
  int v136; // [rsp+118h] [rbp-8h] BYREF
  int v137; // [rsp+11Ch] [rbp-4h] BYREF
  __int64 v138; // [rsp+120h] [rbp+0h] BYREF
  void *v139; // [rsp+128h] [rbp+8h] BYREF
  __int64 v140; // [rsp+130h] [rbp+10h] BYREF
  __int64 v141; // [rsp+138h] [rbp+18h] BYREF
  _BYTE v142[16]; // [rsp+140h] [rbp+20h] BYREF
  DXGADAPTER *v143[2]; // [rsp+150h] [rbp+30h] BYREF
  char v144[8]; // [rsp+160h] [rbp+40h] BYREF
  struct DXGADAPTER *v145; // [rsp+168h] [rbp+48h]
  char v146; // [rsp+170h] [rbp+50h]
  __int64 v147; // [rsp+180h] [rbp+60h]
  char v148; // [rsp+188h] [rbp+68h]
  bool v149; // [rsp+190h] [rbp+70h]
  char v150; // [rsp+191h] [rbp+71h]
  char v151; // [rsp+1A0h] [rbp+80h] BYREF
  char v152; // [rsp+1A1h] [rbp+81h]
  _BYTE v153[16]; // [rsp+1A8h] [rbp+88h] BYREF
  DXGADAPTER *v154; // [rsp+1B8h] [rbp+98h]
  char v155; // [rsp+1C0h] [rbp+A0h]
  char *v156; // [rsp+1C8h] [rbp+A8h]
  _BYTE v157[16]; // [rsp+1E8h] [rbp+C8h] BYREF
  DXGADAPTER *v158; // [rsp+1F8h] [rbp+D8h]
  char v159; // [rsp+200h] [rbp+E0h]
  char *v160; // [rsp+208h] [rbp+E8h]
  PVOID Object[64]; // [rsp+230h] [rbp+110h] BYREF
  _KWAIT_BLOCK WaitBlockArray; // [rsp+430h] [rbp+310h] BYREF

  Src = a5;
  v7 = a2;
  v8 = 0LL;
  Timeout = a6;
  v117 = a4;
  v120 = a3;
  v119 = a2;
  v9 = (unsigned int)a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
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
  v111[1] = 1;
  if ( !(_DWORD)v9 && (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v15, v14) )
  {
    v103 = DXGGLOBAL::GetGlobal();
    v104 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v103 + 128);
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v111);
    return v104;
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
    v83 = *((_QWORD *)v13 + 74);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v83 + 248));
    if ( (unsigned int)v18 < *(_DWORD *)(v83 + 296) )
    {
      v84 = *(_QWORD *)(v83 + 280) + 16 * v18;
      if ( (((unsigned int)v9 >> 25) & 0x60) == (*(_BYTE *)(v84 + 8) & 0x60) && (*(_DWORD *)(v84 + 8) & 0x2000) == 0 )
      {
        v85 = *(_DWORD *)(v84 + 8) & 0x1F;
        if ( v85 )
        {
          if ( v85 == 1 )
          {
            v21 = *(_QWORD *)v84;
LABEL_242:
            _InterlockedDecrement((volatile signed __int32 *)(v83 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v83 + 248), 0);
            KeLeaveCriticalRegion();
            v7 = v119;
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
  v143[0] = (DXGADAPTER *)v21;
  v22 = (unsigned __int64 *)((char *)v13 + 248);
  if ( !v21 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v13 + 66);
    ExReleasePushLockSharedEx(v22, 0);
    KeLeaveCriticalRegion();
    v41 = -1073741811;
    WdLogSingleEntry2(3LL, v9, -1073741811LL);
    WdLogGlobalForLineNumber = 7502;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v143);
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v111);
    return (unsigned int)v41;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v21 + 24));
  v143[1] = (DXGADAPTER *)-1LL;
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
      DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v13 + 248), v72, v73);
      ExAcquirePushLockSharedEx((PULONG_PTR)v13 + 31, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v13 + 66);
    v74 = (v7 >> 6) & 0xFFFFFF;
    if ( v74 < *((_DWORD *)v13 + 74) )
    {
      v75 = *((_QWORD *)v13 + 35) + 16LL * v74;
      if ( ((v7 >> 25) & 0x60) == (*(_BYTE *)(v75 + 8) & 0x60) && (*(_DWORD *)(v75 + 8) & 0x2000) == 0 )
      {
        v76 = *(_DWORD *)(v75 + 8) & 0x1F;
        if ( v76 )
        {
          if ( v76 == 3 )
          {
            v77 = *(_QWORD *)v75;
            if ( v77 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v77 + 64));
              _InterlockedDecrement((volatile signed __int32 *)v13 + 66);
              v8 = v77;
              ExReleasePushLockSharedEx((PULONG_PTR)v13 + 31, 0);
              KeLeaveCriticalRegion();
              _InterlockedIncrement64((volatile signed __int64 *)(v77 + 64));
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v77 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v77 + 16), (struct DXGDEVICE *)v77);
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
    WdLogSingleEntry2(3LL, v21, v119);
    WdLogGlobalForLineNumber = 7517;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return -1073741811LL;
  }
LABEL_20:
  v138 = v8;
  v25 = PsGetCurrentProcess(v24, v23);
  v26 = PsGetProcessDxgProcess(v25);
  v27 = (struct DXGADAPTER *)v26;
  if ( v26 && (*(_DWORD *)(v26 + 408) & 0x80) == 0 )
  {
LABEL_22:
    v28 = v27;
    if ( !v27 )
    {
      goto LABEL_27;
    }
    goto LABEL_23;
  }
  v91 = DXGTHREAD::GetCurrent();
  if ( v91 )
  {
    v28 = (struct DXGPROCESS *)*((_QWORD *)v91 + 3);
    if ( !v28 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    v92 = KeGetCurrentThread();
    v93 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v28 = DXGGLOBAL::SearchDxgThreadList(v93, v92);
    if ( !v28 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_22;
    }
  }
LABEL_23:
  v29 = *((_QWORD *)v28 + 11);
  v27 = 0LL;
  if ( v29 )
  {
    v123 = 0;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(v29 + 240))(0LL, 0LL, &v123) || (v30 = 1, v123) )
    {
      v30 = 0;
    }
    if ( v30 )
    {
      if ( *(_BYTE *)(v21 + 209) && (v105 = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(v105) + 4742)) )
      {
        v106 = DXGGLOBAL::GetGlobal();
        v95 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v106 + 135);
        if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
        }
      }
      else
      {
        v94 = DXGGLOBAL::GetGlobal();
        v95 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v94 + 128);
        if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
        }
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v111);
      return v95;
    }
  }
LABEL_27:
  v31 = *(_QWORD *)(v21 + 3168);
  v121 = v27;
  if ( !v31 )
  {
    WdLogSingleEntry2(4LL, v21, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
    v32 = v120;
    v41 = -1073741637;
    goto LABEL_64;
  }
  v32 = v120;
  if ( v120 >= *(_DWORD *)(v31 + 96) )
  {
    v41 = -1073741811;
    WdLogSingleEntry2(2LL, v120, -1073741811LL);
    WdLogGlobalForLineNumber = 8834;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v120,
      -1073741811LL,
      (__int64)v27,
      (__int64)v27,
      (__int64)v27);
LABEL_64:
    WdLogSingleEntry3(2LL, v21, v32, v41);
    WdLogGlobalForLineNumber = 7555;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      v21,
      v32,
      v41,
      0LL,
      0LL);
    if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return (unsigned int)v41;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v21 + 24));
  if ( *(_QWORD *)(v21 + 3176) )
  {
    v121 = (struct DXGADAPTER *)v21;
    _InterlockedIncrement64((volatile signed __int64 *)(v21 + 24));
    v122 = -1LL;
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(v21 + 444) & 0x100) == 0 )
  {
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v142);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v142);
    v59 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 125);
    v121 = (struct DXGADAPTER *)v59;
    if ( v59 )
    {
      _InterlockedIncrement64(v59 + 3);
      v122 = -1LL;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v142);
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
      (__int64)v27,
      (__int64)v27,
      (__int64)v27);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v142);
    v121 = v27;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    v41 = -1073741637;
    goto LABEL_64;
  }
  IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)v21, 0, &v121);
  v87 = IndirectDisplayPairedAdapter;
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
      v87,
      0LL,
      0LL,
      0LL);
    if ( v121 )
    {
      DXGADAPTER::ReleaseReference(v121);
    }
    v121 = 0LL;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    v41 = v87;
    goto LABEL_64;
  }
  v27 = 0LL;
LABEL_31:
  v33 = v121;
  v121 = v27;
  if ( !v33 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7561;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
      7561LL,
      (__int64)v27,
      (__int64)v27,
      (__int64)v27,
      (__int64)v27);
  }
  if ( v8 && (v33 != *(struct DXGADAPTER **)(*(_QWORD *)(v8 + 16) + 16LL) || v21 != *(_QWORD *)(v8 + 1896)) )
  {
    WdLogSingleEntry2(3LL, v21, v119);
    WdLogGlobalForLineNumber = 7569;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return -1073741811LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v151, v33, (struct DXGADAPTER *const)v21);
  DXGADAPTER::ReleaseReference(v33);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
  if ( *(_DWORD *)(v21 + 160) == 1 )
  {
    v145 = v33;
    v146 = 0;
    v147 = v21;
    v148 = 0;
    v149 = v21 == (_QWORD)v33;
    v150 = 0;
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Acquire((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v144);
    if ( *((_DWORD *)v33 + 50) != 1 || *(_DWORD *)(v21 + 200) != 1 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v144);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v151);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      goto LABEL_197;
    }
    v81 = *(_QWORD *)(v21 + 3168);
    if ( v120 >= *(_DWORD *)(v81 + 96) )
    {
      WdLogSingleEntry2(3LL, v120, -1073741811LL);
      WdLogGlobalForLineNumber = 7597;
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v144);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v151);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v111);
      return 3221225485LL;
    }
    if ( !v81 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10585;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsDisplayAdapter()",
        10585LL,
        (__int64)v27,
        (__int64)v27,
        (__int64)v27,
        (__int64)v27);
    }
    v82 = *(ADAPTER_DISPLAY **)(v21 + 3168);
    if ( !v82 || !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v82, v120) )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v144);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v151);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v111);
      return 3223191558LL;
    }
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v144);
  }
  if ( v159 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v157, (__int64)v27, (__int64)v27);
    WdLogGlobalForLineNumber = 7687;
  }
  v35 = v158;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v158 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v158 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventBlockThread, v37, 72);
      }
      KeWaitForSingleObject((char *)v158 + 48, Executive, 0, 0, (PLARGE_INTEGER)v27);
    }
    DXGADAPTER::AcquireCoreResourceShared(v158, 0LL);
    v35 = v158;
  }
  v160 = (char *)v27;
  v159 = 1;
  if ( *((_DWORD *)v35 + 50) != 1 )
  {
LABEL_194:
    COREACCESS::Release((COREACCESS *)v157);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v151);
    if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
    }
LABEL_197:
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v111);
    return 3221226166LL;
  }
  if ( v154 != v158 )
  {
    if ( v155 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, (__int64)v27, (__int64)v27);
      WdLogGlobalForLineNumber = 7687;
    }
    v78 = v154;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v154 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v79, &EventBlockThread, v80, 72);
        }
        KeWaitForSingleObject((char *)v154 + 48, Executive, 0, 0, (PLARGE_INTEGER)v27);
      }
      DXGADAPTER::AcquireCoreResourceShared(v154, 0LL);
      v78 = v154;
    }
    v156 = (char *)v27;
    v155 = 1;
    if ( *((_DWORD *)v78 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v153);
      goto LABEL_194;
    }
  }
  v152 = 1;
  if ( !*((_QWORD *)v33 + 397) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7615;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      7615LL,
      (__int64)v27,
      (__int64)v27,
      (__int64)v27,
      (__int64)v27);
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
      (__int64)v27,
      (__int64)v27,
      (__int64)v27,
      (__int64)v27);
  }
  if ( v119 && *(_DWORD *)(v8 + 608) != 1 )
  {
    if ( v152 )
    {
      if ( v154 != v158 )
      {
        COREACCESS::Release((COREACCESS *)v153);
      }
      if ( !v159 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v157, (__int64)v27, (__int64)v27);
        WdLogGlobalForLineNumber = 7802;
      }
      v159 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v158 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v158, v160);
      }
      v160 = (char *)v27;
      v152 = 0;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v157);
    COREACCESS::~COREACCESS((COREACCESS *)v153);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    KeLeaveCriticalRegion();
    return 3221226166LL;
  }
  v38 = *(_QWORD *)(v21 + 3168) == 0LL;
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v125 = (int)v27;
  if ( v38 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10585;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10585LL, 0LL, 0LL, 0LL, 0LL);
  }
  v39 = *(_QWORD *)(v21 + 3168);
  if ( !v39 )
  {
    goto LABEL_50;
  }
  if ( v120 >= *(_DWORD *)(v39 + 96) )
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
  if ( !*(_BYTE *)(*(_QWORD *)(v39 + 128) + 4024LL * v120 + 760) )
  {
LABEL_50:
    if ( v152 )
    {
      if ( v154 != v158 )
      {
        COREACCESS::Release((COREACCESS *)v153);
      }
      if ( !v159 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v157, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7802;
      }
      v159 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v158 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v158, v160);
      }
      v160 = 0LL;
      v152 = 0;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v157);
    COREACCESS::~COREACCESS((COREACCESS *)v153);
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
    v67 = *(_QWORD *)(*(_QWORD *)(v21 + 3168) + 464LL);
    if ( v67 )
    {
      BLTQUEUE::EnableVSyncEventSignaling((BLTQUEUE *)(*(_QWORD *)(v67 + 8) + 3040LL * v120));
    }
    goto LABEL_128;
  }
  if ( (struct DXGADAPTER *)v21 != v33 )
  {
    WdLogSingleEntry0(1LL, v120);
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
  v60 = 0LL;
  if ( (*((_DWORD *)v33 + 756) & 0x10) != 0 )
  {
    v60 = v120;
  }
  if ( (unsigned int)v60 < 0x10 )
  {
    v61 = _InterlockedIncrement((volatile signed __int32 *)v33 + v60 + 800);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      *(_DWORD *)Alertable = v61;
      *(_DWORD *)WaitMode = v60;
      McTemplateK0pqq_EtwWriteTransfer(v60, &VSyncWaiterChange, v34, v33, *(_QWORD *)WaitMode, *(_QWORD *)Alertable);
    }
  }
  v62 = *((_QWORD *)v33 + 397);
  v114 = 1;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v62 + 736) + 8LL) + 552LL))(
          *(_QWORD *)(v62 + 744),
          v120) )
  {
    v100 = *((_QWORD *)v33 + 397);
    v101 = *(_QWORD *)(v100 + 736);
    if ( v8 )
    {
      if ( (int)VIDSCH_EXPORT::VidSchControlVSyncDevice(v101, *(_QWORD *)(v8 + 800), 0LL, 1, v120) >= 0 )
      {
        v116 = 1;
        goto LABEL_125;
      }
    }
    else if ( (int)VIDSCH_EXPORT::VidSchControlVSyncAdapter(v101, *(_QWORD *)(v100 + 744), 1LL, 1, v120) >= 0 )
    {
      v115 = 1;
      goto LABEL_125;
    }
    DXGADAPTER::DecrementVSyncWaiter(v33, v120, v102);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v151);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v138);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v143);
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v111);
    return 3223191558LL;
  }
LABEL_125:
  v63 = *((_QWORD *)v33 + 397);
  v64 = *((_QWORD *)v13 + 8);
  v65 = *(_QWORD *)(v63 + 736);
  if ( v64 && *(_QWORD *)(v64 + 8LL * (unsigned int)(*(_DWORD *)v65 - 1) + 16) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v65 + 8) + 1104LL))(*(_QWORD *)(v63 + 744));
  }
LABEL_128:
  if ( v154 != v158 )
  {
    if ( !v155 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7802;
    }
    v155 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v154, v156);
    }
    v156 = 0LL;
  }
  if ( !v159 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v157, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7802;
  }
  v159 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v158 + 23) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v158, v160);
  }
  v160 = 0LL;
  v152 = 0;
  v66 = *((_QWORD *)v13 + 8);
  v124 = 60;
  v113 = *(_BYTE *)(v66 + 138) != 0;
  v42 = 4024LL * v120;
  for ( i = v42; ; v42 = i )
  {
    v43 = *(_QWORD *)(v21 + 3168);
    v44 = *(_QWORD *)(v43 + 16);
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v44 + 184)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v44 + 168)) )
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
    v45 = v117;
    if ( v117 )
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
        v49 = v117;
        v50 = -1073741811;
        goto LABEL_78;
      }
      memmove(Object, Src, 8LL * v117);
      v45 = v117;
    }
    v46 = *(_QWORD *)(v43 + 128);
    v47 = v45 + 1;
    Object[v45] = *(PVOID *)(v46 + v42 + 904);
    if ( v45 + 1 > 0x40 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7643;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Count <= _countof(Objects)", 7643LL, 0LL, 0LL, 0LL, 0LL);
    }
    v48 = KeWaitForMultipleObjects(v47, Object, WaitAny, UserRequest, 0, 0, Timeout, &WaitBlockArray);
    v49 = v117;
    v50 = v48;
    if ( v48 >= 0 && v48 <= (int)v117 || v48 == STATUS_TIMEOUT )
    {
      v125 = v48;
    }
LABEL_78:
    v51 = *(_QWORD *)(v21 + 3168);
    v52 = --v124;
    v53 = *(_QWORD *)(v51 + 128);
    v54 = *(_BYTE *)(v53 + i + 944);
    v112 = v54;
    if ( v50 != (_DWORD)v49 || v113 || v54 )
    {
      break;
    }
    if ( !v52 )
    {
      goto LABEL_272;
    }
  }
  if ( v52 )
  {
    goto LABEL_82;
  }
LABEL_272:
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v21 + 5032)) < 2 )
  {
    Src = (void *)1;
    LiveDumpWithWdLogs2 = DxgCreateLiveDumpWithWdLogs2(0x193u, 2073LL, 0LL, 0LL, 0LL, 1LL);
    LODWORD(i) = *(_DWORD *)(v21 + 412);
    v53 = *(unsigned int *)(v21 + 416);
    HIDWORD(i) = *(_DWORD *)(v21 + 416);
    if ( (unsigned int)dword_140169670 > 5
      && (qword_140169680 & 0x400000400000LL) != 0
      && (qword_140169688 & 0x400000400000LL) == qword_140169688 )
    {
      LOBYTE(v53) = 1;
      v134 = *(unsigned __int8 *)(v21 + 209);
      IsDebuggerPresent = (unsigned __int8)WdIsDebuggerPresent(v53);
      v136 = *(_DWORD *)(v21 + 3264);
      v137 = *(unsigned __int8 *)(v21 + 3101);
      v128 = LiveDumpWithWdLogs2;
      LOWORD(v119) = *(_WORD *)(v21 + 3052);
      v141 = *(_QWORD *)(v21 + 2056);
      v139 = *(void **)(v21 + 2048);
      v129 = *(_DWORD *)(v21 + 436);
      v130 = *(_DWORD *)(v21 + 432);
      v131 = *(_DWORD *)(v21 + 428);
      v132 = *(_DWORD *)(v21 + 424);
      LODWORD(Timeout) = *(_DWORD *)(v21 + 420);
      v140 = i;
      LOWORD(v117) = 1;
      v118 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v97,
        byte_14014470E,
        v98,
        v99,
        (__int64)&v117,
        (__int64)&v118,
        (__int64)&v140,
        (__int64)&Timeout,
        (__int64)&v132,
        (__int64)&v131,
        (__int64)&v130,
        (__int64)&v129,
        &v139,
        (__int64)&v141,
        (__int64)&v119,
        (__int64)&v128,
        (__int64)&v137,
        (__int64)&v136,
        (__int64)&IsDebuggerPresent,
        (__int64)&v134);
    }
  }
LABEL_82:
  v55 = v120;
  if ( v114 )
  {
    v56 = 0LL;
    if ( (*((_DWORD *)v33 + 756) & 0x10) != 0 )
    {
      v56 = v120;
    }
    if ( (unsigned int)v56 < 0x10 )
    {
      v57 = _InterlockedDecrement((volatile signed __int32 *)v33 + v56 + 800);
      if ( v57 < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)v33, *((unsigned int *)v33 + v56 + 800), 0LL);
        WdLogGlobalForLineNumber = 2775;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        *(_DWORD *)Alertablea = v57;
        LODWORD(WaitModea) = v56;
        McTemplateK0pqq_EtwWriteTransfer(v53, &VSyncWaiterChange, v49, v33, WaitModea, *(_QWORD *)Alertablea);
      }
      v55 = v120;
    }
    v54 = v112;
  }
  if ( !v115 )
  {
    if ( !v116 )
    {
      goto LABEL_94;
    }
    v50 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)&v151, 0LL);
    if ( v50 < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v151);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v111);
      return (unsigned int)v50;
    }
    if ( *(_DWORD *)(v8 + 608) == 1 )
    {
      v71 = VIDSCH_EXPORT::VidSchControlVSyncDevice(
              *(_QWORD *)(*((_QWORD *)v33 + 397) + 736LL),
              *(_QWORD *)(v8 + 800),
              0LL,
              0,
              v55);
LABEL_144:
      v50 = v71;
    }
LABEL_94:
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(WaitModea) = v54 != 0;
      McTemplateK0tt_EtwWriteTransfer(v53, &WaitForVerticalBlankEventInternal, v49, v113, WaitModea);
    }
    if ( v50 >= 0 && (v58 = v125) != 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v151);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v111);
      return v58;
    }
    else
    {
      if ( v152 )
      {
        if ( v154 != v158 )
        {
          COREACCESS::Release((COREACCESS *)v153);
        }
        if ( !v159 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v157, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7802;
        }
        v159 = 0;
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v158 + 23) )
        {
          DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v158, v160);
        }
        v160 = 0LL;
        v152 = 0;
      }
      COREACCESS::~COREACCESS((COREACCESS *)v157);
      COREACCESS::~COREACCESS((COREACCESS *)v153);
      if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      KeLeaveCriticalRegion();
      return (unsigned int)v50;
    }
  }
  if ( v159 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v157, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v68 = v158;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v158 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v158 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v69, &EventBlockThread, v70, 72);
      }
      KeWaitForSingleObject((char *)v158 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v158, 0LL);
    v68 = v158;
  }
  v160 = 0LL;
  v159 = 1;
  if ( *((_DWORD *)v68 + 50) == 1 )
  {
    if ( v154 == v158 || (COREACCESS::AcquireShared((COREACCESS *)v153, 0LL), *((_DWORD *)v154 + 50) == 1) )
    {
      v152 = 1;
      v71 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(
              *(_QWORD *)(*((_QWORD *)v33 + 397) + 736LL),
              *(_QWORD *)(*((_QWORD *)v33 + 397) + 744LL),
              1LL,
              0,
              v55);
      goto LABEL_144;
    }
    COREACCESS::Release((COREACCESS *)v153);
  }
  COREACCESS::Release((COREACCESS *)v157);
  if ( v152 )
  {
    if ( v154 != v158 )
    {
      COREACCESS::Release((COREACCESS *)v153);
    }
    if ( !v159 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v157, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7802;
    }
    v159 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v158 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v158, v160);
    }
    v160 = 0LL;
    v152 = 0;
  }
  COREACCESS::~COREACCESS((COREACCESS *)v157);
  COREACCESS::~COREACCESS((COREACCESS *)v153);
  if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v8 + 16), (struct DXGDEVICE *)v8);
  }
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
  KeLeaveCriticalRegion();
  return 3221226166LL;
}
