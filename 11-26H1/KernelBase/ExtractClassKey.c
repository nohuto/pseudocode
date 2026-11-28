/*
 * XREFs of ExtractClassKey @ 0x180114998
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x18006D790 (BaseRegDeleteKeyExInternal.c)
 * Callees:
 *     OpenClassesRootInternal @ 0x1800CFE60 (OpenClassesRootInternal.c)
 */

__int64 __fastcall ExtractClassKey(HANDLE *a1, const wchar_t **a2, void *a3)
{
  bool v3; // cf
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int16 v10; // cx
  unsigned __int64 v11; // rax
  ULONG ResultLength; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_WORD *)a2 < 0xEu;
  ResultLength = 0;
  if ( v3 )
    return 0LL;
  if ( _wcsnicmp(a2[1], L"Classes\\", 7uLL) || (v8 = 0LL, *(_WORD *)a2 > 0xEu) && a2[1][7] != 92 )
  {
    if ( *(_WORD *)a2 < 0x20u )
      return 0LL;
    if ( _wcsnicmp(a2[1], L"Software\\Classes\\", 0x10uLL) )
      return 0LL;
    v8 = 1LL;
    if ( *(_WORD *)a2 > 0x20u && a2[1][16] != 92 )
      return 0LL;
  }
  if ( NtQueryKey(*a1, KeyNameInformation, &dword_1803AFA48, 0x3Eu, &ResultLength) < 0
    || dword_1803AFA48 != (unsigned __int16)word_1802ED93C[v8]
    || _wcsnicmp(&word_1803AFA4C, off_180289860[v8], (unsigned __int16)word_1802ED944[v8])
    || !Handle && OpenClassesRootInternal(v9, 0x2000000u, &Handle, a3) )
  {
    return 0LL;
  }
  v10 = *(_WORD *)a2;
  v11 = (unsigned __int16)word_1802ED940[v8];
  if ( *(_WORD *)a2 > (unsigned __int16)v11 )
  {
    *((_WORD *)a2 + 1) -= v11;
    *(_WORD *)a2 = v10 - v11;
    a2[1] += v11 >> 1;
  }
  else
  {
    *(_WORD *)a2 = 0;
  }
  result = 1LL;
  *a1 = Handle;
  return result;
}
