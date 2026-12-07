/*
 * XREFs of ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxVideoPortCalloutThread
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsPowerOnGdiSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0tt_EtwWriteTransfer
 *     PowerOnGdi
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall xxxWaitForVideoPortCalloutReady(__int64 a1, __int64 a2, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  char v4; // si
  char v5; // di
  ULONG v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 UserSessionState; // rax
  __int64 WaitMode; // [rsp+20h] [rbp-38h]
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF

  *(_OWORD *)Object = 0LL;
  v4 = a2;
  v5 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(WaitMode) = (unsigned __int8)a2;
    McTemplateK0tt_EtwWriteTransfer(a1, a2, (__int64)a3, (unsigned __int8)a1, WaitMode);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = 0;
      if ( *(_BYTE *)(W32GetUserGdiSessionState(a1) + 1) )
      {
        v6 = 1;
        v8 = *(_QWORD *)(W32GetUserGdiSessionState(v8) + 8);
        Object[0] = (PVOID)v8;
      }
      if ( v5
        && (int)IsxxxSetCsrssThreadDesktopSupported(v8, v7, v9, v10) >= 0
        && !*(_QWORD *)(W32GetUserSessionState(v8, v7) + 20328) )
      {
        UserSessionState = W32GetUserSessionState(v8, v7);
        v8 = v6++;
        Object[v8] = *(PVOID *)(UserSessionState + 19896);
      }
      if ( !v6 )
      {
        break;
      }
      UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
      KeWaitForMultipleObjects(v6, Object, WaitAll, WrUserRequest, 0, 0, 0LL, 0LL);
      v5 = 0;
      v13 = W32GetUserSessionState(v12, v11);
      v14 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v13,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v13 + 16) = v14;
      if ( v14 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v14) )
      {
        DestroySharedUserCritDeferredUnlockList(v13 + 20872, v15, v16);
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v13 + 20928));
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v13 + 20912));
      }
    }
    if ( !v4 || *(_DWORD *)(W32GetUserGdiSessionState(v8) + 28) || (int)IsPowerOnGdiSupported(v8, v17, v18, v19) < 0 )
    {
      break;
    }
    PowerOnGdi((__int64)a3, 1LL, 3LL, v20);
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v8, &StopWaitForVideoPortCalloutReady, &W32kControlGuid);
  }
}
