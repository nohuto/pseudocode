/*
 * XREFs of SetThreadPreferredUILanguages @ 0x1800BAAB0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleOutputCP @ 0x1800BB2B0 (GetConsoleOutputCP.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetThreadPreferredUILanguages(DWORD dwFlags, PCZZWSTR pwszLanguagesBuffer, PULONG pulNumLanguages)
{
  BOOL v3; // ebx
  const WCHAR *v4; // rsi
  DWORD v5; // edi
  NTSTATUS v6; // eax
  ULONG v8; // eax
  UINT ConsoleOutputCP; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = pwszLanguagesBuffer;
  ConsoleOutputCP = 0;
  v5 = dwFlags;
  if ( (dwFlags & 0x300) != 0 && !pulNumLanguages )
  {
    ConsoleOutputCP = GetConsoleOutputCP();
    *(_QWORD *)&dwFlags = v5 | 0x8000;
    pulNumLanguages = &ConsoleOutputCP;
    pwszLanguagesBuffer = v4;
  }
  v6 = RtlSetThreadPreferredUILanguages2(*(_QWORD *)&dwFlags, pwszLanguagesBuffer, pulNumLanguages, 0LL);
  if ( v6 >= 0 )
    return 1;
  v8 = RtlNtStatusToDosError(v6);
  RtlSetLastWin32Error(v8);
  return v3;
}
