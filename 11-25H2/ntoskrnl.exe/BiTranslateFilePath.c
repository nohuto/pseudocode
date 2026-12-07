/*
 * XREFs of BiTranslateFilePath
 * Callers:
 *     BiCreateBootEntry
 *     BiCreateMergedBootEntry
 *     BiGetDeviceFromEfiPath
 * Callees:
 *     BiAcquirePrivilege
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwTranslateFilePath
 */

__int64 __fastcall BiTranslateFilePath(PFILE_PATH InputFilePath, ULONG OutputType, _FILE_PATH **a3)
{
  _FILE_PATH *v5; // rdi
  NTSTATUS v7; // ebx
  NTSTATUS v9; // eax
  _FILE_PATH *Pool2; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  ULONG OutputFilePathLength; // [rsp+68h] [rbp+20h] BYREF

  v11[0] = 0LL;
  v5 = 0LL;
  v7 = BiAcquirePrivilege(0x16u, (__int64)v11);
  if ( v7 >= 0 )
  {
    OutputFilePathLength = 0;
    v9 = ZwTranslateFilePath(InputFilePath, OutputType, 0LL, &OutputFilePathLength);
    v7 = v9;
    if ( v9 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, OutputFilePathLength, 'KDCB');
      v5 = Pool2;
      if ( Pool2 )
      {
        v7 = ZwTranslateFilePath(InputFilePath, OutputType, Pool2, &OutputFilePathLength);
      }
      else
      {
        v7 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else if ( v9 >= 0 )
    {
      v7 = STATUS_INVALID_PARAMETER;
    }
    BiReleasePrivilege((__int64)v11);
    if ( v7 < 0 )
    {
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 'KDCB');
      }
    }
    else
    {
      *a3 = v5;
    }
  }
  return (unsigned int)v7;
}
