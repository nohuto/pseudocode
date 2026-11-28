/*
 * XREFs of OpenFileById @ 0x1800E5730
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenFileById(
        HANDLE hVolumeHint,
        LPFILE_ID_DESCRIPTOR lpFileId,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwFlagsAndAttributes)
{
  DWORD v6; // r10d
  FILE_ID_TYPE Type; // eax
  int v8; // edx
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  _DWORD v14[2]; // [rsp+60h] [rbp-9h] BYREF
  FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *p_FileId; // [rsp+68h] [rbp-1h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp+5Fh] BYREF

  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v14[1] = 0;
  v6 = dwDesiredAccess;
  IoStatusBlock = 0LL;
  if ( !lpFileId || lpFileId->dwSize < 0x18 )
    goto LABEL_16;
  Type = lpFileId->Type;
  if ( Type )
  {
    if ( (unsigned int)(Type - 1) <= 1 )
    {
      v14[0] = 1048592;
      goto LABEL_5;
    }
LABEL_16:
    RtlSetLastWin32Error(0x57u);
    return (HANDLE)-1LL;
  }
  v14[0] = 524296;
LABEL_5:
  p_FileId = (FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *)&lpFileId->FileId;
  ObjectAttributes.RootDirectory = hVolumeHint;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v14;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = (dwFlagsAndAttributes & 0x8000000) != 0 ? 4 : 0;
  if ( (dwFlagsAndAttributes & 0x4000000) != 0 )
  {
    v6 = dwDesiredAccess | 0x10000;
    v8 = (dwFlagsAndAttributes & 0x8000000) != 0 ? 4100 : 4096;
  }
  v9 = ((dwFlagsAndAttributes & 0x2000000) != 0 ? 0x4000 : 0) | ((dwFlagsAndAttributes & 0x10000000) != 0 ? 0x800 : 0) | ((dwFlagsAndAttributes & 0x20000000) != 0 ? 8 : 0) | ((int)dwFlagsAndAttributes >> 31) & 2 | ((dwFlagsAndAttributes & 0x40000000) == 0 ? 0x20 : 0) | v8;
  v10 = v9 | 0x200000;
  if ( (dwFlagsAndAttributes & 0x200000) == 0 )
    v10 = v9;
  v11 = v10 | 0x400000;
  if ( (dwFlagsAndAttributes & 0x100000) == 0 )
    v11 = v10;
  v12 = NtCreateFile(
          &FileHandle,
          v6 | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          1u,
          v11 | 0x2000,
          0LL,
          0);
  if ( v12 < 0 )
  {
    FileHandle = (HANDLE)-1LL;
    BaseSetLastNTError(v12);
  }
  return FileHandle;
}
