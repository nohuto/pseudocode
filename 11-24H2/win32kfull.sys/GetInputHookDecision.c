/*
 * XREFs of ?GetInputHookDecision@@YA?AW4InputHookDecision@@PEBUtagTHREADINFO@@PEAUtagHOOK@@@Z
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInputHookDecision(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  int v6; // ebx

  v2 = *(_QWORD *)(a2 + 16);
  v3 = a1 + 1648;
  v6 = 0;
  if ( !(unsigned __int8)RegularHookDispatchUIPIState::CanAccessInputTarget(a1 + 1648, v2, 0LL) )
  {
    return 3LL;
  }
  if ( !(unsigned __int8)RegularHookDispatchUIPIState::CanAccessInputTarget(v3, v2, 1LL) )
  {
    if ( *(int *)(*(_QWORD *)(v2 + 464) + 12LL) < 0 )
    {
      LOBYTE(v6) = v2 != a1;
      return (unsigned int)(v6 + 1);
    }
    return 3LL;
  }
  if ( *(_DWORD *)(a2 + 68) == -1 || v2 == a1 )
  {
    return 1LL;
  }
  else
  {
    return 2
         - (unsigned int)((unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                             (*(_QWORD *)(v2 + 464) + 296LL) & -(__int64)(*(_QWORD *)(v2 + 464) != 0LL),
                                             (*(_QWORD *)(a1 + 464) + 296LL) & -(__int64)(*(_QWORD *)(a1 + 464) != 0LL),
                                             0LL) != 0);
  }
}
