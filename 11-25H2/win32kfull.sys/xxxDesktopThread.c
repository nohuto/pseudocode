/*
 * XREFs of xxxDesktopThread
 * Callers:
 *     <none>
 * Callees:
 *     ??_GLegacyInputDispatcher@@QEAAPEAXI@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     __security_check_cookie
 *     _lambda_bbff91af9e783be4f941c140b7341766_::operator_void_(__cdecl_)(void)
 *     IsCurrentSessionServiceSession
 *     IsRemoteConnection
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxDesktopThreadWaiter
 */

void __fastcall xxxDesktopThread(PRKEVENT *a1)
{
  unsigned int v1; // r13d
  int v3; // r14d
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 KernelEvent; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *v12; // rdx
  const wchar_t *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *v19; // r15
  _KEVENT *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // r13d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  PRKEVENT v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  char v44; // bl
  char v45; // r12
  __int64 v46; // rax
  _KEVENT *v47; // rcx
  bool v48; // zf
  PRKEVENT v49; // rcx
  __int64 v50; // rdx
  LegacyInputDispatcher *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned int v57; // r12d
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  LegacyInputDispatcher *v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rcx
  _QWORD *v66; // rax
  __int64 v67; // rdx
  LegacyInputDispatcher *v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 UserSessionState; // rbx
  signed __int32 v73[8]; // [rsp+8h] [rbp-99h] BYREF
  __int64 v74; // [rsp+28h] [rbp-79h]
  char v75; // [rsp+48h] [rbp-59h]
  int v76; // [rsp+4Ch] [rbp-55h]
  LegacyInputDispatcher *v77; // [rsp+50h] [rbp-51h] BYREF
  int ProcessInformation; // [rsp+58h] [rbp-49h] BYREF
  int v79; // [rsp+5Ch] [rbp-45h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-41h] BYREF
  __int64 v81; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v82[9]; // [rsp+80h] [rbp-21h]

  v1 = 0;
  v75 = 0;
  v77 = 0LL;
  DestinationString = 0LL;
  memset_0(&v81, 0, 0x50uLL);
  v3 = *(_DWORD *)a1 & 2;
  v6 = *(_DWORD *)(W32GetUserSessionState(v5, v4) + 20272);
  v79 = v6;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), v3 != 0 ? 12 : 16);
  if ( !v3 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 50704) )
    {
      v76 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 955);
    }
    KernelEvent = CreateKernelEvent(1LL, 0LL);
    *(_QWORD *)(W32GetUserSessionState(v11, v10) + 50704) = KernelEvent;
  }
  v12 = L"IO_DT";
  if ( v3 )
  {
    v12 = L"NOIO_DT";
  }
  RtlInitUnicodeString(&DestinationString, v12);
  v13 = L"Win32k Desktop Thread (IO_DT)";
  if ( v3 )
  {
    v13 = L"Win32k Desktop Thread (NOIO_DT)";
  }
  SetThreadName(-2LL, (__int64)v13);
  if ( (int)InitSystemThread((__int64)&DestinationString) >= 0
    && (v3 || *(_QWORD *)(W32GetUserSessionState(v15, v14) + 50704)) )
  {
    if ( (int)LegacyInputDispatcher::Create((__int64)&v77) < 0 )
    {
      *(_DWORD *)a1 |= 8u;
      _InterlockedOr(v73, 0);
      KeSetEvent(a1[5], 1, 0);
      if ( v3 )
      {
        return;
      }
LABEL_85:
      UserSessionState = W32GetUserSessionState(v17, v16);
      Win32FreePool(*(void **)(UserSessionState + 50704));
      *(_QWORD *)(UserSessionState + 50704) = 0LL;
      return;
    }
    v18 = PtiCurrent();
    a1[2] = (PRKEVENT)v18;
    v19 = v18;
    v20 = (_KEVENT *)*((_QWORD *)v18 + 59);
    a1[3] = v20;
    ++v20[21].Header.Lock;
    v24 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 50432);
    *((_QWORD *)v19 + 64) = v24;
    *((_QWORD *)v19 + 83) = 0LL;
    if ( !v3 )
    {
      v25 = 1;
      v27 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 37504);
      v81 = *(_QWORD *)(v27 + 72);
      v82[0] = OnPointerCursorOperation;
      if ( !v6 )
      {
        v25 = 2;
        v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 17880);
        v82[2] = OnPTPMouseOperation;
        v82[1] = v27;
      }
      v82[2 * v25 - 1] = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 50704);
      v82[2 * v25] = lambda_bbff91af9e783be4f941c140b7341766_::operator_void____cdecl___void_();
      v1 = v25 + 1;
      if ( IsCurrentSessionServiceSession() )
      {
        v39 = W32GetUserSessionState(v29, v28);
        CBaseInput::InitializeSensor(*(_QWORD *)(v39 + 3096));
        v75 = 1;
      }
      else if ( !v6 )
      {
        v75 = 1;
        v30 = W32GetUserSessionState(v29, v28);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v30 + 3096)) >= 0 )
        {
          if ( IsRemoteConnection() )
          {
            EnterCrit(1LL, 0LL);
            v35 = W32GetUserSessionState(v34, v33);
            CBaseInput::HandleTSRequest(*(_QWORD *)(v35 + 3096), 0LL);
            UserSessionSwitchLeaveCrit(v37, v36);
          }
          v38 = W32GetUserSessionState(v32, v31);
          CBaseInput::Read(*(_QWORD *)(v38 + 3096));
        }
      }
    }
    EnterCrit(1LL, 0LL);
    tagTERMINAL::SetDTEThread((__int64)a1);
    KeSetEvent(a1[5], 1, 0);
    v40 = a1[7];
    ObReferenceObjectByPointer(v40, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    UserSessionSwitchLeaveCrit(v42, v41);
    KeWaitForSingleObject(v40, WrUserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
    ObfDereferenceObject(v40);
    if ( (*(_DWORD *)a1 & 0x10) != 0 )
    {
      v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v46 + 56744),
          4u,
          0x14u,
          0x17u,
          (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
      }
      _InterlockedOr(v73, 0);
      if ( a1[1] )
      {
        xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)a1);
      }
      DestroyPendingDesktops(v19, (struct tagTERMINAL *)a1);
      v47 = a1[5];
      if ( v47 )
      {
        KeSetEvent(v47, 1, 0);
      }
      v48 = v20[21].Header.Lock-- == 1;
      if ( v48
        && !tagQ::IsAnyThreadAttached((tagQ *)v20)
        && (HIDWORD(v20[20].Header.WaitListHead.Blink) & 0x4000000) != 0 )
      {
        v76 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1178);
      }
      v49 = a1[7];
      a1[2] = 0LL;
      a1[3] = 0LL;
      if ( v49 )
      {
        ObfDereferenceObject(v49);
        a1[7] = 0LL;
      }
      tagTERMINAL::ClearDTEThread((__int64)a1);
      if ( v75 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v51 = v77;
      if ( v77 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v77);
      }
      if ( !v3 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v51, v50) + 50704) )
        {
          v76 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1198);
        }
        v54 = W32GetUserSessionState(v53, v52);
        Win32FreePool(*(void **)(v54 + 50704));
        *(_QWORD *)(v54 + 50704) = 0LL;
      }
    }
    else
    {
      ProcessInformation = 1;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      v56 = 2LL * v1;
      v82[2 * v1 - 1] = *((_QWORD *)v19 + 213);
      if ( v1 + 1 > 5 )
      {
        v76 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1218);
      }
      if ( v3 || v6 )
      {
        v57 = v1 + 1;
      }
      else
      {
        W32GetUserSessionState(v56, v55);
        v57 = v1 + 10;
      }
      LODWORD(v74) = v1 + 1;
      LOBYTE(v55) = 1;
      LegacyInputDispatcher::Initialize((__int64)v77, v55, 0LL, v57, v74, (__int64)&v81);
      if ( v57 != v1 + 1 && !v79 )
      {
        v60 = W32GetUserSessionState(v59, v58);
        CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v60 + 3096), (__int64)v77);
      }
      *((_DWORD *)v77 + 15) = v1;
      v61 = W32GetUserSessionState(v59, v58);
      if ( v3 )
      {
        *(_QWORD *)(v61 + 20352) = v77;
      }
      else
      {
        v62 = v77;
        *(_QWORD *)(v61 + 20344) = v77;
      }
      do
      {
        do
        {
          LOBYTE(v62) = 1;
        }
        while ( (unsigned int)xxxDesktopThreadWaiter((__int64)v62, 0LL) != v1 );
      }
      while ( (unsigned int)xxxHandleDesktopMessages(v19, (struct tagTERMINAL *)a1) );
      if ( a1 == (PRKEVENT *)(W32GetUserSessionState(v62, v63) + 56032) )
      {
        HYDRA_HINT(0x100000LL, v64);
      }
      a1[2] = 0LL;
      a1[3] = 0LL;
      *((_DWORD *)a1 + 8) = 0;
      v65 = *((_QWORD *)v19 + 62);
      if ( v65 )
      {
        HMAssignmentUnlock(v65 + 192);
        v66 = *(_QWORD **)(*((_QWORD *)v19 + 62) + 8LL);
        v65 = (__int64)(v66 + 3);
        if ( v66[3] )
        {
          *(_QWORD *)(*v66 + 8LL) = 0LL;
          HMAssignmentUnlock(v65);
        }
      }
      *((_QWORD *)v19 + 64) = *(_QWORD *)(W32GetUserSessionState(v65, v64) + 50432);
      if ( !v20[21].Header.Lock )
      {
        v76 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1317);
      }
      --v20[21].Header.Lock;
      if ( *((_KEVENT **)v19 + 59) != v20 )
      {
        zzzDestroyQueue((__int64)v20, (__int64)v19);
      }
      if ( v75 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v68 = v77;
      if ( v77 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v77);
      }
      v77 = 0LL;
      if ( !v3 )
      {
        v69 = W32GetUserSessionState(v68, v67);
        Win32FreePool(*(void **)(v69 + 50704));
        *(_QWORD *)(v69 + 50704) = 0LL;
      }
      ProcessInformation = 0;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      tagTERMINAL::ClearDTEThread((__int64)a1);
    }
    UserSessionSwitchLeaveCrit(v51, v50);
  }
  else
  {
    *(_DWORD *)a1 |= 8u;
    _InterlockedOr(v73, 0);
    KeSetEvent(a1[5], 1, 0);
    if ( !v3 && *(_QWORD *)(W32GetUserSessionState(v71, v70) + 50704) )
    {
      goto LABEL_85;
    }
  }
}
