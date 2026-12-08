/*
 * XREFs of DrvIsDisplayStateCurrent
 * Callers:
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserSetDisplayConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvIsDisplayStateCurrent(__int64 a1, struct _GUID *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 SessionState; // rax
  unsigned int v7; // r9d
  __int64 v8; // r8
  __int64 v9; // rcx

  v5 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v7 = 0;
  v8 = *(_QWORD *)(SessionState + 88);
  if ( !v5 || a2->Data1 == *(_DWORD *)(*(_QWORD *)(v8 + 1768) + 1573008LL) )
  {
    v9 = *(_QWORD *)(v8 + 1768);
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)(v9 + 1573032) && *(_DWORD *)a2->Data4 == *(_DWORD *)(v9 + 1573024) )
    {
      return 1;
    }
  }
  return v7;
}
