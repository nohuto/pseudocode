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
  _KPROCESS *CurrentProcess; // rax
  NTSTATUS ProcessExitStatus; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int CurrentProcessSessionId; // eax
  _QWORD *v16; // r14
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // r9
  unsigned __int64 *v20; // rsi
  const char *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // rax
  const char *v27; // rdx
  unsigned __int64 *v28; // rcx
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rbx
  __int64 v33; // rsi
  __int64 v34; // r14
  DXGVIRTUALMACHINE *v35; // rcx
  DXGVIRTUALMACHINE *v36; // rcx
  int v37; // r8d
  unsigned int v38; // ecx
  unsigned int v39; // esi
  int v40; // eax
  int v41; // eax
  struct DXGPROTECTEDSESSION *EntryObject; // rbx
  unsigned int v43; // eax
  unsigned int v44; // ebx
  DXGKEYEDMUTEX *v45; // rcx
  DXGSYNCOBJECT *v46; // rbx
  unsigned int v47; // r15d
  PERESOURCE *v48; // rax
  struct DXGGLOBAL *v49; // rax
  unsigned int v50; // edx
  unsigned int v51; // esi
  int v52; // eax
  unsigned int v53; // ebx
  DXGSHAREDVMOBJECT *v54; // rax
  struct DXGPROCESS *v55; // rbx
  unsigned int v56; // ebx
  int EntryType; // eax
  DXGK_TRANSPORT_BUFFER *v58; // rax
  unsigned int v59; // eax
  DXGGLOBAL *v60; // rax
  DXGGLOBAL *v61; // rax
  DXGSESSIONDATA *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // r8
  struct DXGGLOBAL *v65; // rax
  int v66; // eax
  struct DXGGLOBAL *v67; // rax
  int v68; // esi
  int v69; // ebx
  __int64 ProcessID; // rax
  __int64 v71; // rcx
  __int64 v72; // r8
  struct DXGGLOBAL *v73; // rax
  __int64 v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+28h] [rbp-D8h]
  __int64 v76; // [rsp+30h] [rbp-D0h]
  _BYTE v77[8]; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER v79; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v80[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v81[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v82[48]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v83[64]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v84[160]; // [rsp+100h] [rbp+0h] BYREF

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
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess();
    ProcessExitStatus = PsGetProcessExitStatus(CurrentProcess);
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v12, v11, v13, v14, v74, v75);
    DxgkLogCodePointPacketForSession(115, CurrentProcessSessionId, ProcessExitStatus, 0, 0, 0LL);
  }
  while ( *((_DWORD *)this + 106) )
  {
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v77[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v77);
  if ( (*((_DWORD *)this + 102) & 0x101) == 1 )
  {
    DxgkDestroyCsrssProcess();
  }
  v16 = (_QWORD *)((char *)this + 320);
  if ( (_QWORD *)*v16 != v16 )
  {
    if ( !a3 )
    {
      DXGPROCESS::ReleaseVidPnSourceOwners(this, a2);
    }
    while ( (_QWORD *)*v16 != v16 )
    {
      v17 = (*v16 - 24LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*v16 >> 64);
      v18 = *(_QWORD *)(*(_QWORD *)(v17 + 0x10) + 16LL);
      OutputDuplProcessTerminateForWddm((PERESOURCE *)v18, *(PERESOURCE **)(v17 + 0x768));
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v84, v17, 2, v19, 0);
      v20 = *(unsigned __int64 **)(v18 + 3176);
      if ( *(_DWORD *)(v17 + 464) == 2 )
      {
        v3 = 1;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v20 + 6, 0);
        v20[7] = (unsigned __int64)KeGetCurrentThread();
      }
      else
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v20 + 3, 0);
        v20[4] = (unsigned __int64)KeGetCurrentThread();
      }
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v84, v21);
      if ( !*(_QWORD *)(v18 + 3176) )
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
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 16LL) + 200LL) == 4 )
      {
        v22 = v17 + 24;
        v23 = -v17;
        v24 = v22 & -(__int64)(v23 != 0);
        v25 = *(_QWORD *)v24;
        if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24
          || (v26 = *(_QWORD **)((v22 & -(__int64)(v23 != 0)) + 8), *v26 != v24) )
        {
          __fastfail(3u);
        }
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
      }
      else
      {
        if ( *(_DWORD *)(v17 + 608) == 1 )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v84);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v81,
            (struct DXGADAPTER *)v18,
            1);
          if ( *(_DWORD *)(v18 + 200) == 1 )
          {
            DXGDEVICE::FlushScheduler((_QWORD *)v17, 4, 0xFFFFFFFD, 0);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v81);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v84, v27);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v81);
        }
        ADAPTER_RENDER::DestroyDevice(*(DXGADAPTER ***)(v18 + 3176), (struct DXGDEVICE *)v17, 0LL);
      }
      if ( v3 )
      {
        v3 = 0;
        v28 = v20 + 6;
        v20[7] = 0LL;
      }
      else
      {
        v3 = 0;
        v28 = v20 + 3;
        v20[4] = 0LL;
      }
      ExReleasePushLockExclusiveEx(v28, 0);
      KeLeaveCriticalRegion();
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v84);
    }
  }
  RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  if ( RemoteOutputDuplMgr )
  {
    OUTPUTDUPL_MGR::ProcessPendingProcessTerminate(RemoteOutputDuplMgr);
  }
  else
  {
    WdLogNewEntry5_WdTrace(v31, v30);
    WdLogGlobalForLineNumber = 3071;
  }
  OutputDuplProcessTerminateForSession();
  v32 = (_QWORD *)((char *)this + 344);
  if ( (_QWORD *)*v32 != v32 )
  {
    DXGFASTMUTEX::Acquire((DXGPROCESS *)((char *)this + 360));
    while ( (_QWORD *)*v32 != v32 )
    {
      v33 = (*v32 - 24LL) & -(__int64)(*v32 != 0LL);
      v34 = *(_QWORD *)(*(_QWORD *)(v33 + 0x10) + 16LL);
      COREACCESS::COREACCESS((COREACCESS *)v83, (struct DXGADAPTER *const)v34);
      COREACCESS::AcquireShared((COREACCESS *)v83, 0LL);
      if ( !*(_QWORD *)(v34 + 3168) )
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
      if ( *(_DWORD *)(v34 + 200) == 4 )
      {
        DXGPROCESS::RemoveCopyProtection((struct _KTHREAD **)this, v33);
      }
      else
      {
        ADAPTER_DISPLAY::DestroyCopyProtection(
          *(DXGADAPTER ***)(v34 + 3168),
          *(_DWORD *)(v33 + 52),
          *(_DWORD *)(v33 + 48));
      }
      COREACCESS::~COREACCESS((COREACCESS *)v83);
    }
    DXGFASTMUTEX::Release((DXGPROCESS *)((char *)this + 360));
  }
  if ( (*((_DWORD *)this + 102) & 0x80u) != 0 )
  {
    v35 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
    if ( v35 )
    {
      DXGVIRTUALMACHINE::FlushDevicesForTermination(v35);
    }
    v36 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
    if ( v36 )
    {
      DXGVIRTUALMACHINE::PauseVmBusChannels(v36);
    }
  }
  v37 = *((_DWORD *)this + 75);
  v38 = *((_DWORD *)this + 74);
  if ( v37 != v38 )
  {
    v39 = 0;
    if ( v38 )
    {
      do
      {
        v40 = HMGRTABLE::GetEntryType((__int64)this + 280, v39) - 8;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v41 )
          {
            if ( v41 == 5 )
            {
              EntryObject = (struct DXGPROTECTEDSESSION *)HMGRTABLE::GetEntryObject(
                                                            (DXGPROCESS *)((char *)this + 280),
                                                            v39);
              v43 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v39);
              DXGPROTECTEDSESSION::DestroyProtectedSession(EntryObject, v43);
            }
          }
          else
          {
            HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v39);
            v44 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v39);
            DXGKEYEDMUTEX::SignalAbandoned(v45, v44);
            if ( !DXGKEYEDMUTEX::DestroyHandle(v44) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2208;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bStatus", 2208LL, 0LL, 0LL, 0LL, 0LL);
            }
          }
        }
        else
        {
          v46 = (DXGSYNCOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v39);
          v47 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v39);
          if ( (*((_DWORD *)this + 102) & 0x80) != 0 )
          {
            v49 = DXGGLOBAL::GetGlobal();
            DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v80, v49, 0);
            DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)v80);
            DXGSYNCOBJECT::SetVmSyncObject(v46, 0LL);
            *((_DWORD *)v46 + 20) = 0;
            DXGPROCESS::FreeResourceHandleNoRefSafe(this, v47);
            DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v80);
          }
          else
          {
            v48 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
            DXGGLOBAL::DestroySyncObject(v48, v46, v47, 0);
          }
        }
        v38 = *((_DWORD *)this + 74);
        ++v39;
      }
      while ( v39 < v38 );
      v37 = *((_DWORD *)this + 75);
    }
  }
  v50 = v38;
  if ( (*((_DWORD *)this + 102) & 0x80u) != 0 && v37 != v38 )
  {
    v51 = 0;
    if ( v38 )
    {
      do
      {
        v52 = HMGRTABLE::GetEntryType((__int64)this + 280, v51) - 12;
        if ( v52 )
        {
          if ( v52 == 1 )
          {
            v53 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v51);
            v54 = (DXGSHAREDVMOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v51);
            DXGSHAREDVMOBJECT::ReleaseReference(v54);
            DXGPROCESS::FreeResourceHandleNoRefSafe(this, v53);
          }
        }
        else
        {
          v55 = (struct DXGPROCESS *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v51);
          if ( (*((_DWORD *)v55 + 102) & 0x100) == 0 )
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
          CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v82, v55, 1);
          DXGPROCESS::DestroyDxgProcess(v55);
          CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v82);
        }
        v50 = *((_DWORD *)this + 74);
        ++v51;
      }
      while ( v51 < v50 );
    }
  }
  if ( *((_DWORD *)this + 75) != v50 )
  {
    v56 = 0;
    if ( v50 )
    {
      do
      {
        EntryType = HMGRTABLE::GetEntryType((__int64)this + 280, v56);
        if ( EntryType == 1 )
        {
          v59 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v56);
          DXGADAPTER::DestroyHandle(this, v59);
        }
        else if ( EntryType == 20 )
        {
          v58 = (DXGK_TRANSPORT_BUFFER *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v56);
          if ( *((_BYTE *)v58 + 40) )
          {
            DXGK_TRANSPORT_BUFFER::Destroy(v58);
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
        ++v56;
      }
      while ( v56 < *((_DWORD *)this + 74) );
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
    v60 = DXGGLOBAL::GetGlobal();
    if ( !DXGGLOBAL::GetSessionData(v60) )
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
    v61 = DXGGLOBAL::GetGlobal();
    v62 = DXGGLOBAL::GetSessionData(v61);
    if ( (int)DXGSESSIONDATA::VailGuestDisconnect(v62) < 0 )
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
    v79.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &v79);
  }
  if ( (unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline() && *((_BYTE *)this + 586) )
  {
    v65 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v65,
      (__int64 (__fastcall *)(_QWORD *, void *))ReleaseExclusiveEngineAccessForProcessCallback,
      this,
      2);
  }
  v66 = *((_DWORD *)this + 102);
  if ( a3 )
  {
    if ( (v66 & 0x80u) != 0 )
    {
      DXGPROCESSVMWP::ResetVirtualMachine(this, v63, v64);
    }
  }
  else if ( (v66 & 0x40) != 0 )
  {
    v67 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v67,
      (__int64 (__fastcall *)(_QWORD *, void *))DestroyProcessCallback,
      this,
      2);
  }
  DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v77);
  v68 = *((_DWORD *)this + 102);
  if ( (v68 & 0x100) != 0 )
  {
    DXGPROCESSVM::DestroyVmProcess(this);
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v69 = *((_DWORD *)this + 122);
    ProcessID = DXGPROCESS::GetProcessID(this);
    LODWORD(v76) = v68;
    LODWORD(v75) = v69;
    McTemplateK0pxqt_EtwWriteTransfer(v71, &EventDestroyDxgProcess, v72, this, ProcessID, v75, v76);
  }
  if ( !a3 )
  {
    *((_DWORD *)this + 10) = 2;
  }
  if ( *((_DWORD *)this + 122) )
  {
    v73 = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyProcess(*((DXG_GUEST_GLOBAL_VMBUS **)v73 + 210), *((_DWORD *)this + 122));
    *((_DWORD *)this + 122) = 0;
  }
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v77);
}
