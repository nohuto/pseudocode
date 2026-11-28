/*
 * XREFs of ResetThreadUIPreferredLanguage @ 0x1800BCE4C
 * Callers:
 *     SetThreadUILanguage @ 0x1800BC9B0 (SetThreadUILanguage.c)
 * Callees:
 *     GetConsoleOutputCP @ 0x1800BCFC0 (GetConsoleOutputCP.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 ResetThreadUIPreferredLanguage()
{
  NTSTATUS ThreadPreferredUILanguages; // eax
  unsigned int v1; // edi
  ULONG v2; // esi
  WCHAR *Heap; // rax
  WCHAR *v4; // rbx
  ULONG NumberOfLanguages; // [rsp+20h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+24h] [rbp-DCh] BYREF
  ULONG v8; // [rsp+28h] [rbp-D8h] BYREF
  UINT ConsoleOutputCP; // [rsp+2Ch] [rbp-D4h] BYREF
  WCHAR Languages[264]; // [rsp+30h] [rbp-D0h] BYREF

  v8 = 0;
  ReturnLength = 260;
  NumberOfLanguages = 0;
  ConsoleOutputCP = 0;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Languages, &ReturnLength);
  v1 = ThreadPreferredUILanguages;
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v2 = ReturnLength;
    if ( ReturnLength <= 0x104 )
      return v1;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
    v4 = Heap;
    if ( !Heap )
      return v1;
    v8 = v2;
    v1 = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Heap, &v8);
LABEL_5:
    if ( (v1 & 0x80000000) != 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  v4 = Languages;
  if ( ThreadPreferredUILanguages < 0 )
    goto LABEL_5;
  v4 = Languages;
LABEL_6:
  ConsoleOutputCP = GetConsoleOutputCP();
  RtlSetThreadPreferredUILanguages(33024LL, 0LL, &ConsoleOutputCP);
  v1 = RtlSetThreadPreferredUILanguages(8LL, v4, &NumberOfLanguages);
LABEL_7:
  if ( v4 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return v1;
}
