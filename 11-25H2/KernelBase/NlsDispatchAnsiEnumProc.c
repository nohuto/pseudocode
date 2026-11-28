/*
 * XREFs of NlsDispatchAnsiEnumProc @ 0x180054FD0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180053F00 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x1800554C8 (EnumDateTime.c)
 *     Internal_EnumUILanguages @ 0x180055C30 (Internal_EnumUILanguages.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1801343C0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x180134740 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1801349C0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     NlsEnumUnicodeToAnsi @ 0x1800566F8 (NlsEnumUnicodeToAnsi.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDC0 (NlsGetCodePageFromLocale.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall NlsDispatchAnsiEnumProc(
        __int64 a1,
        __int64 (__fastcall *a2)(_QWORD, _QWORD),
        unsigned int a3,
        const WCHAR *a4,
        const WCHAR *lpWideCharStr,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        int a9)
{
  unsigned int v11; // edi
  UINT CodePageFromLocale; // eax
  UINT v13; // ebx

  v11 = 0;
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a3);
  v13 = CodePageFromLocale;
  if ( CodePageFromLocale
    && (unsigned int)NlsEnumUnicodeToAnsi(CodePageFromLocale, a4)
    && (!lpWideCharStr || (unsigned int)NlsEnumUnicodeToAnsi(v13, lpWideCharStr)) )
  {
    if ( a9 )
    {
      switch ( a9 )
      {
        case 1:
          return (unsigned int)a2(0LL, a6);
        case 2:
          return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))a2)(a6, a7, 0LL, a8);
        case 3:
          return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))a2)(a6, 0LL, 0LL, a7, a8);
        case 4:
          return (unsigned int)a2(0LL, a8);
        default:
          return v11;
      }
    }
    else
    {
      return ((unsigned int (__fastcall *)(_QWORD))a2)(0LL);
    }
  }
  return 0LL;
}
