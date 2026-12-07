/*
 * XREFs of DelegateCoalescePointerMessage
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 * Callees:
 *     DelQEntry
 */

__int64 __fastcall DelegateCoalescePointerMessage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // ebx
  int v7; // esi
  __int64 UserSessionState; // rax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v6 = -__CFSHR__(*(_DWORD *)(a3 + 100), 6);
  v7 = -__CFSHR__(*(_DWORD *)(a3 + 100), 7);
  if ( __CFSHR__(*(_DWORD *)(a3 + 100), 7) )
  {
    if ( !__CFSHR__(*(_DWORD *)(a3 + 100), 6) )
    {
      goto LABEL_3;
    }
  }
  else if ( __CFSHR__(*(_DWORD *)(a3 + 100), 6) )
  {
    goto LABEL_3;
  }
  if ( !(_DWORD)a2 )
  {
    return 0LL;
  }
LABEL_3:
  if ( *(_DWORD *)(a3 + 24) == 595 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  LODWORD(v14) = *(_DWORD *)(a3 + 24);
  LODWORD(v13) = v7;
  v9 = CTouchProcessor::DelegateCoalescePointerMessage(
         *(_QWORD *)(UserSessionState + 3256),
         *(_QWORD *)(a3 + 40),
         v4,
         v6,
         v13,
         v14);
  v10 = v9;
  if ( v4 && v9 )
  {
    v12 = *(_QWORD *)(a1 + 472);
    if ( *(_QWORD *)(v12 + 104) == a3 )
    {
      *(_QWORD *)(v12 + 104) = 0LL;
    }
    DelQEntry(*(_QWORD *)(a1 + 472) + 40LL, a3, 1);
  }
  return v10;
}
