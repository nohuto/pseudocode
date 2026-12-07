/*
 * XREFs of ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 * Callers:
 *     xxxUserProcessCallout
 * Callees:
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?UserProcessImmersiveType@@YAJPEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@PEAXPEAW4_PROCESS_IMMERSIVE_TYPE@@PEAKPEAU_PS_PKG_CLAIM@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroyProcessInfo
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInitProcessInfo
 */

__int64 __fastcall xxxUserProcessInitCallout(struct _W32PROCESS *a1, PEPROCESS *a2)
{
  char v2; // si
  PACCESS_TOKEN v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int inited; // ebp
  __int64 UserSessionState; // rbp
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct tagPROCESSINFO *v14; // rdx
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  __int64 v17; // r8
  char v18; // bl
  __int64 v19; // rax
  PVOID v20; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+70h] [rbp+18h] BYREF
  struct _PS_PKG_CLAIM v22; // [rsp+78h] [rbp+20h] BYREF

  v21 = 0;
  v2 = 1;
  LODWORD(v20) = 0;
  v22 = 0LL;
  if ( *((_BYTE *)a1 + 1204) == 1 )
  {
    return 1073741851LL;
  }
  v6 = PsReferencePrimaryToken(a2[2]);
  if ( !v6 )
  {
    return 3221225596LL;
  }
  inited = UserProcessImmersiveType(
             (struct _WIN32_PROCESS_CALLOUT_PARAMETERS *)a2,
             v6,
             (enum _PROCESS_IMMERSIVE_TYPE *)&v21,
             &v20,
             &v22);
  if ( inited >= 0 )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v11;
    if ( v11 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v11) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v12, v13);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
    inited = xxxInitProcessInfo(a1, v6, v21, (unsigned int)v20, (__int64)&v22);
    PsDereferencePrimaryToken(v6);
    if ( inited >= 0 )
    {
      Win32JobObject::HandleConvertToGui(a1, v14);
    }
    else if ( (unsigned int)DestroyProcessInfo(a1) )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v2 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v2,
          v18,
          *(void **)(v19 + 56728),
          2u,
          0xEu,
          0x21u,
          (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
      }
    }
    UserSessionSwitchLeaveCritWithNonPaged((__int64)v16, v15, v17);
  }
  else
  {
    PsDereferencePrimaryToken(v6);
  }
  return (unsigned int)inited;
}
