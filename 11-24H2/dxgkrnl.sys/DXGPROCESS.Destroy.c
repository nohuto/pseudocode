/*
 * XREFs of ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?DxgkWslProcessCleanup@@YAXPEAU_EPROCESS@@@Z
 *     ?ResetVirtualFunction@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_RESETVIRTUALFUNCTION@@@Z
 * Callees:
 *     ??0CEnsureCurrentDxgProcess@@QEAA@PEAVDXGPROCESS@@E@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1CEnsureCurrentDxgProcess@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?BuildEntryHandle@HMGRTABLE@@QEAAII@Z
 *     ?Destroy@DXGK_TRANSPORT_BUFFER@@QEAAXXZ
 *     ?DestroyCopyProtection@ADAPTER_DISPLAY@@QEAAJII@Z
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?DestroyVmProcess@DXGPROCESSVM@@QEAAXXZ
 *     ?DisconnectDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?FlushDevicesForTermination@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetEntryObject@HMGRTABLE@@QEAAPEAXI@Z
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 *     ?PauseVmBusChannels@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?ProcessPendingProcessTerminate@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RemoveCopyProtection@DXGPROCESS@@QEAAXPEAVDXGCOPYPROTECTION@@@Z
 *     ?ResetVirtualMachine@DXGPROCESSVMWP@@QEAAXXZ
 *     ?SetVailObject@DXGPROCESS@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     ?SetVmSyncObject@DXGSYNCOBJECT@@QEAAXPEAVDXGPROCESS@@@Z
 *     ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     ?VailGuestDisconnect@DXGSESSIONDATA@@QEAAJXZ
 *     ?VmBusSendDestroyProcess@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     __security_check_cookie
 *     DxgkDestroyCsrssProcess
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     OutputDuplProcessTerminateForSession
 *     OutputDuplProcessTerminateForWddm
 *     VidMmTerminateProcessX
 *     VidSchTerminateProcessX
 */

