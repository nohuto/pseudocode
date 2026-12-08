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
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  PRKEVENT v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  char v46; // bl
  char v47; // r12
  __int64 v48; // rax
  _KEVENT *v49; // rcx
  bool v50; // zf
  PRKEVENT v51; // rcx
  __int64 v52; // rdx
  LegacyInputDispatcher *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned int v59; // r12d
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  LegacyInputDispatcher *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  _QWORD *v68; // rax
  __int64 v69; // rdx
  LegacyInputDispatcher *v70; // rcx
  __int64 v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 UserSessionState; // rbx
  signed __int32 v75[8]; // [rsp+8h] [rbp-99h] BYREF
  __int64 v76; // [rsp+28h] [rbp-79h]
  char v77; // [rsp+48h] [rbp-59h]
  int v78; // [rsp+4Ch] [rbp-55h]
  LegacyInputDispatcher *v79; // [rsp+50h] [rbp-51h] BYREF
  int ProcessInformation; // [rsp+58h] [rbp-49h] BYREF
  int v81; // [rsp+5Ch] [rbp-45h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-41h] BYREF
  __int64 v83; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v84[9]; // [rsp+80h] [rbp-21h]

  v1 = 0;
  v77 = 0;
  v79 = 0LL;
  DestinationString = 0LL;
  memset_0(&v83, 0, 0x50uLL);
  v3 = *(_DWORD *)a1 & 2;
  v6 = *(_DWORD *)(W32GetUserSessionState(v5, v4) + 20272);
  v81 = v6;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), v3 != 0 ? 12 : 16);
  if ( !v3 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 50704) )
    {
      v78 = 0x20000;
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
    if ( (int)LegacyInputDispatcher::Create((__int64)&v79) < 0 )
    {
      *(_DWORD *)a1 |= 8u;
      _InterlockedOr(v75, 0);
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
      v83 = *(_QWORD *)(v27 + 72);
      v84[0] = OnPointerCursorOperation;
      if ( !v6 )
      {
        v25 = 2;
        v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 17880);
        v84[2] = OnPTPMouseOperation;
        v84[1] = v27;
      }
      v84[2 * v25 - 1] = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 50704);
      v84[2 * v25] = lambda_bbff91af9e783be4f941c140b7341766_::operator_void____cdecl___void_();
      v1 = v25 + 1;
      if ( IsCurrentSessionServiceSession() )
      {
        v41 = W32GetUserSessionState(v29, v28);
        CBaseInput::InitializeSensor(*(_QWORD *)(v41 + 3096));
        v77 = 1;
      }
      else if ( !v6 )
      {
        v77 = 1;
        v30 = W32GetUserSessionState(v29, v28);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v30 + 3096)) >= 0 )
        {
          if ( IsRemoteConnection(v32, v31) )
          {
            EnterCrit(1LL, 0LL);
            v37 = W32GetUserSessionState(v36, v35);
            CBaseInput::HandleTSRequest(*(_QWORD *)(v37 + 3096), 0LL);
            UserSessionSwitchLeaveCrit(v39, v38);
          }
          v40 = W32GetUserSessionState(v34, v33);
          CBaseInput::Read(*(_QWORD *)(v40 + 3096));
        }
      }
    }
    EnterCrit(1LL, 0LL);
    tagTERMINAL::SetDTEThread((__int64)a1);
    KeSetEvent(a1[5], 1, 0);
    v42 = a1[7];
    ObReferenceObjectByPointer(v42, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    UserSessionSwitchLeaveCrit(v44, v43);
    KeWaitForSingleObject(v42, WrUserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
    ObfDereferenceObject(v42);
    if ( (*(_DWORD *)a1 & 0x10) != 0 )
    {
      v46 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v45);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v46,
          v47,
          *(void **)(v48 + 56744),
          4u,
          0x14u,
          0x17u,
          (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
      }
      _InterlockedOr(v75, 0);
      if ( a1[1] )
      {
        xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)a1);
      }
      DestroyPendingDesktops(v19, (struct tagTERMINAL *)a1);
      v49 = a1[5];
      if ( v49 )
      {
        KeSetEvent(v49, 1, 0);
      }
      v50 = v20[21].Header.Lock-- == 1;
      if ( v50
        && !tagQ::IsAnyThreadAttached((tagQ *)v20)
        && (HIDWORD(v20[20].Header.WaitListHead.Blink) & 0x4000000) != 0 )
      {
        v78 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1178);
      }
      v51 = a1[7];
      a1[2] = 0LL;
      a1[3] = 0LL;
      if ( v51 )
      {
        ObfDereferenceObject(v51);
        a1[7] = 0LL;
      }
      tagTERMINAL::ClearDTEThread((__int64)a1);
      if ( v77 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v53 = v79;
      if ( v79 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v79);
      }
      if ( !v3 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v53, v52) + 50704) )
        {
          v78 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1198);
        }
        v56 = W32GetUserSessionState(v55, v54);
        Win32FreePool(*(void **)(v56 + 50704));
        *(_QWORD *)(v56 + 50704) = 0LL;
      }
    }
    else
    {
      ProcessInformation = 1;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      v58 = 2LL * v1;
      v84[2 * v1 - 1] = *((_QWORD *)v19 + 213);
      if ( v1 + 1 > 5 )
      {
        v78 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1218);
      }
      if ( v3 || v6 )
      {
        v59 = v1 + 1;
      }
      else
      {
        W32GetUserSessionState(v58, v57);
        v59 = v1 + 10;
      }
      LODWORD(v76) = v1 + 1;
      LOBYTE(v57) = 1;
      LegacyInputDispatcher::Initialize((__int64)v79, v57, 0LL, v59, v76, (__int64)&v83);
      if ( v59 != v1 + 1 && !v81 )
      {
        v62 = W32GetUserSessionState(v61, v60);
        CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v62 + 3096), (__int64)v79);
      }
      *((_DWORD *)v79 + 15) = v1;
      v63 = W32GetUserSessionState(v61, v60);
      if ( v3 )
      {
        *(_QWORD *)(v63 + 20352) = v79;
      }
      else
      {
        v64 = v79;
        *(_QWORD *)(v63 + 20344) = v79;
      }
      do
      {
        do
        {
          LOBYTE(v64) = 1;
        }
        while ( (unsigned int)xxxDesktopThreadWaiter((__int64)v64, 0LL) != v1 );
      }
      while ( (unsigned int)xxxHandleDesktopMessages(v19, (struct tagTERMINAL *)a1) );
      if ( a1 == (PRKEVENT *)(W32GetUserSessionState(v64, v65) + 56032) )
      {
        HYDRA_HINT(0x100000LL, v66);
      }
      a1[2] = 0LL;
      a1[3] = 0LL;
      *((_DWORD *)a1 + 8) = 0;
      v67 = *((_QWORD *)v19 + 62);
      if ( v67 )
      {
        HMAssignmentUnlock(v67 + 192);
        v68 = *(_QWORD **)(*((_QWORD *)v19 + 62) + 8LL);
        v67 = (__int64)(v68 + 3);
        if ( v68[3] )
        {
          *(_QWORD *)(*v68 + 8LL) = 0LL;
          HMAssignmentUnlock(v67);
        }
      }
      *((_QWORD *)v19 + 64) = *(_QWORD *)(W32GetUserSessionState(v67, v66) + 50432);
      if ( !v20[21].Header.Lock )
      {
        v78 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1317);
      }
      --v20[21].Header.Lock;
      if ( *((_KEVENT **)v19 + 59) != v20 )
      {
        zzzDestroyQueue((__int64)v20, (__int64)v19);
      }
      if ( v77 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v70 = v79;
      if ( v79 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v79);
      }
      v79 = 0LL;
      if ( !v3 )
      {
        v71 = W32GetUserSessionState(v70, v69);
        Win32FreePool(*(void **)(v71 + 50704));
        *(_QWORD *)(v71 + 50704) = 0LL;
      }
      ProcessInformation = 0;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      tagTERMINAL::ClearDTEThread((__int64)a1);
    }
    UserSessionSwitchLeaveCrit(v53, v52);
  }
  else
  {
    *(_DWORD *)a1 |= 8u;
    _InterlockedOr(v75, 0);
    KeSetEvent(a1[5], 1, 0);
    if ( !v3 && *(_QWORD *)(W32GetUserSessionState(v73, v72) + 50704) )
    {
      goto LABEL_85;
    }
  }
}
