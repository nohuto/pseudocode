/*
 * XREFs of SetTEBLangID @ 0x18001348C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 *     ConsoleCommitState @ 0x180063494 (ConsoleCommitState.c)
 *     SetConsoleOutputCP @ 0x1800E0AA0 (SetConsoleOutputCP.c)
 * Callees:
 *     GetConsoleLangId @ 0x180012F1C (GetConsoleLangId.c)
 *     SetThreadLocale @ 0x180013070 (SetThreadLocale.c)
 */

int SetTEBLangID()
{
  int result; // eax
  unsigned __int16 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  result = GetConsoleLangId(&v1);
  if ( result )
    return SetThreadLocale(v1);
  return result;
}
