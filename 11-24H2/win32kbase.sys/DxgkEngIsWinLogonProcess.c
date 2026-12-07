/*
 * XREFs of ?DxgkEngIsWinLogonProcess@@YAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DxgkEngIsWinLogonProcess(__int64 a1, __int64 a2)
{
  HANDLE v2; // rbx

  v2 = *(HANDLE *)(W32GetUserSessionState(a1, a2) + 51056);
  return PsGetCurrentProcessId() == v2;
}
