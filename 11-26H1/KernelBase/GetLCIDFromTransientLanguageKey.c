/*
 * XREFs of GetLCIDFromTransientLanguageKey @ 0x180106CD8
 * Callers:
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetLCIDFromTransientLanguageKey(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v4; // edi
  ULONG v6; // [rsp+50h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_OWORD *)(v2 + 32) = 0LL;
  *(_QWORD *)(v2 + 8) = 0LL;
  v4 = 0;
  *(_OWORD *)(v2 + 44) = 0LL;
  *(_OWORD *)(v2 + 64) = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 64), a2);
  *(_DWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = ((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                      + 64;
  *(_QWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = a1;
  *(_DWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 64;
  *(_OWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
  if ( NtOpenKey((PHANDLE)(v2 + 8), 0x20019u, (POBJECT_ATTRIBUTES)(v2 + 16)) >= 0 )
  {
    *(_DWORD *)v2 = 0;
    *(_OWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0LL;
    RtlInitUnicodeString((PUNICODE_STRING)(v2 + 80), L"TransientLangId");
    if ( NtQueryValueKey(
           *(HANDLE *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
           (PUNICODE_STRING)(v2 + 80),
           KeyValueFullInformation,
           (PVOID)(v2 + 96),
           0x213u,
           (PULONG)((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL)) >= 0 )
      v4 = *(_DWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x60
                     + *(unsigned int *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68));
    NtClose(*(HANDLE *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  }
  return v4;
}
