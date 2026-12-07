/*
 * XREFs of ?AddPowerStateLogEntry@@YAXW4_POWER_STATE_LOG_ENTRY_TYPE@@K@Z
 * Callers:
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     UserPowerStateCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall AddPowerStateLogEntry(__int64 a1, __int64 a2)
{
  int v2; // edi
  int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // r8
  __int64 result; // rax

  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = UserSessionState
     + 360
     + 16 * ((_InterlockedExchangeAdd((volatile signed __int32 *)(UserSessionState + 608), 1u) & 0x7F) + 16LL);
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_DWORD *)(v5 + 8) = v3;
  *(_QWORD *)v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_DWORD *)(v5 + 12) = v2;
  return result;
}
