/*
 * XREFs of ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 * Callers:
 *     NtMITSynthesizeMouseInput
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@PEB_K@Z
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?TestCommitMouseAndCursorPositionResult@MouseInputDataEx@CMouseProcessor@@QEBA_NW4_CommitMousePosAndMoveResult@@@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UpconvertTime
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CMouseProcessor::Extensibility_SynthesizeMouseInput(
        LARGE_INTEGER *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  char v5; // bl
  int v8; // edx
  int v9; // ecx
  __int16 v10; // ax
  __int16 v11; // dx
  __int16 v12; // ax
  bool v13; // zf
  __int16 v14; // ax
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // edi
  unsigned int v19; // ecx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 UserSessionState; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int128 v31; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h]
  _QWORD v33[5]; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter4[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-60h]
  ULONG_PTR BugCheckParameter2[16]; // [rsp+B8h] [rbp-50h] BYREF

  v5 = a3;
  if ( !IsInputThread((__int64)a1, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2228);
  }
  v8 = *(_DWORD *)(a2 + 32);
  v35 = 0LL;
  v9 = 256;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  if ( v8 || *(_DWORD *)(a2 + 36) )
  {
    v10 = *(_WORD *)(a2 + 24) & 3;
    HIDWORD(BugCheckParameter4[1]) = v8;
    WORD1(BugCheckParameter4[0]) = v10;
    LODWORD(v35) = *(_DWORD *)(a2 + 36);
    if ( (v5 & 4) != 0 )
    {
      v9 = 258;
    }
  }
  else
  {
    v9 = 264;
  }
  v11 = *(_WORD *)(a2 + 28);
  v12 = *(_WORD *)(a2 + 26) & 0xFFF;
  WORD2(BugCheckParameter4[0]) = v12;
  if ( v11 )
  {
    v13 = (v12 & 0xC00) == 0;
    v14 = HIWORD(BugCheckParameter4[0]);
    if ( !v13 )
    {
      v14 = v11;
    }
    HIWORD(BugCheckParameter4[0]) = v14;
  }
  if ( (v5 & 2) != 0 )
  {
    v9 |= 0x800u;
  }
  v15 = v9 | 0x200;
  if ( (v5 & 8) != 0 )
  {
    v15 = v9;
  }
  v16 = v15 | 0x400;
  if ( (v5 & 1) == 0 )
  {
    v16 = v15;
  }
  v17 = v16 | 0x2000;
  if ( (v5 & 0x20) == 0 )
  {
    v17 = v16;
  }
  v18 = v17 | 0x10000;
  if ( v5 >= 0 )
  {
    v18 = v17;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v18 = v18 & 0xFFFFFFF3 | 4;
  }
  v19 = *(_DWORD *)(a2 + 8);
  v20 = *(_QWORD *)(a2 + 16);
  *((_QWORD *)&v31 + 1) = *(_QWORD *)a2;
  *(_QWORD *)&v31 = 1LL;
  *(_OWORD *)&v33[1] = v31;
  v33[3] = 0LL;
  v33[0] = -1LL;
  *(_QWORD *)&v31 = UpconvertTime(v19);
  *((_QWORD *)&v31 + 1) = v20;
  v32 = v20;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
    (__int64)BugCheckParameter2,
    (__int64)BugCheckParameter4,
    &v31,
    v18 | 0x40,
    (__int64)&v33[1],
    a4,
    0LL);
  UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((ULONG_PTR)BugCheckParameter4);
    CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)BugCheckParameter4);
  }
  CMouseProcessor::SynthesizeMouse(a1, (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2, 0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v25, v24);
  v27 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v27;
  if ( v27 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v27) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v28, v29);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult((__int64)BugCheckParameter2, 4) )
  {
    return 2LL;
  }
  else
  {
    return (unsigned int)CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult(
                           (__int64)BugCheckParameter2,
                           2)
         + 1;
  }
}
