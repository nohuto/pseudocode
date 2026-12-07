/*
 * XREFs of ValidateHwndIAM
 * Callers:
 *     ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     NtUserSetBridgeWindowChild
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 */

__int64 __fastcall ValidateHwndIAM(__int64 a1)
{
  const struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  int v4; // eax
  __int64 result; // rax
  struct tagTHREADINFO *v6; // rax
  struct tagTHREADINFO *v7; // rbx
  char v8; // si

  v2 = PtiCurrent();
  LOBYTE(v4) = IAMThreadAccessGranted(v2, v3);
  if ( !v4 )
  {
    return ValidateHwnd(a1);
  }
  v6 = PtiCurrent();
  v7 = v6;
  v8 = *((_BYTE *)v6 + 1796);
  if ( v8 == 1 )
  {
    *((_BYTE *)v6 + 1796) = 0;
  }
  result = ValidateHwnd(a1);
  if ( v8 == 1 )
  {
    *((_BYTE *)v7 + 1796) = 1;
  }
  return result;
}
