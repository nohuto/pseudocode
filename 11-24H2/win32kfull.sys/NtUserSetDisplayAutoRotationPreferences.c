/*
 * XREFs of NtUserSetDisplayAutoRotationPreferences
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxRefreshDisplayOrientation
 */

__int64 __fastcall NtUserSetDisplayAutoRotationPreferences(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rax
  struct tagPROCESSINFO *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx

  UserSessionSwitchEnterCrit();
  v4 = PtiCurrent(v3, v2);
  if ( (a1 & 0x3FFFFFF0) != 0 )
  {
    UserSetLastError(87);
    v7 = 0LL;
  }
  else
  {
    v5 = (struct tagPROCESSINFO *)*((_QWORD *)v4 + 58);
    *((_DWORD *)v5 + 228) = a1;
    if ( CRotationMgr::IsActivePpi(v5) )
    {
      xxxRefreshDisplayOrientation(v6);
    }
    v7 = 1LL;
  }
  LeaveCrit();
  return v7;
}
