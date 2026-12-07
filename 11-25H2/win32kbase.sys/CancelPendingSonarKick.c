/*
 * XREFs of CancelPendingSonarKick
 * Callers:
 *     ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CancelPendingSonarKick(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int64 result; // rax
  __int64 v7; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = W32GetUserSessionState(v4, v3);
  result = (unsigned __int64)*(unsigned __int8 *)(UserSessionState + 15350) >> 2;
  v7 = (unsigned int)(1 << (2 * (*(_BYTE *)(UserSessionState + 15350) & 3)));
  if ( ((unsigned __int8)v7 & *(_BYTE *)(result + v5 + 15420)) != 0 )
  {
    result = W32GetUserSessionState(2 * (*(_BYTE *)(UserSessionState + 15350) & 3u), v7);
    *(_DWORD *)(result + 54832) |= 0x20u;
  }
  *(_DWORD *)(UserSessionState + 15352) = 0;
  return result;
}
