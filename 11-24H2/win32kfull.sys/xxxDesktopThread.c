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
  __int64 v4; // rcx
  int v5; // r12d
  __int64 v6; // rcx
  __int64 KernelEvent; // rbx
  __int64 v8; // rcx
  const WCHAR *v9; // rdx
  const wchar_t *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rax
  struct tagTHREADINFO *v16; // r15
  _KEVENT *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // r13d
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  PRKEVENT v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  char v35; // bl
  char v36; // r12
  __int64 v37; // rax
  _KEVENT *v38; // rcx
  bool v39; // zf
  PRKEVENT v40; // rcx
  __int64 v41; // rdx
  LegacyInputDispatcher *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned int v47; // r12d
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  LegacyInputDispatcher *v51; // rcx
  __int64 v52; // rcx
  _QWORD *v53; // rax
  LegacyInputDispatcher *v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rcx
  __int64 UserSessionState; // rbx
  signed __int32 v58[8]; // [rsp+8h] [rbp-99h] BYREF
  __int64 v59; // [rsp+28h] [rbp-79h]
  char v60; // [rsp+48h] [rbp-59h]
  int v61; // [rsp+4Ch] [rbp-55h]
  LegacyInputDispatcher *v62; // [rsp+50h] [rbp-51h] BYREF
  int ProcessInformation; // [rsp+58h] [rbp-49h] BYREF
  int v64; // [rsp+5Ch] [rbp-45h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-41h] BYREF
  __int64 v66; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v67[9]; // [rsp+80h] [rbp-21h]

  v1 = 0;
  v60 = 0;
  v62 = 0LL;
  DestinationString = 0LL;
  memset_0(&v66, 0, 0x50uLL);
  v3 = *(_DWORD *)a1 & 2;
  v5 = *(_DWORD *)(W32GetUserSessionState(v4) + 20272);
  v64 = v5;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), v3 != 0 ? 12 : 16);
  if ( !v3 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v6) + 50704) )
    {
      v61 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 955);
    }
    KernelEvent = CreateKernelEvent(1LL, 0LL);
    *(_QWORD *)(W32GetUserSessionState(v8) + 50704) = KernelEvent;
  }
  v9 = L"IO_DT";
  if ( v3 )
  {
    v9 = L"NOIO_DT";
  }
  RtlInitUnicodeString(&DestinationString, v9);
  v10 = L"Win32k Desktop Thread (IO_DT)";
  if ( v3 )
  {
    v10 = L"Win32k Desktop Thread (NOIO_DT)";
  }
  SetThreadName(-2LL, (__int64)v10);
  if ( (int)InitSystemThread((__int64)&DestinationString) >= 0
    && (v3 || *(_QWORD *)(W32GetUserSessionState(v11) + 50704)) )
  {
    if ( (int)LegacyInputDispatcher::Create((__int64)&v62) < 0 )
    {
      *(_DWORD *)a1 |= 8u;
      _InterlockedOr(v58, 0);
      KeSetEvent(a1[5], 1, 0);
      if ( v3 )
      {
        return;
      }
LABEL_85:
      UserSessionState = W32GetUserSessionState(v14);
      Win32FreePool(*(void **)(UserSessionState + 50704));
      *(_QWORD *)(UserSessionState + 50704) = 0LL;
      return;
    }
    v15 = PtiCurrent(v13, v12);
    a1[2] = (PRKEVENT)v15;
    v16 = v15;
    v17 = (_KEVENT *)*((_QWORD *)v15 + 59);
    a1[3] = v17;
    ++v17[21].Header.Lock;
    v19 = *(_QWORD *)(W32GetUserSessionState(v18) + 50432);
    *((_QWORD *)v16 + 64) = v19;
    *((_QWORD *)v16 + 83) = 0LL;
    if ( !v3 )
    {
      v20 = 1;
      v21 = *(_QWORD *)(W32GetUserSessionState(v19) + 37504);
      v66 = *(_QWORD *)(v21 + 72);
      v67[0] = OnPointerCursorOperation;
      if ( !v5 )
      {
        v20 = 2;
        v21 = *(_QWORD *)(W32GetUserSessionState(v21) + 17880);
        v67[2] = OnPTPMouseOperation;
        v67[1] = v21;
      }
      v67[2 * v20 - 1] = *(_QWORD *)(W32GetUserSessionState(v21) + 50704);
      v67[2 * v20] = lambda_bbff91af9e783be4f941c140b7341766_::operator_void____cdecl___void_();
      v1 = v20 + 1;
      if ( IsCurrentSessionServiceSession() )
      {
        v31 = W32GetUserSessionState(v22);
        CBaseInput::InitializeSensor(*(_QWORD *)(v31 + 3096));
        v60 = 1;
      }
      else if ( !v5 )
      {
        v60 = 1;
        v23 = W32GetUserSessionState(v22);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v23 + 3096)) >= 0 )
        {
          if ( IsRemoteConnection(v24) )
          {
            EnterCrit(1LL, 0LL);
            v27 = W32GetUserSessionState(v26);
            CBaseInput::HandleTSRequest(*(_QWORD *)(v27 + 3096), 0LL);
            UserSessionSwitchLeaveCrit(v29, v28);
          }
          v30 = W32GetUserSessionState(v25);
          CBaseInput::Read(*(_QWORD *)(v30 + 3096));
        }
      }
    }
    EnterCrit(1LL, 0LL);
    tagTERMINAL::SetDTEThread((__int64)a1);
    KeSetEvent(a1[5], 1, 0);
    v32 = a1[7];
    ObReferenceObjectByPointer(v32, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    UserSessionSwitchLeaveCrit(v34, v33);
    KeWaitForSingleObject(v32, WrUserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
    ObfDereferenceObject(v32);
    if ( (*(_DWORD *)a1 & 0x10) != 0 )
    {
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 56744),
          4u,
          0x14u,
          0x17u,
          (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
      }
      _InterlockedOr(v58, 0);
      if ( a1[1] )
      {
        xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)a1);
      }
      DestroyPendingDesktops(v16, (struct tagTERMINAL *)a1);
      v38 = a1[5];
      if ( v38 )
      {
        KeSetEvent(v38, 1, 0);
      }
      v39 = v17[21].Header.Lock-- == 1;
      if ( v39
        && !tagQ::IsAnyThreadAttached((tagQ *)v17)
        && (HIDWORD(v17[20].Header.WaitListHead.Blink) & 0x4000000) != 0 )
      {
        v61 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1178);
      }
      v40 = a1[7];
      a1[2] = 0LL;
      a1[3] = 0LL;
      if ( v40 )
      {
        ObfDereferenceObject(v40);
        a1[7] = 0LL;
      }
      tagTERMINAL::ClearDTEThread((__int64)a1);
      if ( v60 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v42 = v62;
      if ( v62 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v62);
      }
      if ( !v3 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v42) + 50704) )
        {
          v61 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1198);
        }
        v44 = W32GetUserSessionState(v43);
        Win32FreePool(*(void **)(v44 + 50704));
        *(_QWORD *)(v44 + 50704) = 0LL;
      }
    }
    else
    {
      ProcessInformation = 1;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      v46 = 2LL * v1;
      v67[2 * v1 - 1] = *((_QWORD *)v16 + 213);
      if ( v1 + 1 > 5 )
      {
        v61 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1218);
      }
      if ( v3 || v5 )
      {
        v47 = v1 + 1;
      }
      else
      {
        W32GetUserSessionState(v46);
        v47 = v1 + 10;
      }
      LODWORD(v59) = v1 + 1;
      LOBYTE(v45) = 1;
      LegacyInputDispatcher::Initialize((__int64)v62, v45, 0LL, v47, v59, (__int64)&v66);
      if ( v47 != v1 + 1 && !v64 )
      {
        v49 = W32GetUserSessionState(v48);
        CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v49 + 3096), (__int64)v62);
      }
      *((_DWORD *)v62 + 15) = v1;
      v50 = W32GetUserSessionState(v48);
      if ( v3 )
      {
        *(_QWORD *)(v50 + 20352) = v62;
      }
      else
      {
        v51 = v62;
        *(_QWORD *)(v50 + 20344) = v62;
      }
      do
      {
        do
        {
          LOBYTE(v51) = 1;
        }
        while ( (unsigned int)xxxDesktopThreadWaiter((__int64)v51, 0LL) != v1 );
      }
      while ( (unsigned int)xxxHandleDesktopMessages(v16, (struct tagTERMINAL *)a1) );
      if ( a1 == (PRKEVENT *)(W32GetUserSessionState(v51) + 56032) )
      {
        HYDRA_HINT(0x100000LL);
      }
      a1[2] = 0LL;
      a1[3] = 0LL;
      *((_DWORD *)a1 + 8) = 0;
      v52 = *((_QWORD *)v16 + 62);
      if ( v52 )
      {
        HMAssignmentUnlock(v52 + 192);
        v53 = *(_QWORD **)(*((_QWORD *)v16 + 62) + 8LL);
        v52 = (__int64)(v53 + 3);
        if ( v53[3] )
        {
          *(_QWORD *)(*v53 + 8LL) = 0LL;
          HMAssignmentUnlock(v52);
        }
      }
      *((_QWORD *)v16 + 64) = *(_QWORD *)(W32GetUserSessionState(v52) + 50432);
      if ( !v17[21].Header.Lock )
      {
        v61 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1317);
      }
      --v17[21].Header.Lock;
      if ( *((_KEVENT **)v16 + 59) != v17 )
      {
        zzzDestroyQueue((__int64)v17, (__int64)v16);
      }
      if ( v60 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v54 = v62;
      if ( v62 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v62);
      }
      v62 = 0LL;
      if ( !v3 )
      {
        v55 = W32GetUserSessionState(v54);
        Win32FreePool(*(void **)(v55 + 50704));
        *(_QWORD *)(v55 + 50704) = 0LL;
      }
      ProcessInformation = 0;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      tagTERMINAL::ClearDTEThread((__int64)a1);
    }
    UserSessionSwitchLeaveCrit(v42, v41);
  }
  else
  {
    *(_DWORD *)a1 |= 8u;
    _InterlockedOr(v58, 0);
    KeSetEvent(a1[5], 1, 0);
    if ( !v3 && *(_QWORD *)(W32GetUserSessionState(v56) + 50704) )
    {
      goto LABEL_85;
    }
  }
}
