/*
 * XREFs of ?GetForegroundKbdTable@@YAPEAUtagKbdLayer@@XZ
 * Callers:
 *     ?xxxSendSyntheticKeyEvent@@YAXGW4KeyAction@@W4SyntheticKeyFlags@@PEAUtagKbdLayer@@@Z
 *     _lambda_1ab86682472c4b70353b48ba2efc0ac6_::operator()
 * Callees:
 *     PtiKbdFromQ
 */

struct tagKbdLayer *__fastcall GetForegroundKbdTable(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rax

  v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 20064);
  if ( v1 && (v2 = PtiKbdFromQ(v1)) != 0 && (v3 = *(_QWORD *)(v2 + 480)) != 0 )
  {
    return *(struct tagKbdLayer **)(*(_QWORD *)(v3 + 48) + 32LL);
  }
  else
  {
    return *(struct tagKbdLayer **)(W32GetUserSessionState(v1) + 15080);
  }
}
