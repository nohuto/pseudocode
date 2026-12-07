/*
 * XREFs of xxxBroadcastDisplaySettingsChange
 * Callers:
 *     xxxBroadcastModernAppRedraw
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxSwitchDesktop
 * Callees:
 *     xxxBroadcastMessageEx
 */

__int64 __fastcall xxxBroadcastDisplaySettingsChange(__int64 a1, int a2, int a3, unsigned int a4)
{
  ULONG_PTR *v5; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 result; // rax

  v5 = (ULONG_PTR *)a3;
  EtwTraceChangeDisplayModeBroadcast(0LL);
  UserSessionState = W32GetUserSessionState(v9, v8);
  result = xxxBroadcastMessageEx(
             *(struct tagWND ***)(*(_QWORD *)(a1 + 8) + 24LL),
             0x7Eu,
             *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6996LL),
             v5,
             1u,
             0LL,
             1,
             a4);
  if ( a2 )
  {
    xxxBroadcastMessageEx(*(struct tagWND ***)(*(_QWORD *)(a1 + 8) + 24LL), 0x1Au, 0LL, 0LL, 1u, 0LL, 1, a4);
    return xxxBroadcastMessageEx(*(struct tagWND ***)(*(_QWORD *)(a1 + 8) + 24LL), 0x15u, 0LL, 0LL, 1u, 0LL, 1, a4);
  }
  return result;
}
