/*
 * XREFs of GetEnvironmentVariableW @ 0x1800CACC0
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     GetComputerNameExW @ 0x1800CA3A0 (GetComputerNameExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetEnvironmentVariableW(LPCWSTR lpName, LPWSTR lpBuffer, DWORD nSize)
{
  SIZE_T ValueLength; // rdi
  size_t v6; // r8
  NTSTATUS v7; // eax
  DWORD result; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  ValueLength = nSize;
  ReturnLength = 0LL;
  if ( lpName )
    v6 = wcslen(lpName);
  else
    v6 = 0LL;
  v7 = RtlQueryEnvironmentVariable(0LL, lpName, v6, lpBuffer, ValueLength, &ReturnLength);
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
