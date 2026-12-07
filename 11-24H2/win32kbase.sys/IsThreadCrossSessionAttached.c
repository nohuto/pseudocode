/*
 * XREFs of IsThreadCrossSessionAttached
 * Callers:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??0MaybeEnterLeaveCrit@@QEAA@_N@Z
 *     ??0MaybeEnterLeaveCritSharedOnly@@QEAA@_N@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserEnterUserCritSecShared
 *     UserSessionSwitchEnterCrit
 * Callees:
 *     <none>
 */

_BOOL8 IsThreadCrossSessionAttached()
{
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  if ( !(unsigned __int8)KeIsAttachedProcess() )
  {
    return 0LL;
  }
  CurrentProcess = PsGetCurrentProcess();
  ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  return ProcessSessionId != (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess);
}
