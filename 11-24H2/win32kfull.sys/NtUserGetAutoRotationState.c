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
  __int64 v1; // rcx
  int v2; // ebx
  int AutoRotationState; // r9d
  _DWORD *v4; // r8

  UserSessionSwitchEnterCrit();
  v2 = 0;
  if ( a1 )
  {
    AutoRotationState = QueryAutoRotationState(v1);
    v4 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v4 = (_DWORD *)MmUserProbeAddress;
    }
    *v4 = *v4;
    *a1 = AutoRotationState;
    v2 = 1;
  }
  else
  {
    UserSetLastError(87);
  }
  LeaveCrit();
  return v2;
}
