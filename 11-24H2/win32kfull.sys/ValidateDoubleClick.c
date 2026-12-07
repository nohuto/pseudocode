/*
 * XREFs of ?ValidateDoubleClick@@YAHAEBUtagTAP_INFO@@KKH@Z
 * Callers:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_BOOL8 __fastcall ValidateDoubleClick(const struct tagTAP_INFO *a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int16 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  _BOOL8 result; // rax

  v4 = 0;
  v5 = (unsigned int)a2;
  result = 0;
  if ( *((_WORD *)a1 + 4) )
  {
    if ( *(struct tagTHREADINFO **)a1 == PtiCurrent((__int64)a1, a2) && *((_DWORD *)a1 + 5) == a3 )
    {
      LOBYTE(v4) = a4 != 0;
      if ( (*((_DWORD *)a1 + 6) != 0) == v4 )
      {
        UserSessionState = W32GetUserSessionState(v9);
        v11 = *((_WORD *)a1 + 4);
        v12 = UserSessionState;
        if ( v11 == *(_WORD *)(UserSessionState + 24 * v5 + 17448) )
        {
          return 1;
        }
        v13 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v13 < 5 && v11 == *(_WORD *)(v12 + 24 * v13 + 17448) )
        {
          return 1;
        }
      }
    }
  }
  return result;
}
