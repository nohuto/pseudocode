/*
 * XREFs of GetPenHoldTime
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadPointerDevicePenSettings@@YAHXZ
 */

__int64 __fastcall GetPenHoldTime(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rbx
  __int64 result; // rax
  __int64 v4; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  if ( !*(_DWORD *)(UserSessionState + 19392) && !(unsigned int)LoadPointerDevicePenSettings(v1) )
  {
    return *(unsigned int *)(*(_QWORD *)(UserSessionState + 19400) + 88LL);
  }
  v4 = *(_QWORD *)(UserSessionState + 19400);
  result = *(unsigned int *)(v4 + 92);
  if ( (_DWORD)result == -1 )
  {
    return *(unsigned int *)(v4 + 88);
  }
  return result;
}
