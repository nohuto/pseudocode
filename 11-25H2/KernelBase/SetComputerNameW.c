/*
 * XREFs of SetComputerNameW @ 0x1801917D0
 * Callers:
 *     SetComputerNameA @ 0x180191560 (SetComputerNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x1801932FC (BaseSetNameInReg.c)
 */

BOOL __stdcall SetComputerNameW(LPCWSTR lpComputerName)
{
  unsigned int v2; // edi
  NTSTATUS v3; // eax
  ULONG v4; // ecx
  ULONG BytesInMultiByteString; // [rsp+38h] [rbp+10h] BYREF

  BytesInMultiByteString = 0;
  v2 = wcslen(lpComputerName);
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)lpComputerName, 2 * v2) < 0
    || BytesInMultiByteString - 1 > 0xE
    || wcscspn(lpComputerName, asc_1802E85D0) < v2
    || *lpComputerName == 32
    || lpComputerName[v2 - 1] == 32 )
  {
    v4 = 87;
    goto LABEL_12;
  }
  v3 = BaseSetNameInReg(
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         lpComputerName);
  if ( v3 == -1073741772 )
  {
    v4 = 31;
LABEL_12:
    RtlSetLastWin32Error(v4);
    return 0;
  }
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
