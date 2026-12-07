/*
 * XREFs of CmpDoFileSetSizeEx
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmShutdownSystem2
 *     HvpAddBin
 *     HvpPerformLogFileRecovery
 *     HvTruncateAllLogFilesIfRequired
 *     HvTruncateCurrentLogFileIfRequired
 *     HvWriteExternal
 *     HvWriteLogFile
 * Callees:
 *     CmpAdjustRequestedFileSize
 *     HvpLogTypeToLogArrayIndex
 *     IoSetThreadHardErrorMode
 *     ZwSetInformationFile
 */

__int64 __fastcall CmpDoFileSetSizeEx(__int64 a1, unsigned int a2, unsigned __int64 a3, char a4)
{
  void *v6; // r14
  unsigned __int64 v7; // rdi
  unsigned int v9; // eax
  unsigned __int64 v10; // rbp
  BOOLEAN v11; // r15
  NTSTATUS v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // eax
  unsigned __int64 FileInformation; // [rsp+30h] [rbp-38h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  FileInformation = 0LL;
  v17 = 0LL;
  IoStatusBlock = 0LL;
  v6 = *(void **)(a1 + 8LL * a2 + 1544);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    if ( a2 == 1 || a2 - 4 <= 1 )
    {
      LOBYTE(v9) = HvpLogTypeToLogArrayIndex(a2);
      v7 = *(_QWORD *)(a1 + 8LL * v9 + 1808);
    }
    else
    {
      v7 = 0LL;
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 1800);
  }
  if ( (a4 & 1) != 0 && v7 && a3 <= v7 )
  {
    return 0LL;
  }
  v10 = CmpAdjustRequestedFileSize((unsigned int *)a1, a2, v7, a3);
  v11 = IoSetThreadHardErrorMode(0);
  if ( v10 < v7 )
  {
    v17 = v10;
    v12 = ZwSetInformationFile(v6, &IoStatusBlock, &v17, 8u, FileAllocationInformation);
  }
  else
  {
    FileInformation = v10;
    v12 = ZwSetInformationFile(v6, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
  }
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( a2 )
    {
      if ( a2 == 1 || a2 - 4 <= 1 )
      {
        LOBYTE(v14) = HvpLogTypeToLogArrayIndex(a2);
        *(_QWORD *)(a1 + 8LL * v14 + 1808) = v10;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 1800) = v10;
    }
  }
  else
  {
    CmRegistryIODebug = 3;
    qword_140FDAEE8 = (__int64)v6;
    dword_140FDAEF0 = v12;
  }
  IoSetThreadHardErrorMode(v11);
  return v13;
}
