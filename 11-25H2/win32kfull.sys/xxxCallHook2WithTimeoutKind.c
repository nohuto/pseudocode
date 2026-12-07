/*
 * XREFs of ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     EditionKeyEventLLHook
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     xxxCallMouseHook
 * Callees:
 *     ??0DispatchScope@LowLevelHookAccounting@@QEAA@XZ
 *     ??1DispatchScope@LowLevelHookAccounting@@QEAA@XZ
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall xxxCallHook2WithTimeoutKind(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int a5,
        char a6)
{
  unsigned int v8; // ebp
  __int64 v11; // rbx
  LARGE_INTEGER *v12; // [rsp+40h] [rbp+8h] BYREF

  v8 = a2;
  v12 = *(LARGE_INTEGER **)(W32GetUserSessionState(a1, a2) + 43512);
  LockRefactorStagingAssertAny((PERESOURCE *)&v12);
  if ( !a1 )
  {
    return 0LL;
  }
  if ( !(unsigned int)Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline()
    || (unsigned int)(*(_DWORD *)(a1 + 48) - 13) > 1 )
  {
    return xxxCallHook2Core(a1, v8, a3, a4, a5, a6);
  }
  LowLevelHookAccounting::DispatchScope::DispatchScope((LowLevelHookAccounting::DispatchScope *)&v12);
  v11 = xxxCallHook2Core(a1, v8, a3, a4, a5, a6);
  LowLevelHookAccounting::DispatchScope::~DispatchScope(&v12);
  return v11;
}
