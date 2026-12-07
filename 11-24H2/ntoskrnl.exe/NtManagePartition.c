/*
 * XREFs of NtManagePartition
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     memset_0
 *     MiCreatePagingFile
 *     MiOpenSpecialPurposeMemory
 *     MiQuerySpecialPurposeMemoryInformation
 *     MmCheckPartitionManagementSupported
 *     MmIssueMemoryListCommand
 *     MmManagePartitionCharges
 *     MmManagePartitionCombineMemory
 *     MmManagePartitionCreateLargePages
 *     MmManagePartitionGetMemoryEvents
 *     MmManagePartitionInitialAddMemory
 *     MmManagePartitionMemoryInformation
 *     MmManagePartitionMoveMemory
 *     MmManagePartitionNodeInformation
 *     MmManagePartitionSetMemoryThresholds
 *     MmManagePartitionUpdateAttributes
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 */

NTSTATUS NtManagePartition(
        HANDLE TargetHandle,
        HANDLE SourceHandle,
        PARTITION_INFORMATION_CLASS PartitionInformationClass,
        PVOID PartitionInformation,
        ULONG PartitionInformationLength)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 *v10; // rsi
  __int64 v11; // r13
  char v12; // cl
  unsigned int v13; // esi
  NTSTATUS v14; // edi
  __int64 v15; // r8
  int LargePages; // eax
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  __int64 *v21; // rcx
  int v22; // ebx
  KPROCESSOR_MODE v23; // r8
  unsigned int v24; // r9d
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  __int64 v30; // [rsp+20h] [rbp-168h]
  char v31; // [rsp+30h] [rbp-158h]
  char v32; // [rsp+31h] [rbp-157h]
  __int64 *v33; // [rsp+38h] [rbp-150h] BYREF
  __int64 *v34; // [rsp+40h] [rbp-148h] BYREF
  HANDLE v35; // [rsp+48h] [rbp-140h]
  __int64 Src; // [rsp+58h] [rbp-130h] BYREF
  int v37; // [rsp+64h] [rbp-124h]
  int v38; // [rsp+78h] [rbp-110h]

  v6 = (unsigned int)PartitionInformationClass;
  v35 = SourceHandle;
  memset_0(&Src, 0, 0xF0uLL);
  v32 = 0;
  v31 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v34 = 0LL;
  v10 = 0LL;
  v33 = 0LL;
  if ( (unsigned int)v6 >= 0xF )
  {
    v14 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_25;
  }
  v11 = (unsigned int)v6;
  v12 = HIBYTE(PspPartitionInfoDetails[v6]);
  if ( (v12 & 0x10) == 0 && PartitionInformationLength != WORD2(PspPartitionInfoDetails[v6]) )
  {
    v14 = STATUS_INFO_LENGTH_MISMATCH;
    goto LABEL_25;
  }
  if ( (v12 & 1) != 0 )
  {
    if ( PreviousMode
      && PartitionInformationLength
      && ((BYTE6(PspPartitionInfoDetails[v6]) - 1LL) & (unsigned __int64)PartitionInformation) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    memmove(&Src, PartitionInformation, PartitionInformationLength);
  }
  v13 = PspPartitionInfoDetails[v6];
  if ( (_DWORD)v6 == 11 && (_DWORD)Src == 2 )
  {
    v13 = 2;
  }
  LOBYTE(v8) = PreviousMode;
  v14 = PsReferencePartitionByHandle((ULONG_PTR)TargetHandle, v13, v8, 'pMsP', &v33);
  if ( v14 < 0 )
  {
    v10 = v33;
    goto LABEL_25;
  }
  v31 = 1;
  if ( (PspPartitionInfoDetails[v6] & 0x400000000000000LL) != 0 )
  {
    LOBYTE(v15) = PreviousMode;
    v14 = PsReferencePartitionByHandle((ULONG_PTR)v35, v13, v15, 'pMsP', &v34);
    v10 = v33;
    if ( v14 < 0 )
    {
      goto LABEL_25;
    }
    v32 = 1;
    if ( v34 == v33 && ((_DWORD)v6 != 1 || (v37 & 0x400) == 0) )
    {
      v14 = STATUS_INVALID_PARAMETER;
      goto LABEL_25;
    }
  }
  else
  {
    v10 = v33;
    if ( v35 )
    {
      v14 = STATUS_INVALID_PARAMETER_2;
      goto LABEL_25;
    }
  }
  v14 = MmCheckPartitionManagementSupported((__int64)v10, v6);
  if ( v14 >= 0 )
  {
    if ( !v34 || (v14 = MmCheckPartitionManagementSupported((__int64)v34, v6), v14 >= 0) )
    {
      if ( (int)v6 > 7 )
      {
        v25 = v6 - 8;
        if ( !v25 )
        {
          LargePages = MmManagePartitionCreateLargePages(v10, (__int64)&Src, PreviousMode);
          goto LABEL_20;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          LargePages = MiQuerySpecialPurposeMemoryInformation(
                         *v10,
                         PartitionInformation,
                         PartitionInformationLength,
                         PreviousMode);
          goto LABEL_20;
        }
        v27 = v26 - 1;
        if ( !v27 )
        {
          LargePages = MiOpenSpecialPurposeMemory(*v10, (__int64)&Src, PreviousMode);
          goto LABEL_20;
        }
        v28 = v27 - 1;
        if ( !v28 )
        {
          LargePages = MmManagePartitionCharges(v10, (int *)&Src, (__int64)PartitionInformation, PreviousMode);
          goto LABEL_20;
        }
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 == 1 )
          {
            LargePages = MmManagePartitionSetMemoryThresholds(v10, (__int64)&Src);
          }
          else
          {
            LargePages = MmIssueMemoryListCommand(Src, PreviousMode, (ULONG **)v10);
          }
LABEL_20:
          v14 = LargePages;
          if ( LargePages >= 0 && (PspPartitionInfoDetails[v11] & 0x200000000000000LL) != 0 )
          {
            if ( PreviousMode )
            {
              ProbeForWrite(PartitionInformation, PartitionInformationLength, BYTE6(PspPartitionInfoDetails[v11]));
            }
            memmove(PartitionInformation, &Src, PartitionInformationLength);
          }
          goto LABEL_25;
        }
        v24 = 0;
        v23 = PreviousMode;
        v21 = v10;
      }
      else
      {
        if ( (_DWORD)v6 == 7 )
        {
          LargePages = MmManagePartitionNodeInformation(v10, (unsigned int *)&Src, PreviousMode);
          goto LABEL_20;
        }
        if ( !(_DWORD)v6 )
        {
          LargePages = MmManagePartitionMemoryInformation((ULONG **)v10, (__int64)&Src);
          goto LABEL_20;
        }
        v18 = v6 - 1;
        if ( !v18 )
        {
          LargePages = MmManagePartitionMoveMemory((ULONG **)v10, v34, (__int64)&Src, PreviousMode);
          goto LABEL_20;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          LODWORD(v30) = v38;
          LargePages = MiCreatePagingFile(
                         PartitionInformation,
                         (__int64 *)PartitionInformation + 2,
                         (unsigned __int64 *)PartitionInformation + 3,
                         PreviousMode,
                         v30,
                         *v10);
          goto LABEL_20;
        }
        v20 = v19 - 1;
        v21 = v10;
        if ( !v20 )
        {
          LargePages = MmManagePartitionCombineMemory(
                         (ULONG **)v10,
                         (__int64)&Src,
                         (__int64)PartitionInformation,
                         PreviousMode);
          goto LABEL_20;
        }
        v22 = v20 - 1;
        if ( !v22 )
        {
          LargePages = MmManagePartitionInitialAddMemory(
                         (ULONG **)v10,
                         (__int64)&Src,
                         (__int64)PartitionInformation,
                         PreviousMode);
          goto LABEL_20;
        }
        v23 = PreviousMode;
        if ( v22 == 1 )
        {
          LargePages = MmManagePartitionGetMemoryEvents((PVOID **)v10, (__int64)&Src, PreviousMode);
          goto LABEL_20;
        }
        v24 = 1;
      }
      LargePages = MmManagePartitionUpdateAttributes(v21, &Src, v23, v24);
      goto LABEL_20;
    }
  }
LABEL_25:
  if ( v31 )
  {
    PsDereferencePartition((__int64)v10);
  }
  if ( v32 )
  {
    PsDereferencePartition((__int64)v34);
  }
  return v14;
}
