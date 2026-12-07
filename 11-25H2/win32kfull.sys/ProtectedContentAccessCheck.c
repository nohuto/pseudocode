/*
 * XREFs of ProtectedContentAccessCheck
 * Callers:
 *     ValidateNewParent
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetTopLevelWindow
 *     IsWindowContentProtected
 */

__int64 __fastcall ProtectedContentAccessCheck(__int64 a1)
{
  __int64 TopLevelWindow; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // r8
  __int64 v7; // rcx

  TopLevelWindow = GetTopLevelWindow(a1);
  v3 = TopLevelWindow;
  if ( !TopLevelWindow )
  {
    return 1LL;
  }
  v4 = *(_QWORD *)(TopLevelWindow + 40);
  if ( *(char *)(v4 + 232) < 0 )
  {
    v4 = *(_QWORD *)(TopLevelWindow + 16);
    if ( *(_QWORD *)(v4 + 1688) )
    {
      v3 = *(_QWORD *)(v4 + 1688);
    }
  }
  if ( !(unsigned int)IsWindowContentProtected(v3, v4) )
  {
    return 1LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v6 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 464LL);
  if ( v7 == v6 )
  {
    return 1LL;
  }
  if ( v7 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL) )
  {
    return (*((_DWORD *)PtiCurrent() + 344) >> 18) & 1;
  }
  return 0LL;
}
