/*
 * XREFs of ?PreUninitialize@CMouseSensor@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMouseProcessor@@QEAAPEAXI@Z
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_301098296__private_IsEnabledDeviceUsageNoInline
 *     isInputVirtualizationEnabled
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall CMouseSensor::PreUninitialize(CMouseSensor *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  CMouseProcessor *v9; // rbx
  _EX_RUNDOWN_REF *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8

  if ( isInputVirtualizationEnabled((__int64)this, a2) )
  {
    CIVChannel::Uninitialize((CMouseSensor *)((char *)this + 1264), v3, v4);
  }
  IsEnabledDeviceUsageNoInline = Feature_301098296__private_IsEnabledDeviceUsageNoInline();
  v9 = (CMouseProcessor *)*((_QWORD *)this + 166);
  if ( IsEnabledDeviceUsageNoInline )
  {
    *((_QWORD *)this + 166) = 0LL;
    UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
    v10 = (_EX_RUNDOWN_REF *)((char *)this + 1336);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)this + 167);
    UserSessionState = W32GetUserSessionState(v12, v11);
    v14 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v14;
    if ( v14 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v14) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v15, v16);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
    if ( v9 )
    {
      CMouseProcessor::`scalar deleting destructor'(v9);
    }
    ExReInitializeRundownProtection(v10);
  }
  else
  {
    if ( v9 )
    {
      CMouseProcessor::`scalar deleting destructor'(*((CMouseProcessor **)this + 166));
    }
    *((_QWORD *)this + 166) = 0LL;
  }
}
