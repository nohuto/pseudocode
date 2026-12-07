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
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  struct tagPROCESSINFO *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx

  UserSessionSwitchEnterCrit();
  v2 = PtiCurrent();
  if ( (a1 & 0x3FFFFFF0) != 0 )
  {
    UserSetLastError(87);
    v7 = 0LL;
  }
  else
  {
    v4 = (struct tagPROCESSINFO *)*((_QWORD *)v2 + 58);
    *((_DWORD *)v4 + 228) = a1;
    if ( CRotationMgr::IsActivePpi(v4, v3) )
    {
      xxxRefreshDisplayOrientation(v6, v5);
    }
    v7 = 1LL;
  }
  LeaveCrit();
  return v7;
}
