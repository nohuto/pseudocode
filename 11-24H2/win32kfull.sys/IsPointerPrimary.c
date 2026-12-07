/*
 * XREFs of IsPointerPrimary
 * Callers:
 *     xxxHandleMenuMessages
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPointerPrimary(__int64 a1, unsigned __int16 a2)
{
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax

  UserSessionState = W32GetUserSessionState(a1);
  result = CTouchProcessor::GetThreadPointerData(*(_QWORD *)(UserSessionState + 3256), a1 + 1224, a2, 0LL, 0LL, 0LL);
  v7 = result;
  if ( result )
  {
    v8 = W32GetUserSessionState(v6);
    return CTouchProcessor::IsPointerPrimary(*(_QWORD *)(v8 + 3256), v7);
  }
  return result;
}
