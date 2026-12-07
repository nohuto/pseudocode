/*
 * XREFs of SendPositionChanged
 * Callers:
 *     _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 */

__int64 __fastcall SendPositionChanged(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-10h]

  v2 = *a1;
  v8[1] = 0;
  v11 = 0;
  v9 = v2;
  v8[0] = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v10 = a2;
  UserSessionState = W32GetUserSessionState(v5, v4);
  return InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 0, v8, 0x20u);
}
