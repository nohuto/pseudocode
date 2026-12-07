/*
 * XREFs of UpdateTPCurrentActiveState
 * Callers:
 *     _GetPrecisionTouchPadConfiguration
 *     _SetPrecisionTouchPadConfiguration
 * Callees:
 *     ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 *     ?Settings@PTP@InputTraceLogging@@SAXAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 *     UpdateInputSettingWnfState
 *     UpdateMouseConnectionState
 */

NTSTATUS __fastcall UpdateTPCurrentActiveState(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // ebx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  NTSTATUS result; // eax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = -__CFSHR__(*(_DWORD *)(UserSessionState + 17828), 5);
  UpdateMouseConnectionState(v5, v4);
  v6 = *(unsigned int *)(UserSessionState + 17832);
  v7 = *(unsigned int *)(UserSessionState + 17828);
  v8 = *(_DWORD *)(UserSessionState + 17828);
  if ( (v6 & 1) != 0 )
  {
    v9 = v8 | 0x10;
  }
  else
  {
    v7 = (unsigned int)v7 & 0xFFFFFFEF;
    v9 = v7 | (4 * (~(_BYTE)v8 & 4));
  }
  *(_DWORD *)(UserSessionState + 17828) = v9;
  *(_DWORD *)(W32GetUserSessionState(v6, v7) + 344) = (unsigned __int8)(v9 & 0x10) >> 4;
  v12 = W32GetUserSessionState(v11, v10);
  InputTraceLogging::PTP::Settings((const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)(v12 + 17816));
  CPTPProcessor::EnvironmentChanged(v14, v13);
  result = v3 != 0;
  if ( (*(_DWORD *)(UserSessionState + 17828) & 0x10u) >> 4 != result )
  {
    return UpdateInputSettingWnfState(175LL, v15);
  }
  return result;
}
