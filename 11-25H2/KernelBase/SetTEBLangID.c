/*
 * XREFs of SetTEBLangID @ 0x1800C04A0
 * Callers:
 *     SetConsoleOutputCP @ 0x1800BF6A0 (SetConsoleOutputCP.c)
 *     ConsoleCommitState @ 0x1800C02B0 (ConsoleCommitState.c)
 * Callees:
 *     GetConsoleLangId @ 0x18003B714 (GetConsoleLangId.c)
 *     SetThreadLocale @ 0x18003B860 (SetThreadLocale.c)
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
