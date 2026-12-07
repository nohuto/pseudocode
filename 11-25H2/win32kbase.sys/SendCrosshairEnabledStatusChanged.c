/*
 * XREFs of SendCrosshairEnabledStatusChanged
 * Callers:
 *     _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 *     xxxSystemParametersInfo
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 */

__int64 __fastcall SendCrosshairEnabledStatusChanged(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v4, 0, sizeof(v4));
  LODWORD(v4[0]) = 7;
  DWORD2(v4[0]) = (unsigned __int8)a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 0, v4, 0x20u);
}
