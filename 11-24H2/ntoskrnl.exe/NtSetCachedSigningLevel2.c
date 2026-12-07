/*
 * XREFs of NtSetCachedSigningLevel2
 * Callers:
 *     NtSetCachedSigningLevel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     RtlUnicodeStringValidateEx
 *     SeCompareSigningLevels
 *     SepCaptureUnicodeStringArray
 *     SepReleaseUnicodeStringArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetCachedSigningLevel2(
        ULONG Flags,
        SE_SIGNING_LEVEL InputSigningLevel,
        PHANDLE SourceFiles,
        ULONG SourceFileCount,
        HANDLE TargetFile,
        SE_SET_FILE_CACHE_INFORMATION *CacheInformation)
{
  __int64 v6; // r12
  __int16 v8; // r14
  UNICODE_STRING *Pool2; // rdi
  char PreviousMode; // r15
  SIZE_T v11; // r12
  NTSTATUS v12; // ebx
  SE_SET_FILE_CACHE_INFORMATION *v14; // rbx
  ULONG v15; // edx
  NTSTATUS v16; // eax
  UNICODE_STRING CatalogDirectoryPath; // xmm0
  void *v18; // rbx
  _KPROCESS *Process; // rcx
  __int64 v20; // rdx
  PVOID P; // [rsp+60h] [rbp-78h]
  PCUNICODE_STRING SourceString[2]; // [rsp+68h] [rbp-70h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-60h]
  void *v24; // [rsp+98h] [rbp-40h]

  v6 = SourceFileCount;
  v8 = Flags;
  Pool2 = 0LL;
  SourceString[0] = 0LL;
  P = 0LL;
  *(_OWORD *)Src = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (Flags & 0x2000) != 0 )
  {
    if ( qword_140F050E8 )
    {
      if ( !CacheInformation || !TargetFile )
      {
        v12 = STATUS_INVALID_PARAMETER;
        goto LABEL_11;
      }
      if ( PreviousMode == 1 )
      {
        if ( (BYTE2(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]) & 7) != 1 )
        {
          goto LABEL_68;
        }
        if ( ((unsigned __int8)CacheInformation & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        CatalogDirectoryPath = CacheInformation->CatalogDirectoryPath;
        *(UNICODE_STRING *)Src = CatalogDirectoryPath;
        v18 = *(void **)&CatalogDirectoryPath.Length;
        if ( *(_QWORD *)&CatalogDirectoryPath.Length )
        {
          if ( ((__int64)Src[1] & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( (char *)Src[1] + *(_QWORD *)&CatalogDirectoryPath.Length > (void *)0x7FFFFFFF0000LL
            || (char *)Src[1] + *(_QWORD *)&CatalogDirectoryPath.Length < Src[1] )
          {
            v18 = Src[0];
          }
        }
        v24 = v18;
        if ( !Src[1] || !v18 )
        {
          v12 = STATUS_INVALID_PARAMETER;
          goto LABEL_11;
        }
        if ( (unsigned __int64)v18 > 0xFFFF )
        {
          v12 = STATUS_INVALID_PARAMETER;
          goto LABEL_11;
        }
        P = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (SIZE_T)v18, 'csIC');
        if ( !P )
        {
          v12 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_11;
        }
        memmove(P, Src[1], (size_t)v18);
      }
      else
      {
        P = CacheInformation->CatalogDirectoryPath.Buffer;
      }
      LOBYTE(Flags) = PreviousMode;
      v16 = guard_dispatch_icall_no_overrides(*(_QWORD *)&Flags);
      goto LABEL_36;
    }
LABEL_38:
    v12 = STATUS_NOT_IMPLEMENTED;
    goto LABEL_11;
  }
  if ( !qword_140F05008 )
  {
    goto LABEL_38;
  }
  if ( (InputSigningLevel & 0x30) != 0 )
  {
    goto LABEL_42;
  }
  if ( SourceFileCount - 1 > 0xFFF )
  {
    goto LABEL_41;
  }
  if ( (Flags & 6) == 0 && InputSigningLevel )
  {
LABEL_42:
    v12 = STATUS_INVALID_PARAMETER_2;
    goto LABEL_11;
  }
  if ( (Flags & 3) == 3 )
  {
    goto LABEL_15;
  }
  if ( PreviousMode != 1 )
  {
    if ( (Flags & 1) != 0 || (Flags & 2) != 0 )
    {
      goto LABEL_9;
    }
LABEL_15:
    v12 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_11;
  }
  if ( (Flags & 2) != 0 )
  {
    goto LABEL_15;
  }
  v8 = Flags | 1;
  if ( (Flags & 4) == 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( (BYTE2(Process[3].ActiveGroupsMask.Masks[1]) & 7) == 1 )
    {
      LOBYTE(v20) = Process[3].ActiveGroupsMask.Masks[1] & 0xF;
      LOBYTE(Process) = BYTE1(Process[3].ActiveGroupsMask.Masks[1]) & 0xF;
      SeCompareSigningLevels((__int64)Process, v20);
      goto LABEL_9;
    }
LABEL_68:
    v12 = STATUS_ACCESS_DENIED;
    goto LABEL_11;
  }
LABEL_9:
  v11 = 8 * v6;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'csIC');
  SourceString[1] = Pool2;
  if ( !Pool2 )
  {
    v12 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_11;
  }
  if ( PreviousMode == 1 )
  {
    if ( v11 && ((unsigned __int8)SourceFiles & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = CacheInformation;
    if ( CacheInformation && ((unsigned __int8)CacheInformation & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  else
  {
    v14 = CacheInformation;
  }
  memmove(Pool2, SourceFiles, v11);
  if ( v14 )
  {
    if ( v14->Size < 0x18 )
    {
      v12 = STATUS_INVALID_PARAMETER_6;
      goto LABEL_11;
    }
    if ( v14->CatalogDirectoryPath.Length )
    {
      v12 = SepCaptureUnicodeStringArray((__int64)&v14->CatalogDirectoryPath, 1u, PreviousMode, (__int64 *)SourceString);
      if ( v12 < 0 )
      {
        goto LABEL_11;
      }
      v12 = RtlUnicodeStringValidateEx(SourceString[0], v15);
      if ( v12 < 0 )
      {
        goto LABEL_11;
      }
    }
  }
  if ( (v8 & 6) == 0 )
  {
LABEL_35:
    v16 = guard_dispatch_icall_no_overrides(v8 & 0x807);
LABEL_36:
    v12 = v16;
    goto LABEL_11;
  }
  if ( SourceFileCount != 1 )
  {
LABEL_41:
    v12 = STATUS_INVALID_PARAMETER_4;
    goto LABEL_11;
  }
  if ( TargetFile == *(HANDLE *)&Pool2->Length )
  {
    goto LABEL_35;
  }
  v12 = STATUS_INVALID_PARAMETER_5;
LABEL_11:
  SepReleaseUnicodeStringArray((void *)SourceString[0], PreviousMode);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'csIC');
  }
  if ( P && PreviousMode == 1 )
  {
    ExFreePoolWithTag(P, 'csIC');
  }
  return v12;
}
