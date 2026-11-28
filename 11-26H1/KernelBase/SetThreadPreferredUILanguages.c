/*
 * XREFs of SetThreadPreferredUILanguages @ 0x1800BC880
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleOutputCP @ 0x1800BCFC0 (GetConsoleOutputCP.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetThreadPreferredUILanguages(DWORD dwFlags, PCZZWSTR pwszLanguagesBuffer, PULONG pulNumLanguages)
{
  const WCHAR *v3; // rdi
  DWORD v4; // ebx
  NTSTATUS v5; // eax
  ULONG v7; // eax
  UINT ConsoleOutputCP; // [rsp+30h] [rbp+8h] BYREF

  ConsoleOutputCP = 0;
  v3 = pwszLanguagesBuffer;
  v4 = dwFlags;
  if ( (dwFlags & 0x300) != 0 && !pulNumLanguages )
  {
    ConsoleOutputCP = GetConsoleOutputCP();
    *(_QWORD *)&dwFlags = v4 | 0x8000;
    pulNumLanguages = &ConsoleOutputCP;
    pwszLanguagesBuffer = v3;
  }
  v5 = RtlSetThreadPreferredUILanguages2(*(_QWORD *)&dwFlags, pwszLanguagesBuffer, pulNumLanguages, 0LL);
  if ( v5 >= 0 )
    return 1;
  v7 = RtlNtStatusToDosError(v5);
  RtlSetLastWin32Error(v7);
  return 0;
}
