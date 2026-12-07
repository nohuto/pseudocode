/*
 * XREFs of _SetDoubleClickTime
 * Callers:
 *     NtUserSetDoubleClickTime
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     CheckWinstaAttributeAccess
 */

__int64 __fastcall SetDoubleClickTime(unsigned int a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  result = CheckWinstaAttributeAccess(16LL);
  if ( (_DWORD)result )
  {
    if ( a1 )
    {
      if ( a1 > 0x1388 )
      {
        a1 = 5000;
      }
    }
    else
    {
      a1 = 500;
    }
    *(_DWORD *)(W32GetUserSessionState(v3) + 15744) = a1;
    v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
    *(_DWORD *)(v5 + 4980) = 4 * a1;
    v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
    v7 = *(_DWORD *)(v6 + 4980) / 5u;
    v8 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
    result = 1LL;
    *(_DWORD *)(v8 + 4976) = v7;
  }
  return result;
}
