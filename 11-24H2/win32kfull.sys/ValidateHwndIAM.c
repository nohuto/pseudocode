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

__int64 __fastcall ValidateHwndIAM(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO *v9; // rbx
  char v10; // si

  v3 = PtiCurrent(a1, a2);
  LOBYTE(v4) = IAMThreadAccessGranted(v3);
  if ( !v4 )
  {
    return ValidateHwnd(a1);
  }
  v8 = PtiCurrent(v6, v5);
  v9 = v8;
  v10 = *((_BYTE *)v8 + 1796);
  if ( v10 == 1 )
  {
    *((_BYTE *)v8 + 1796) = 0;
  }
  result = ValidateHwnd(a1);
  if ( v10 == 1 )
  {
    *((_BYTE *)v9 + 1796) = 1;
  }
  return result;
}
