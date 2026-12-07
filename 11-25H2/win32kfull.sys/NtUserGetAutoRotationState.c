/*
 * XREFs of NtUserGetAutoRotationState
 * Callers:
 *     <none>
 * Callees:
 *     QueryAutoRotationState
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetAutoRotationState(_DWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v3; // ebx
  int AutoRotationState; // r9d
  _DWORD *v5; // r8

  UserSessionSwitchEnterCrit();
  v3 = 0;
  if ( a1 )
  {
    AutoRotationState = QueryAutoRotationState(v2, v1);
    v5 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v5 = (_DWORD *)MmUserProbeAddress;
    }
    *v5 = *v5;
    *a1 = AutoRotationState;
    v3 = 1;
  }
  else
  {
    UserSetLastError(87);
  }
  LeaveCrit();
  return v3;
}
