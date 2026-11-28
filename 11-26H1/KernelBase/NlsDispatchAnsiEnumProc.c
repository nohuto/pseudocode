/*
 * XREFs of NlsDispatchAnsiEnumProc @ 0x1800814E0
 * Callers:
 *     Internal_EnumUILanguages @ 0x18007FE00 (Internal_EnumUILanguages.c)
 *     EnumDateTime @ 0x180081708 (EnumDateTime.c)
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 *     Internal_EnumLanguageGroupLocales @ 0x18013D810 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x18013DBB0 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x18013DE30 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     NlsEnumUnicodeToAnsi @ 0x180080AB8 (NlsEnumUnicodeToAnsi.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall NlsDispatchAnsiEnumProc(
        __int64 a1,
        __int64 (__fastcall *a2)(PVOID),
        unsigned int a3,
        const WCHAR *a4,
        const WCHAR *lpWideCharStr,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        int a9)
{
  CHAR *v10; // rsi
  UINT CodePageFromLocale; // eax
  UINT v13; // ebx
  unsigned int v14; // edi
  PVOID v15; // rbx
  unsigned int v16; // eax
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  CHAR *v19; // [rsp+38h] [rbp-30h] BYREF

  P = 0LL;
  v10 = 0LL;
  v19 = 0LL;
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a3);
  v13 = CodePageFromLocale;
  if ( !CodePageFromLocale || !(unsigned int)NlsEnumUnicodeToAnsi(CodePageFromLocale, a4, (CHAR **)&P) )
    return 0LL;
  if ( !lpWideCharStr )
    goto LABEL_4;
  if ( !(unsigned int)NlsEnumUnicodeToAnsi(v13, lpWideCharStr, &v19) )
  {
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return 0LL;
  }
  v10 = v19;
LABEL_4:
  v14 = 0;
  v15 = P;
  switch ( a9 )
  {
    case 0:
      v16 = a2(P);
      goto LABEL_10;
    case 1:
      v16 = ((__int64 (__fastcall *)(PVOID, _QWORD))a2)(P, a6);
      goto LABEL_10;
    case 2:
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, PVOID, __int64))a2)(a6, a7, P, a8);
      goto LABEL_10;
    case 3:
      v16 = ((__int64 (__fastcall *)(_QWORD, PVOID, CHAR *, _QWORD, __int64))a2)(a6, P, v10, a7, a8);
      goto LABEL_10;
    case 4:
      v16 = ((__int64 (__fastcall *)(PVOID, __int64))a2)(P, a8);
LABEL_10:
      v14 = v16;
      break;
  }
  if ( v15 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return v14;
}