void __fastcall DXGPROCESS::Destroy(DXGPROCESS *this, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2, char a3)
{
  char v3; // r12
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _KPROCESS *CurrentProcess; // rax
  NTSTATUS ProcessExitStatus; // ebx
  unsigned int CurrentProcessSessionId; // eax
  _QWORD *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r15
  __int64 v17; // r9
  unsigned __int64 *v18; // rsi
  const char *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rax
  const char *v25; // rdx
  unsigned __int64 *v26; // rcx
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rbx
  __int64 v31; // rsi
  __int64 v32; // r14
  DXGVIRTUALMACHINE *v33; // rcx
  DXGVIRTUALMACHINE *v34; // rcx
  int v35; // r8d
  unsigned int v36; // ecx
  unsigned int v37; // esi
  int v38; // eax
  int v39; // eax
  struct DXGPROTECTEDSESSION *EntryObject; // rbx
  unsigned int v41; // eax
  unsigned int v42; // ebx
  DXGKEYEDMUTEX *v43; // rcx
  DXGSYNCOBJECT *v44; // rbx
  unsigned int v45; // r15d
  PERESOURCE *v46; // rax
  struct DXGGLOBAL *v47; // rax
  unsigned int v48; // edx
  unsigned int v49; // esi
  int v50; // eax
  unsigned int v51; // ebx
  DXGSHAREDVMOBJECT *v52; // rax
  struct DXGPROCESS *v53; // rbx
  unsigned int v54; // ebx
  int EntryType; // eax
  DXGK_TRANSPORT_BUFFER *v56; // rax
  unsigned int v57; // eax
  DXGGLOBAL *v58; // rax
  DXGGLOBAL *v59; // rax
  DXGSESSIONDATA *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  struct DXGGLOBAL *v63; // rax
  int v64; // eax
  struct DXGGLOBAL *v65; // rax
  int v66; // esi
  int v67; // ebx
  __int64 ProcessID; // rax
  __int64 v69; // rcx
  __int64 v70; // r8
  struct DXGGLOBAL *v71; // rax
  __int64 v72; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+30h] [rbp-D0h]
  _BYTE v74[8]; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER v76; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v77[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v78[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v79[48]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v80[64]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v81[160]; // [rsp+100h] [rbp+0h] BYREF

  v3 = 0;
  if ( (*((_DWORD *)this + 102) & 0x104) == 4 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData )
    {
      DispBrokerClient::DisconnectDisplayBroker((struct DXGSESSIONDATA *)((char *)SessionData + 18984));
    }
    Interval.QuadPart = 0LL;
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v10, v9);
    ProcessExitStatus = PsGetProcessExitStatus(CurrentProcess);
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    DxgkLogCodePointPacketForSession(115, CurrentProcessSessionId, ProcessExitStatus, 0, 0, 0LL);
  }
  while ( *((_DWORD *)this + 106) )
  {
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v74[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v74);
  if ( (*((_DWORD *)this + 102) & 0x101) == 1 )
  {
    DxgkDestroyCsrssProcess();
  }
  v14 = (_QWORD *)((char *)this + 320);
  if ( (_QWORD *)*v14 != v14 )
  {
    if ( !a3 )
    {
      DXGPROCESS::ReleaseVidPnSourceOwners(this, a2);
    }
    while ( (_QWORD *)*v14 != v14 )
    {
      v15 = (*v14 - 24LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*v14 >> 64);
      v16 = *(_QWORD *)(*(_QWORD *)(v15 + 0x10) + 16LL);
      OutputDuplProcessTerminateForWddm((PERESOURCE *)v16, *(PERESOURCE **)(v15 + 0x768));
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v81, v15, 2, v17, 0);
      v18 = *(unsigned __int64 **)(v16 + 3176);
      if ( *(_DWORD *)(v15 + 464) == 2 )
      {
        v3 = 1;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v18 + 6, 0);
        v18[7] = (unsigned __int64)KeGetCurrentThread();
      }
      else
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v18 + 3, 0);
        v18[4] = (unsigned __int64)KeGetCurrentThread();
      }
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v81, v19);
      if ( !*(_QWORD *)(v16 + 3176) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2050;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->IsRenderAdapter()",
          2050LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 16LL) + 200LL) == 4 )
      {
        v20 = v15 + 24;
        v21 = -v15;
        v22 = v20 & -(__int64)(v21 != 0);
        v23 = *(_QWORD *)v22;
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22
          || (v24 = *(_QWORD **)((v20 & -(__int64)(v21 != 0)) + 8), *v24 != v22) )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
      }
      else
      {
        if ( *(_DWORD *)(v15 + 608) == 1 )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v81);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v78,
            (struct DXGADAPTER *)v16,
            1);
          if ( *(_DWORD *)(v16 + 200) == 1 )
          {
            DXGDEVICE::FlushScheduler((_QWORD *)v15, 4, 0xFFFFFFFD, 0);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v78);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v81, v25);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v78);
        }
        ADAPTER_RENDER::DestroyDevice(*(DXGADAPTER ***)(v16 + 3176), (struct DXGDEVICE *)v15, 0LL);
      }
      if ( v3 )
      {
        v3 = 0;
        v26 = v18 + 6;
        v18[7] = 0LL;
      }
      else
      {
        v3 = 0;
        v26 = v18 + 3;
        v18[4] = 0LL;
      }
      ExReleasePushLockExclusiveEx(v26, 0);
      KeLeaveCriticalRegion();
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v81);
    }
  }
  RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  if ( RemoteOutputDuplMgr )
  {
    OUTPUTDUPL_MGR::ProcessPendingProcessTerminate(RemoteOutputDuplMgr);
  }
  else
  {
    WdLogNewEntry5_WdTrace(v29, v28);
    WdLogGlobalForLineNumber = 3071;
  }
  OutputDuplProcessTerminateForSession();
  v30 = (_QWORD *)((char *)this + 344);
  if ( (_QWORD *)*v30 != v30 )
  {
    DXGFASTMUTEX::Acquire((DXGPROCESS *)((char *)this + 360));
    while ( (_QWORD *)*v30 != v30 )
    {
      v31 = (*v30 - 24LL) & -(__int64)(*v30 != 0LL);
      v32 = *(_QWORD *)(*(_QWORD *)(v31 + 0x10) + 16LL);
      COREACCESS::COREACCESS((COREACCESS *)v80, (struct DXGADAPTER *const)v32);
      COREACCESS::AcquireShared((COREACCESS *)v80, 0LL);
      if ( !*(_QWORD *)(v32 + 3168) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2125;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->IsDisplayAdapter()",
          2125LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(v32 + 200) == 4 )
      {
        DXGPROCESS::RemoveCopyProtection((struct _KTHREAD **)this, v31);
      }
      else
      {
        ADAPTER_DISPLAY::DestroyCopyProtection(
          *(DXGADAPTER ***)(v32 + 3168),
          *(_DWORD *)(v31 + 52),
          *(_DWORD *)(v31 + 48));
      }
      COREACCESS::~COREACCESS((COREACCESS *)v80);
    }
    DXGFASTMUTEX::Release((DXGPROCESS *)((char *)this + 360));
  }
  if ( (*((_DWORD *)this + 102) & 0x80u) != 0 )
  {
    v33 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
    if ( v33 )
    {
      DXGVIRTUALMACHINE::FlushDevicesForTermination(v33);
    }
    v34 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
    if ( v34 )
    {
      DXGVIRTUALMACHINE::PauseVmBusChannels(v34);
    }
  }
  v35 = *((_DWORD *)this + 75);
  v36 = *((_DWORD *)this + 74);
  if ( v35 != v36 )
  {
    v37 = 0;
    if ( v36 )
    {
      do
      {
        v38 = HMGRTABLE::GetEntryType((__int64)this + 280, v37) - 8;
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( v39 )
          {
            if ( v39 == 5 )
            {
              EntryObject = (struct DXGPROTECTEDSESSION *)HMGRTABLE::GetEntryObject(
                                                            (DXGPROCESS *)((char *)this + 280),
                                                            v37);
              v41 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v37);
              DXGPROTECTEDSESSION::DestroyProtectedSession(EntryObject, v41);
            }
          }
          else
          {
            HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v37);
            v42 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v37);
            DXGKEYEDMUTEX::SignalAbandoned(v43, v42);
            if ( !DXGKEYEDMUTEX::DestroyHandle(v42) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2208;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bStatus", 2208LL, 0LL, 0LL, 0LL, 0LL);
            }
          }
        }
        else
        {
          v44 = (DXGSYNCOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v37);
          v45 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v37);
          if ( (*((_DWORD *)this + 102) & 0x80) != 0 )
          {
            v47 = DXGGLOBAL::GetGlobal();
            DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v77, v47, 0);
            DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)v77);
            DXGSYNCOBJECT::SetVmSyncObject(v44, 0LL);
            *((_DWORD *)v44 + 20) = 0;
            DXGPROCESS::FreeResourceHandleNoRefSafe(this, v45);
            DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v77);
          }
          else
          {
            v46 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
            DXGGLOBAL::DestroySyncObject(v46, v44, v45, 0);
          }
        }
        v36 = *((_DWORD *)this + 74);
        ++v37;
      }
      while ( v37 < v36 );
      v35 = *((_DWORD *)this + 75);
    }
  }
  v48 = v36;
  if ( (*((_DWORD *)this + 102) & 0x80u) != 0 && v35 != v36 )
  {
    v49 = 0;
    if ( v36 )
    {
      do
      {
        v50 = HMGRTABLE::GetEntryType((__int64)this + 280, v49) - 12;
        if ( v50 )
        {
          if ( v50 == 1 )
          {
            v51 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v49);
            v52 = (DXGSHAREDVMOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v49);
            DXGSHAREDVMOBJECT::ReleaseReference(v52);
            DXGPROCESS::FreeResourceHandleNoRefSafe(this, v51);
          }
        }
        else
        {
          v53 = (struct DXGPROCESS *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v49);
          if ( (*((_DWORD *)v53 + 102) & 0x100) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2247;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pProcess->IsVmProcess()",
              2247LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v79, v53, 1);
          DXGPROCESS::DestroyDxgProcess(v53);
          CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v79);
        }
        v48 = *((_DWORD *)this + 74);
        ++v49;
      }
      while ( v49 < v48 );
    }
  }
  if ( *((_DWORD *)this + 75) != v48 )
  {
    v54 = 0;
    if ( v48 )
    {
      do
      {
        EntryType = HMGRTABLE::GetEntryType((__int64)this + 280, v54);
        if ( EntryType == 1 )
        {
          v57 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v54);
          DXGADAPTER::DestroyHandle(this, v57);
        }
        else if ( EntryType == 20 )
        {
          v56 = (DXGK_TRANSPORT_BUFFER *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v54);
          if ( *((_BYTE *)v56 + 40) )
          {
            DXGK_TRANSPORT_BUFFER::Destroy(v56);
          }
        }
        else if ( EntryType )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2289;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"EntryType == HMGRENTRY_TYPE_FREE",
            2289LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        ++v54;
      }
      while ( v54 < *((_DWORD *)this + 74) );
    }
  }
  if ( *((_QWORD *)this + 72) )
  {
    DXGPROCESS::SetVailObject(this, 0LL);
    if ( *((_QWORD *)this + 72) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2302;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!IsVailProcess()", 2302LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( *((_BYTE *)this + 584) )
  {
    v58 = DXGGLOBAL::GetGlobal();
    if ( !DXGGLOBAL::GetSessionData(v58) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2310;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DXGGLOBAL::GetGlobal()->GetSessionData()",
        2310LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v59 = DXGGLOBAL::GetGlobal();
    v60 = DXGGLOBAL::GetSessionData(v59);
    if ( (int)DXGSESSIONDATA::VailGuestDisconnect(v60) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2312;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 2312LL, 0LL, 0LL, 0LL, 0LL);
    }
    *((_BYTE *)this + 584) = 0;
  }
  VidSchTerminateProcessX((__int64)this);
  VidMmTerminateProcessX((__int64)this);
  while ( *((int *)this + 107) > 0 )
  {
    v76.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &v76);
  }
  if ( (unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline() && *((_BYTE *)this + 586) )
  {
    v63 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v63,
      (__int64 (__fastcall *)(_QWORD *, void *))ReleaseExclusiveEngineAccessForProcessCallback,
      this,
      2);
  }
  v64 = *((_DWORD *)this + 102);
  if ( a3 )
  {
    if ( (v64 & 0x80u) != 0 )
    {
      DXGPROCESSVMWP::ResetVirtualMachine(this, v61, v62);
    }
  }
  else if ( (v64 & 0x40) != 0 )
  {
    v65 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v65,
      (__int64 (__fastcall *)(_QWORD *, void *))DestroyProcessCallback,
      this,
      2);
  }
  DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v74);
  v66 = *((_DWORD *)this + 102);
  if ( (v66 & 0x100) != 0 )
  {
    DXGPROCESSVM::DestroyVmProcess(this);
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v67 = *((_DWORD *)this + 122);
    ProcessID = DXGPROCESS::GetProcessID(this);
    LODWORD(v73) = v66;
    LODWORD(v72) = v67;
    McTemplateK0pxqt_EtwWriteTransfer(v69, &EventDestroyDxgProcess, v70, this, ProcessID, v72, v73);
  }
  if ( !a3 )
  {
    *((_DWORD *)this + 10) = 2;
  }
  if ( *((_DWORD *)this + 122) )
  {
    v71 = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyProcess(*((DXG_GUEST_GLOBAL_VMBUS **)v71 + 210), *((_DWORD *)this + 122));
    *((_DWORD *)this + 122) = 0;
  }
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v74);
}
