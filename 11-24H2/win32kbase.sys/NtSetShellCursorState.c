/*
 * XREFs of NtSetShellCursorState
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckCapability@UIPrivilegeIsolation@@YAJPEBG@Z
 *     ?SendCursorAngleToISM@CMouseProcessor@@QEBAXXZ
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?SetShellContentOrientation@Mouse@InputTraceLogging@@SAXW4DISPLAYCONFIG_ROTATION@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     IsShellProcess
 *     memmove
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtSetShellCursorState(__int64 a1, _BYTE *a2, unsigned int a3)
{
  __int64 v3; // r15
  enum DISPLAYCONFIG_ROTATION v4; // r14d
  struct tagRECT *v5; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ebx
  ULONG v13; // ecx
  __int64 v14; // rbx
  __int64 UserSessionState; // rsi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // r8
  CMouseProcessor *MouseProcessor; // rax
  void *Src; // [rsp+68h] [rbp+10h]

  Src = a2;
  v3 = a3;
  v4 = (int)a1;
  v5 = 0LL;
  if ( !gbOSTestSigningEnabled )
  {
    v6 = UIPrivilegeIsolation::CheckCapability(L"shellExperienceComposer", (const unsigned __int16 *)a2);
    if ( v6 < 0 )
    {
      v8 = v6;
LABEL_31:
      v12 = 0;
      v13 = RtlNtStatusToDosError(v8);
      goto LABEL_32;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    a2 = (_BYTE *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      a1 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      a2 = (_BYTE *)(a1 & CurrentProcessWin32Process);
    }
    if ( (a2[808] & 0x30) == 0 )
    {
      v10 = PsGetCurrentProcessWin32Process(a1);
      v11 = v10;
      if ( v10 )
      {
        v11 = -(__int64)(*(_QWORD *)v10 != 0LL) & v10;
      }
      if ( !(unsigned int)IsShellProcess(v11) )
      {
        v12 = 0;
        v13 = 5;
LABEL_32:
        UserSetLastError(v13);
        goto LABEL_33;
      }
    }
  }
  if ( (unsigned int)(v4 - 1) > 3 )
  {
LABEL_12:
    v12 = 0;
    v13 = 87;
    goto LABEL_32;
  }
  if ( (_DWORD)v3 )
  {
    v14 = 16 * v3;
    if ( (unsigned __int64)(16 * v3) > 0xFFFFFFFF )
    {
      goto LABEL_12;
    }
    if ( (unsigned int)v14 >= 0x2710000
      || (v5 = (struct tagRECT *)Win32AllocPoolWithQuotaZInitImpl(a1, (unsigned int)v14, 1668506453LL)) == 0LL )
    {
      v12 = 0;
      v13 = 8;
      goto LABEL_32;
    }
    if ( v14 && ((unsigned __int8)Src & (PsGetCurrentProcessWow64Process() == 0 ? 3 : 0)) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    memmove(v5, Src, (unsigned int)v14);
  }
  else if ( Src )
  {
    goto LABEL_12;
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  v12 = 1;
  v16 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v16;
  if ( v16 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v16) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v17, v19);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v20 = W32GetUserSessionState(v18, v17);
  v23 = CCursorClip::SetShellClip(*(CCursorClip **)(v20 + 37424), v5, v3);
  if ( v23 >= 0 )
  {
    MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(v22, v21, v24);
    if ( MouseProcessor )
    {
      *((_DWORD *)MouseProcessor + 882) = v4;
      CMouseProcessor::SendCursorAngleToISM(MouseProcessor);
      InputTraceLogging::Mouse::SetShellContentOrientation(v4);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v24);
  if ( v23 < 0 )
  {
    v8 = v23;
    goto LABEL_31;
  }
LABEL_33:
  if ( !v12 && v5 )
  {
    GreDeleteFastMutex((char *)v5);
  }
  return v12;
}
