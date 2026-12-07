/*
 * XREFs of NvmeDeleteAuthKey
 * Callers:
 *     RemoveNvmeAuthKey
 * Callees:
 *     __security_check_cookie
 *     StringCchPrintfW
 */

__int64 __fastcall NvmeDeleteAuthKey(__int64 a1)
{
  NTSTATUS v2; // ebx
  HANDLE KeyHandle; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-1h] BYREF
  wchar_t pszDest[8]; // [rsp+88h] [rbp+2Fh] BYREF
  __int128 v8; // [rsp+98h] [rbp+3Fh]

  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v8 = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\NVMeAuthKeys");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v2 = ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v2 >= 0 )
  {
    StringCchPrintfW(pszDest, 0x10uLL, L"%d", *(unsigned int *)(a1 + 4));
    v2 = RtlDeleteRegistryValue(0x40000000u, (PCWSTR)KeyHandle, pszDest);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v2;
}
