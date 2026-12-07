/*
 * XREFs of ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsPrimaryDown@CPointerInfoNode@@QEBAHXZ
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     ApiSetEditionTouchSetForegroundCheckNoActivate
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::ProcessPrimaryDown(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned __int8 a3)
{
  int v3; // r15d
  char v6; // bl
  char v7; // dl
  char v8; // r8
  struct CEResourceLock *v9; // r12
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // ebp
  unsigned __int64 v15; // rdi
  CTouchProcessor *v16; // rcx
  __int64 v17; // rax
  char v18; // di
  char v19; // si
  __int64 UserSessionState; // rax
  char v21; // dl
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // di
  char v25; // si
  __int64 v26; // rax
  char v27; // dl
  __int64 v28; // rdx
  char v29; // di
  char v30; // si
  __int64 v31; // rax
  char v32; // dl
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // di
  char v36; // si
  __int64 v37; // rax
  char v38; // dl
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  char v44; // dl
  PERESOURCE *v45[6]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v46[120]; // [rsp+70h] [rbp-78h] BYREF

  v3 = a3;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xB5u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v9 = (struct CEResourceLock *)(this + 4);
  v10 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6752);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(this, *((_DWORD *)a2 + 10)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6753);
  }
  if ( (*((_DWORD *)a2 + 57) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6754);
  }
  v13 = *((unsigned int *)a2 + 12);
  v14 = 0;
  v15 = *((_QWORD *)a2 + 30);
  if ( (_DWORD)v13 )
  {
    do
    {
      if ( v15 >= *((_QWORD *)a2 + 30) + 480 * v13 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6766);
      }
      if ( *(_QWORD *)(v15 + 16)
        && (unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v15)
        && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                           v16,
                           a2,
                           (const struct CPointerInfoNode *)v15,
                           v3) )
      {
        break;
      }
      v13 = *((unsigned int *)a2 + 12);
      v15 += 480LL;
      ++v14;
    }
    while ( v14 < (unsigned int)v13 );
    v10 = 0;
  }
  v17 = *((unsigned int *)a2 + 12);
  if ( v14 == (_DWORD)v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(UserSessionState + 56728),
        4u,
        4u,
        0xB6u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v21 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xB7u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    return 0LL;
  }
  if ( v15 >= *((_QWORD *)a2 + 30) + 480 * v17 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6802);
  }
  if ( !(unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v15) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6803);
  }
  if ( !*(_QWORD *)(v15 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6804);
  }
  if ( (*(_DWORD *)v15 & 0x1000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v24 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 56728),
        2u,
        4u,
        0xB8u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v27 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v27 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xB9u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(v15 + 444) )
  {
    v28 = *(_QWORD *)(v15 + 192);
    if ( !v28 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v29 = 0;
      }
      v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v23);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 56728),
          2u,
          4u,
          0xBAu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v32 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v6 = 0;
      }
      if ( v32 || v6 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v6,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xBBu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      return 0LL;
    }
    if ( !CInputDest::IsEqualByWindowHandle(v15 + 352, v28, 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v35 = 0;
      }
      v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 56728),
          2u,
          4u,
          0xBCu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v38 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v6 = 0;
      }
      if ( v38 || v6 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v38,
          v6,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xBDu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      return 0LL;
    }
    v10 = 1;
    if ( (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)v15)
      && !CInputDest::DoesBelongToForeground((CInputDest *)(v15 + 352), 1LL, v40) )
    {
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v46, (struct CInputDest *)(v15 + 352));
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive((CInpUnlockGuardExclusive *)v45, v9, 0LL);
      v10 = ApiSetEditionTouchSetForegroundCheckNoActivate(v15 + 352, v41, v42, v43);
      CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v45);
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v46);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v44 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v44 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v44,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xBEu,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  return v10;
}
