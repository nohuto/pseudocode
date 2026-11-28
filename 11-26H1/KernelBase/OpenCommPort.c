/*
 * XREFs of OpenCommPort @ 0x18018BA60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     IsBrokeredOpenCommPortPresent @ 0x180134994 (IsBrokeredOpenCommPortPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HANDLE __stdcall OpenCommPort(ULONG uPortNumber, DWORD dwDesiredAccess, DWORD dwFlagsAndAttributes)
{
  unsigned int v6; // eax
  NTSTATUS v7; // ecx
  NTSTATUS v9; // eax
  BOOL v10; // edi
  HANDLE FileW; // rax
  void *v12; // rbx
  int TokenInformation; // [rsp+40h] [rbp-68h] BYREF
  ULONG ReturnLength; // [rsp+44h] [rbp-64h] BYREF
  WCHAR FileName[20]; // [rsp+48h] [rbp-60h] BYREF

  v6 = RtlStringCchPrintfW(FileName, 0x12uLL, L"\\\\.\\COM%u", uPortNumber);
  if ( v6 >> 30 == 3 )
  {
    v7 = v6;
LABEL_3:
    BaseSetLastNTError(v7);
    return (HANDLE)-1LL;
  }
  TokenInformation = 0;
  ReturnLength = 0;
  v9 = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  v10 = 0;
  v7 = v9;
  if ( v9 < 0 )
  {
    if ( (unsigned int)v9 >> 30 == 3 )
      goto LABEL_3;
  }
  else
  {
    v10 = TokenInformation == 1;
  }
  FileW = CreateFileW(FileName, dwDesiredAccess, 0, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  v12 = FileW;
  if ( v10 && FileW == (HANDLE)-1LL && NtCurrentTeb()->LastErrorValue == 5 )
  {
    if ( IsBrokeredOpenCommPortPresent() )
      return (HANDLE)BrokeredOpenCommPort(uPortNumber, dwDesiredAccess, dwFlagsAndAttributes);
  }
  return v12;
}
