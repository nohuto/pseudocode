/*
 * XREFs of NtUserUpdateInstance
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleNoRip
 *     SetLastNtError
 *     xxxChangeMonitorFlags
 */

__int64 __fastcall NtUserUpdateInstance(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  _DWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx

  v5 = 0;
  v6 = 0;
  EnterCrit(0LL, 0LL);
  v7 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v7 = (_DWORD *)MmUserProbeAddress;
  }
  *v7 = *v7;
  v8 = HMValidateHandleNoRip(a1, 9);
  if ( v8 )
  {
    xxxChangeMonitorFlags(v8, a3);
    v6 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 54240);
  }
  else
  {
    v5 = 16390;
  }
  *a2 = v6;
  UserSessionSwitchLeaveCrit(v10, v9);
  return v5;
}
