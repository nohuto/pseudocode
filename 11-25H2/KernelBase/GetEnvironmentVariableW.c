/*
 * XREFs of GetEnvironmentVariableW @ 0x1800DDC30
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetEnvironmentVariableW(LPCWSTR lpName, LPWSTR lpBuffer, DWORD nSize)
{
  size_t v3; // rax
  SIZE_T ValueLength; // rdi
  NTSTATUS v7; // eax
  DWORD result; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  ValueLength = nSize;
  ReturnLength = 0LL;
  if ( lpName )
    v3 = wcslen(lpName);
  v7 = RtlQueryEnvironmentVariable(0LL, lpName, v3, lpBuffer, ValueLength, &ReturnLength);
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741789 )
    goto LABEL_5;
  result = ReturnLength;
  if ( ReturnLength > 0xFFFFFFFF )
  {
    v7 = -1073741823;
LABEL_5:
    BaseSetLastNTError(v7);
    return 0;
  }
  return result;
}
