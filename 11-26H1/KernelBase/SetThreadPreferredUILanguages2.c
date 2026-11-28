/*
 * XREFs of SetThreadPreferredUILanguages2 @ 0x1800BC910
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleOutputCP @ 0x1800BCFC0 (GetConsoleOutputCP.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __cdecl SetThreadPreferredUILanguages2(
        ULONG flags,
        PCZZWSTR languages,
        PULONG numLanguagesSet,
        HSAVEDUILANGUAGES *snapshot)
{
  HSAVEDUILANGUAGES *v4; // rdi
  const WCHAR *v5; // rsi
  ULONG v6; // ebx
  NTSTATUS v7; // eax
  ULONG v9; // eax
  UINT ConsoleOutputCP; // [rsp+30h] [rbp+8h] BYREF

  ConsoleOutputCP = 0;
  v4 = snapshot;
  v5 = languages;
  v6 = flags;
  if ( (flags & 0x300) != 0 && !numLanguagesSet )
  {
    ConsoleOutputCP = GetConsoleOutputCP();
    *(_QWORD *)&flags = v6 | 0x8000;
    numLanguagesSet = &ConsoleOutputCP;
    snapshot = v4;
    languages = v5;
  }
  v7 = RtlSetThreadPreferredUILanguages2(*(_QWORD *)&flags, languages, numLanguagesSet, snapshot);
  if ( v7 >= 0 )
    return 1;
  v9 = RtlNtStatusToDosError(v7);
  RtlSetLastWin32Error(v9);
  return 0;
}
