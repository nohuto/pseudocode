/*
 * XREFs of PWInsertAfter
 * Callers:
 *     ?ResolvePublicWindowAction@@YA_NPEAU_WINDOW_ACTION@@PEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@3@@Z
 *     ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?ZOrderByOwner2@@YAPEAUtagSMWP@@PEAU1@H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall PWInsertAfter(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rbx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 *v9; // rsi
  __int64 result; // rax

  v2 = a1;
  if ( !a1 || a1 == -2 || a1 == 1 || a1 == -1 )
  {
    return a1;
  }
  PtiCurrent(a1, a2);
  v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v2 >= *(_QWORD *)(v4 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v4);
  v7 = *(_DWORD *)(W32GetUserSessionState(v6) + 21080) * (unsigned int)(unsigned __int16)v2
     + *(_QWORD *)(UserSessionState + 21072);
  v9 = (__int64 *)HMPkheFromPhe(v7);
  LOWORD(v2) = HIWORD(v2) & 0x7FFF;
  if ( (HIWORD(v2) & 0x7FFF) != *(_WORD *)(v7 + 26)
    && (_WORD)v2 != 0x7FFF
    && ((_WORD)v2 || !PsGetCurrentProcessWow64Process(v8)) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v7 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v7 + 24) != 1 )
  {
    return 0LL;
  }
  result = *v9;
  if ( !*v9 || *(char *)(*(_QWORD *)(result + 40) + 19LL) < 0 || !*(_QWORD *)(result + 104) )
  {
    return 0LL;
  }
  return result;
}
