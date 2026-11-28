/*
 * XREFs of GetTwoDigitYearInfo @ 0x180083068
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     NlsConvertIntegerToString @ 0x1800809A0 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     QueryRegValue @ 0x18008F550 (QueryRegValue.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetTwoDigitYearInfo(ULONG a1, wchar_t *a2, __int64 a3, WCHAR *a4)
{
  unsigned __int64 v4; // rbp
  NTSTATUS v8; // eax
  void *v9; // rcx
  int RegValue; // ebx
  unsigned int *v11; // rdi
  unsigned int v12; // ebx
  size_t v13; // rdx
  __int64 v14; // [rsp+50h] [rbp+0h] BYREF

  v4 = (unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_DWORD *)v4 = 0;
  *(_DWORD *)(v4 + 4) = 0;
  *(_OWORD *)(v4 + 24) = 0LL;
  if ( OpenRegKeyForUser((PHANDLE)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8), 0LL, a4, 0x20019u, 0) < 0 )
    return 0LL;
  v8 = NlsConvertIntegerToString(a1, 0xAu, 0, (_WORD *)(v4 + 48), 0x104u);
  v9 = *(void **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  if ( v8 )
  {
    NtClose(v9);
    return 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = ((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                       + 576;
  RegValue = QueryRegValue(v9, 1, (unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL);
  NtClose(*(HANDLE *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  if ( RegValue < 0 )
    return 0LL;
  v11 = *(unsigned int **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
  v12 = 0;
  if ( v11[3] > 2 )
  {
    v13 = 80LL;
    if ( (unsigned __int64)v11[3] >> 1 < 0x50 )
      v13 = (unsigned __int64)v11[3] >> 1;
    if ( StringCchCopyW(a2, v13, (STRSAFE_LPCWSTR)((char *)v11 + v11[2])) < 0 )
    {
      if ( *(_DWORD *)v4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      return 0LL;
    }
    RtlInitUnicodeString((PUNICODE_STRING)(v4 + 24), a2);
    if ( !RtlUnicodeStringToInteger((PCUNICODE_STRING)(v4 + 24), 0xAu, (PULONG)(v4 + 4))
      && (unsigned int)(*(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 4) - 99) <= 0x26AC )
    {
      v12 = 1;
    }
  }
  if ( *(_DWORD *)v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v12;
}
