/*
 * XREFs of SHELL32_RegenerateUserEnvironment @ 0x18030AEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_RegenerateUserEnvironment(PWSTR *a1, int a2)
{
  return RegenerateUserEnvironment(a1, a2);
}
