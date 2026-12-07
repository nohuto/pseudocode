/*
 * XREFs of NtUserChangeDisplaySettings
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvLogDiagDisplayChange
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxUserChangeDisplaySettings
 */

__int64 __fastcall NtUserChangeDisplaySettings(_OWORD *a1, void *a2, unsigned int a3, void *a4)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // ebx
  struct tagTHREADINFO *v20; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v22; // rcx
  char v23; // al
  char v24; // bl
  int v25; // ecx
  _DWORD v27[4]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v28[8]; // [rsp+50h] [rbp-28h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v29; // [rsp+58h] [rbp-20h]

  v28[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v28, 0LL, 0x1Au, 0);
  v8 = v29;
  UserSessionState = W32GetUserSessionState(v10, v9);
  v12 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v12;
  if ( v12 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v13, v15);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v14) + 32) )
  {
    v20 = PtiCurrent();
    IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
    v22 = *((_QWORD *)v20 + 58);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v23 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (UIPrivilegeIsolation *)((v22 + 296) & -(__int64)(v22 != 0)),
              (const struct UIPIAccessor *)0x2000);
    }
    else
    {
      v27[1] = -1;
      v27[0] = 0x2000;
      v27[2] = 0;
      v23 = UIPrivilegeIsolation::CheckAccess(
              (const struct tagUIPI_INFO *)(v22 + 296),
              (const struct tagUIPI_INFO *)v27,
              0);
    }
    v24 = v23;
    if ( tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v20 + 58), 0x10u) && v24 )
    {
      if ( (a3 & 0x8000000) != 0 )
      {
        v25 = 87;
LABEL_14:
        v19 = -1;
        UserSetLastError(v25);
        goto LABEL_16;
      }
    }
    else if ( a3 != 34 )
    {
      v25 = 5;
      goto LABEL_14;
    }
    DrvLogDiagDisplayChange(0LL, 8);
    v19 = xxxUserChangeDisplaySettings(a1, a2, 0LL, a3, a4, UserMode, v8);
    goto LABEL_16;
  }
  v19 = -1;
LABEL_16:
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v28);
  return v19;
}
