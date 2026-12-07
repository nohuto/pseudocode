/*
 * XREFs of AssociateShellFrameAppThreads
 * Callers:
 *     TryDetachShellFrame
 * Callees:
 *     <none>
 */

__int64 __fastcall AssociateShellFrameAppThreads(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v5; // rbx
  ULONG64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx

  result = Win32AllocPoolZInit(40LL, 2037609301LL);
  v5 = (_QWORD *)result;
  if ( result )
  {
    *(_QWORD *)(result + 16) = a1;
    *(_QWORD *)(result + 24) = a2;
    v6 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *(_DWORD *)(result + 32) = v6;
    v7 = W32GetUserSessionState(v6) + 20280;
    v8 = *(_QWORD *)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
    {
      __fastfail(3u);
    }
    v5[1] = v7;
    *v5 = v8;
    *(_QWORD *)(v8 + 8) = v5;
    *(_QWORD *)v7 = v5;
    return 1LL;
  }
  return result;
}
