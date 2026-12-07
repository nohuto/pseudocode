/*
 * XREFs of GenerateRandomChars
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GenerateRandomChars(_WORD *a1, unsigned int a2)
{
  unsigned int v2; // edi
  NTSTATUS v5; // ebx
  unsigned int v6; // r10d
  int v7; // ebx
  int v8; // r11d
  _WORD *v9; // r15
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r8
  _BOOL8 v12; // rax
  HANDLE FileHandle; // [rsp+50h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF
  _BYTE OutputBuffer[24]; // [rsp+A8h] [rbp+Fh] BYREF

  v2 = 0;
  if ( !a1 || a2 >= 0x10 )
  {
    return 2147942487LL;
  }
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenFile(
         &FileHandle,
         0x100001u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_ALERT) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  v5 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x390008u, 0LL, 0, OutputBuffer, 0x18u);
  NtClose(FileHandle);
  if ( v5 < 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = 0;
    if ( a2 )
    {
      v7 = 0;
      v8 = 0;
      v9 = a1;
      do
      {
        v10 = 5 * v6;
        v11 = ((OutputBuffer[(unsigned __int64)(unsigned int)(v10 + 1) >> 3] & (unsigned __int8)(1 << ((1 - v8) & 7))) != 0
             ? 2
             : 0) | ((OutputBuffer[(unsigned __int64)(unsigned int)(v10 + 2) >> 3] & (unsigned __int8)(1 << ((2 - v8) & 7))) != 0
                   ? 4
                   : 0) | ((OutputBuffer[(unsigned __int64)(unsigned int)(v10 + 3) >> 3] & (unsigned __int8)(1 << ((3 - v8) & 7))) != 0
                         ? 8
                         : 0) | (unsigned __int64)((OutputBuffer[(unsigned __int64)(unsigned int)(v10 + 4) >> 3] & (unsigned __int8)(1 << ((-4 - v8) & 7))) != 0
                                                 ? 0x10
                                                 : 0);
        v12 = ((unsigned __int8)(1 << (v7 & 7)) & OutputBuffer[v10 >> 3]) != 0;
        ++v6;
        v8 += 3;
        v7 -= 3;
        *v9++ = a0123456789abcd[v12 | v11];
      }
      while ( v6 < a2 );
    }
    a1[a2 - 1] = 0;
  }
  return v2;
}
