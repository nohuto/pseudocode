/*
 * XREFs of UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     UpdatePointerRedirIsAlive
 */

__int64 __fastcall UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // ebx

  UserSessionState = W32GetUserSessionState(a1);
  UpdatePointerRedirIsAlive(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20328) + 8LL));
  v3 = 0;
  v4 = *(_QWORD *)(W32GetUserSessionState(v2) + 20328);
  v5 = (__int64 *)(*(_QWORD *)(v4 + 8) + 208LL);
  do
  {
    v6 = *v5;
    v7 = W32GetUserSessionState(v4);
    if ( v3 )
    {
      if ( v6 )
      {
        *(_DWORD *)(v7 + 336) = 1;
        v12 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL);
        v13 = *(_DWORD *)(v12 + 56);
        result = W32GetUserSessionState(v12);
        *(_DWORD *)(result + 340) = v13;
      }
      else
      {
        *(_DWORD *)(v7 + 336) = 0;
        result = W32GetUserSessionState(v8);
        *(_DWORD *)(result + 340) = 0;
      }
    }
    else if ( v6 )
    {
      *(_DWORD *)(v7 + 328) = 1;
      v10 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL);
      v11 = *(_DWORD *)(v10 + 56);
      result = W32GetUserSessionState(v10);
      *(_DWORD *)(result + 332) = v11;
    }
    else
    {
      *(_DWORD *)(v7 + 328) = 0;
      result = W32GetUserSessionState(v8);
      *(_DWORD *)(result + 332) = 0;
    }
    ++v3;
    ++v5;
  }
  while ( v3 < 2 );
  return result;
}
