/*
 * XREFs of OpenCommPort @ 0x18018C3D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     RtlStringCchPrintfW @ 0x180059F5C (RtlStringCchPrintfW.c)
 *     IsBrokeredOpenCommPortPresent @ 0x18012ACA4 (IsBrokeredOpenCommPortPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HANDLE __stdcall OpenCommPort(ULONG uPortNumber, DWORD dwDesiredAccess, DWORD dwFlagsAndAttributes)
{
  NTSTATUS v6; // eax
  BOOL v8; // edi
  HANDLE FileW; // rax
  void *v10; // rbx
  int TokenInformation; // [rsp+40h] [rbp-68h] BYREF
  ULONG ReturnLength; // [rsp+44h] [rbp-64h] BYREF
  WCHAR FileName[20]; // [rsp+48h] [rbp-60h] BYREF

  v6 = RtlStringCchPrintfW(FileName, 18LL, L"\\\\.\\COM%u", uPortNumber);
  if ( (v6 & 0xC0000000) == 0xC0000000 )
    goto LABEL_2;
  TokenInformation = 0;
  ReturnLength = 0;
  v8 = 0;
  v6 = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( v6 >= 0 )
  {
    v8 = TokenInformation == 1;
  }
  else if ( (v6 & 0xC0000000) == 0xC0000000 )
  {
LABEL_2:
    BaseSetLastNTError(v6);
    return (HANDLE)-1LL;
  }
  FileW = CreateFileW(FileName, dwDesiredAccess, 0, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  v10 = FileW;
  if ( v8 && FileW == (HANDLE)-1LL && NtCurrentTeb()->LastErrorValue == 5 )
  {
    if ( IsBrokeredOpenCommPortPresent() )
      return (HANDLE)BrokeredOpenCommPort(uPortNumber, dwDesiredAccess, dwFlagsAndAttributes);
  }
  return v10;
}
