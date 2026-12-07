/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 * Callers:
 *     ??0MaybeEnterLeaveCrit@@QEAA@_N@Z
 *     ??0MaybeEnterLeaveCritSharedOnly@@QEAA@_N@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 *     NtMITSynthesizeKeyboardInput
 *     NtMITUpdateInputGlobals
 *     NtUserCitSetInfo
 *     NtUserClipCursor
 *     NtUserConfigureActivationObject
 *     NtUserCreateActivationObject
 *     NtUserCreateSystemThreads
 *     NtUserDestroyActivationObject
 *     NtUserDownlevelTouchpad
 *     NtUserEnableMouseInPointer
 *     NtUserInjectKeyboardInput
 *     NtUserLockCursor
 *     NtUserRegisterLogonProcess
 *     NtUserRegisterSessionPort
 *     NtUserRegisterTouchPadCapable
 *     NtUserReportInertia
 *     NtUserSetManipulationInputTarget
 *     NtUserSetProcessDpiAwarenessContext
 *     NtUserToUnicodeEx
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserEnterUserCritSecShared
 *     UserSessionSwitchEnterCrit
 * Callees:
 *     EtwTraceAcquiredExclusiveUserCrit
 *     EtwTraceAcquireExclusiveUserCrit
 */

void __fastcall _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
        struct _FAST_ERESOURCE *a1,
        struct _W32THREADNONPAGED *a2,
        unsigned __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8

  EtwTraceAcquireExclusiveUserCrit((__int64)a1, (__int64)a2, a3);
  LOBYTE(v5) = 1;
  ExAcquireFastResourceExclusive((__int64)a1, (__int64)a2 + 32, v5);
  *((_DWORD *)a2 + 6) = *((_DWORD *)a2 + 6) & 0xFFFFFFF3 | 8;
  EtwTraceAcquiredExclusiveUserCrit(v7, v6, v8);
}
