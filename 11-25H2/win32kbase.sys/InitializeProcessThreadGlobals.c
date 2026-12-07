/*
 * XREFs of ?InitializeProcessThreadGlobals@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?Initialize@QualityOfService@@YAJXZ
 */

__int64 __fastcall InitializeProcessThreadGlobals(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_QWORD *)(UserSessionState + 37612) = 0x20000000CLL;
  *(_DWORD *)(UserSessionState + 37620) = 256;
  *(_DWORD *)(UserSessionState + 37608) = 5000;
  return QualityOfService::Initialize((QualityOfService *)0x100);
}
