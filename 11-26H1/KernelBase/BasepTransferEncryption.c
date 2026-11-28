/*
 * XREFs of BasepTransferEncryption @ 0x18011AC70
 * Callers:
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x180132264 (IsEfsClientQueryProtectorsPresent.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1801363A0 (BasepCopyEfsDescriptorProtector.c)
 */

__int64 __fastcall BasepTransferEncryption(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        int a6,
        char a7)
{
  unsigned int v8; // ebx
  int v12; // ebp
  ULONG v13; // ecx
  int EncryptedFileVersion; // eax
  unsigned int v15; // eax
  __int64 v16; // r8
  int v17; // eax
  int v19; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF

  v19 = 5;
  v8 = 0;
  IoStatusBlock = 0LL;
  if ( a6 == -1 )
  {
    if ( (a5 & 0x4000) == 0 )
      return 1;
    v12 = 0;
  }
  else
  {
    if ( (a5 & 0x4000) == 0 )
      return 1;
    v12 = a6 & 0x4000;
  }
  if ( FileHandle )
  {
    NtClose(*FileHandle);
    *FileHandle = (HANDLE)-1LL;
  }
  if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
  {
    EncryptedFileVersion = EfsClientGetEncryptedFileVersion(a3, &v19, 0LL);
    if ( EncryptedFileVersion && (a7 & 1) == 0 )
      goto LABEL_14;
LABEL_15:
    v15 = v19 - 5;
    if ( v12 )
    {
      if ( v15 > 1 )
        goto LABEL_17;
      v16 = 1LL;
    }
    else
    {
      if ( v15 > 1 )
      {
LABEL_17:
        EncryptedFileVersion = 50;
        goto LABEL_20;
      }
      v16 = 0LL;
    }
    EncryptedFileVersion = BasepCopyEfsDescriptorProtector(a3, a4, v16);
    if ( !EncryptedFileVersion )
      goto LABEL_21;
LABEL_20:
    if ( (a7 & 1) != 0 )
    {
LABEL_21:
      if ( FileHandle )
      {
        v17 = NtOpenFile(FileHandle, 0xC0150000, ObjectAttributes, &IoStatusBlock, 0, 0x60u);
        if ( v17 == -1073741790 )
        {
          if ( (a7 & 1) == 0 )
          {
LABEL_27:
            BaseSetLastNTError(v17);
            return v8;
          }
          v17 = NtOpenFile(FileHandle, 0x80150000, ObjectAttributes, &IoStatusBlock, 0, 0x60u);
          if ( v17 == -1073741790 )
            v17 = NtOpenFile(FileHandle, 0x80110000, ObjectAttributes, &IoStatusBlock, 0, 0x60u);
        }
        if ( v17 < 0 )
          goto LABEL_27;
      }
      return 1;
    }
LABEL_14:
    v13 = EncryptedFileVersion;
    goto LABEL_11;
  }
  if ( (a7 & 1) != 0 )
    goto LABEL_15;
  v13 = 50;
LABEL_11:
  RtlSetLastWin32Error(v13);
  return v8;
}
