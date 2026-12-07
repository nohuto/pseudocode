/*
 * XREFs of ?RawInputMouseRequestedByForeground@@YAHXZ
 * Callers:
 *     EditionGetMouseWheelRoutingMode
 * Callees:
 *     <none>
 */

__int64 __fastcall RawInputMouseRequestedByForeground(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  v2 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v1) + 20064);
    if ( *(_QWORD *)(v3 + 120) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v3) + 17340) )
      {
        UserSessionState = W32GetUserSessionState(v4);
        return (unsigned int)IsDesktopApp(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20064) + 120LL) + 464LL)) != 0;
      }
    }
  }
  return v2;
}
