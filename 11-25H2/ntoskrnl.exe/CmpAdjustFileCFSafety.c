/*
 * XREFs of CmpAdjustFileCFSafety
 * Callers:
 *     CmpCmdHiveClose
 *     CmpCreateHive
 *     CmpRecheckHiveVolumePolicy
 * Callees:
 *     __security_check_cookie
 *     FsRtlSetKernelEaFile
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlIsCloudFilesPlaceholder
 *     ZwQueryInformationFile
 */

__int64 __fastcall CmpAdjustFileCFSafety(HANDLE FileHandle, char a2)
{
  NTSTATUS v4; // ebx
  PVOID Object; // [rsp+30h] [rbp-50h] BYREF
  __int64 FileInformation; // [rsp+38h] [rbp-48h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  int EaBuffer; // [rsp+50h] [rbp-30h] BYREF
  __int16 v10; // [rsp+54h] [rbp-2Ch]
  __int16 v11; // [rsp+56h] [rbp-2Ah]
  char v12[23]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v13; // [rsp+6Fh] [rbp-11h] BYREF
  char v14; // [rsp+77h] [rbp-9h]

  FileInformation = 0LL;
  v13 = 0LL;
  v14 = 0;
  EaBuffer = 0;
  v10 = 5632;
  IoStatusBlock = 0LL;
  strcpy(v12, "$Kernel.CFDoNotConvert");
  if ( a2 )
  {
    v11 = 3;
    strcpy((char *)&v13, "CM");
  }
  else
  {
    v11 = 0;
  }
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(FileHandle, 0x102u, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL);
  if ( v4 >= 0 )
  {
    v4 = FsRtlSetKernelEaFile((PFILE_OBJECT)Object, &EaBuffer, 0x28u);
    if ( v4 >= 0 )
    {
      if ( a2 )
      {
        v4 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
        if ( v4 < 0 )
        {
LABEL_11:
          v11 = 0;
          FsRtlSetKernelEaFile((PFILE_OBJECT)Object, &EaBuffer, 0x28u);
          goto LABEL_4;
        }
        if ( RtlIsCloudFilesPlaceholder(FileInformation, HIDWORD(FileInformation)) )
        {
          v4 = STATUS_INVALID_DEVICE_STATE;
          goto LABEL_11;
        }
      }
      v4 = 0;
    }
  }
LABEL_4:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  return (unsigned int)v4;
}
