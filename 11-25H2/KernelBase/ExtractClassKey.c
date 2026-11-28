/*
 * XREFs of ExtractClassKey @ 0x1800A895C
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x180049590 (BaseRegCreateKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800A9DEC (BaseRegDeleteKeyExInternal.c)
 * Callees:
 *     OpenClassesRootInternal @ 0x1800CDE74 (OpenClassesRootInternal.c)
 */

__int64 __fastcall ExtractClassKey(HANDLE *a1, const wchar_t **a2, __int64 a3)
{
  bool v4; // cf
  __int64 result; // rax
  const wchar_t **v8; // rsi
  __int64 v9; // rdi
  const wchar_t **v10; // r14
  __int64 v11; // rcx
  __int16 v12; // cx
  unsigned __int64 v13; // rax
  ULONG ResultLength; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_WORD *)a2 < 0xEu;
  ResultLength = 0;
  if ( v4 )
    return 0LL;
  v8 = a2 + 1;
  if ( _wcsnicmp(a2[1], L"Classes\\", 7uLL) )
  {
    v10 = v8;
  }
  else
  {
    v9 = 0LL;
    if ( *(_WORD *)a2 <= 0xEu || (*v8)[7] == 92 )
      goto LABEL_12;
    v10 = a2 + 1;
  }
  if ( *(_WORD *)a2 < 0x20u )
    return 0LL;
  if ( _wcsnicmp(*v8, L"Software\\Classes\\", 0x10uLL) )
    return 0LL;
  v9 = 1LL;
  if ( *(_WORD *)a2 > 0x20u && (*v10)[16] != 92 )
    return 0LL;
LABEL_12:
  if ( NtQueryKey(*a1, KeyNameInformation, &dword_1803AEAC8, 0x3Eu, &ResultLength) < 0
    || dword_1803AEAC8 != (unsigned __int16)word_1802E95E4[v9]
    || _wcsnicmp(&word_1803AEACC, off_180288E20[v9], (unsigned __int16)word_1802E95E8[v9])
    || !Handle && (unsigned int)OpenClassesRootInternal(v11, 0x2000000LL, &Handle, a3) )
  {
    return 0LL;
  }
  v12 = *(_WORD *)a2;
  v13 = (unsigned __int16)word_1802E95EC[v9];
  if ( *(_WORD *)a2 > (unsigned __int16)v13 )
  {
    *((_WORD *)a2 + 1) -= v13;
    *(_WORD *)a2 = v12 - v13;
    a2[1] += v13 >> 1;
  }
  else
  {
    *(_WORD *)a2 = 0;
  }
  result = 1LL;
  *a1 = Handle;
  return result;
}
