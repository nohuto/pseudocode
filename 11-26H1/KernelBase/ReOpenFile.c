/*
 * XREFs of ReOpenFile @ 0x180101080
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HANDLE __stdcall ReOpenFile(HANDLE hOriginalFile, DWORD dwDesiredAccess, DWORD dwShareMode, DWORD dwFlagsAndAttributes)
{
  DWORD v6; // esi
  int v8; // ebx
  DWORD v9; // r14d
  ULONG CreateOptions; // ebx
  NTSTATUS v11; // eax
  NTSTATUS v13; // ecx
  int v14; // ecx
  HANDLE FileHandle; // [rsp+60h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+Fh] BYREF
  int v20; // [rsp+C0h] [rbp+17h]

  FileHandle = 0LL;
  v19 = 0LL;
  v20 = 0;
  v6 = dwDesiredAccess;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( (dwFlagsAndAttributes & 0x5AFFB7) != 0 )
  {
    v13 = -1073741811;
  }
  else
  {
    v8 = (dwFlagsAndAttributes & 0x2000000) != 0 ? 0x4000 : 0;
    v9 = dwFlagsAndAttributes & 0x100000;
    if ( (dwFlagsAndAttributes & 0x4000000) != 0 )
    {
      v6 = dwDesiredAccess | 0x10000;
      v8 = (dwFlagsAndAttributes & 0x2000000) != 0 ? 20480 : 4096;
    }
    CreateOptions = (v9 != 0 ? 4194368 : 64) | ((dwFlagsAndAttributes & 0x200000) != 0 ? 0x200000 : 0) | ((dwFlagsAndAttributes & 0x20000000) != 0 ? 8 : 0) | ((int)dwFlagsAndAttributes >> 31) & 2 | ((dwFlagsAndAttributes & 0x40000000) == 0 ? 0x20 : 0) | ((dwFlagsAndAttributes & 0x8000000) != 0 ? 4 : 0) | ((dwFlagsAndAttributes & 0x10000000) != 0 ? 0x800 : 0) | v8;
    RtlInitUnicodeString(&DestinationString, &word_1802A5FA4);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = hOriginalFile;
    ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = ~(unsigned __int8)(dwFlagsAndAttributes >> 18) & 0x40;
    ObjectAttributes.ObjectName = &DestinationString;
    if ( v9 )
    {
      LOBYTE(v20) = (dwFlagsAndAttributes & 0x40000) != 0;
      v14 = (-(unsigned __int8)v20 & 0xFFFC0000) + 983040;
      if ( (dwFlagsAndAttributes & 0x80000) != 0 )
      {
        BYTE1(v20) = 1;
        v14 = (dwFlagsAndAttributes & 0x40000) != 0 ? 196608 : 458752;
      }
      else
      {
        BYTE1(v20) = 0;
      }
      HIDWORD(v19) = (dwFlagsAndAttributes & v14) >> 16;
    }
    else
    {
      LOWORD(v20) = 257;
      HIDWORD(v19) = 2;
    }
    LODWORD(v19) = 12;
    ObjectAttributes.SecurityQualityOfService = &v19;
    v11 = NtCreateFile(
            &FileHandle,
            v6 | 0x100080,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0,
            dwShareMode,
            1u,
            CreateOptions,
            0LL,
            0);
    if ( v11 >= 0 )
    {
      RtlSetLastWin32Error(0);
      return FileHandle;
    }
    v13 = v11;
  }
  BaseSetLastNTError(v13);
  return (HANDLE)-1LL;
}
