/*
 * XREFs of PhkFirstValid
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     EditionKeyEventLLHook
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHook
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     xxxCallMouseHook
 *     xxxPointerCallHook
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     PhkNextValid
 */

__int64 __fastcall PhkFirstValid(__int64 a1, int a2)
{
  __int64 v2; // rsi
  _ERESOURCE *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v2 = a2;
  v4 = *(_ERESOURCE **)(W32GetUserSessionState() + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState() + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v6, v5) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v8, v7)
     || ExIsResourceAcquiredExclusiveLite(v4) != 1 && !ExIsResourceAcquiredSharedLite(v4)) )
  {
    __int2c();
  }
  v9 = *(_QWORD *)(a1 + 8 * v2 + 976);
  if ( (v9 || (v9 = *(_QWORD *)(*(_QWORD *)(a1 + 512) + 8 * v2 + 48)) != 0) && (*(_DWORD *)(v9 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v9);
  }
  return v9;
}
