/*
 * XREFs of _GetAsyncKeyState
 * Callers:
 *     NtUserGetAsyncKeyState
 * Callees:
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int16 __fastcall GetAsyncKeyState(unsigned int a1)
{
  unsigned __int8 v1; // bp
  __int16 v2; // r15
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 v6; // rdi
  char v7; // si
  __int16 result; // ax
  __int64 v9; // rax

  v1 = a1;
  if ( a1 >= 0x100 )
  {
    UserSetLastError(87);
    return 0;
  }
  else
  {
    v2 = 0;
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      UserSessionState = W32GetUserSessionState(v4, v3);
      v6 = (unsigned __int64)v1 >> 3;
      v4 = v1 & 7;
      LOBYTE(v3) = *(_BYTE *)(v6 + UserSessionState + 15484);
      if ( ((unsigned __int8)v3 & (unsigned __int8)(1 << v4)) != 0 )
      {
        v9 = W32GetUserSessionState(v4, v3);
        v2 = 1;
        v4 = *(unsigned __int8 *)(v9 + v6 + 15484);
        LODWORD(v4) = v4 & ~(1 << (v1 & 7));
        *(_BYTE *)(v9 + v6 + 15484) = v4;
      }
    }
    v7 = *(_BYTE *)(((unsigned __int64)v1 >> 2) + W32GetUserSessionState(v4, v3) + 15356) & (1 << (2 * (v1 & 3)));
    result = v2 | 0x8000;
    if ( !v7 )
    {
      return v2;
    }
  }
  return result;
}
