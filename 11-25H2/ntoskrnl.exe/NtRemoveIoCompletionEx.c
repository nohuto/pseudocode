/*
 * XREFs of NtRemoveIoCompletionEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     IoRemoveIoCompletion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtRemoveIoCompletionEx(
        HANDLE IoCompletionHandle,
        PFILE_IO_COMPLETION_INFORMATION IoCompletionInformation,
        ULONG Count,
        PULONG NumEntriesRemoved,
        PLARGE_INTEGER Timeout,
        BOOLEAN Alertable)
{
  __int64 v7; // rdi
  LARGE_INTEGER *CapturedTimeout; // r15
  KPROCESSOR_MODE PreviousMode; // r14
  PLIST_ENTRY *v12; // rsi
  int v13; // ebx
  PFILE_IO_COMPLETION_INFORMATION v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  PLIST_ENTRY *Pool2; // rax
  int v21; // ecx
  ULONG NumEntriesRemoveda; // [rsp+44h] [rbp-F4h] BYREF
  LARGE_INTEGER *v23; // [rsp+48h] [rbp-F0h]
  __int64 v24; // [rsp+50h] [rbp-E8h] BYREF
  PVOID IoCompletionPtr; // [rsp+58h] [rbp-E0h] BYREF
  PLIST_ENTRY EntryArray[2]; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v27; // [rsp+80h] [rbp-B8h]
  __int128 v28; // [rsp+90h] [rbp-A8h]
  __int128 v29; // [rsp+A0h] [rbp-98h]
  __int128 v30; // [rsp+B0h] [rbp-88h]
  __int128 v31; // [rsp+C0h] [rbp-78h]
  __int128 v32; // [rsp+D0h] [rbp-68h]
  __int128 v33; // [rsp+E0h] [rbp-58h]

  v7 = Count;
  CapturedTimeout = Timeout;
  *(_OWORD *)EntryArray = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v24 = 0LL;
  NumEntriesRemoveda = 0;
  if ( Count - 1 > 0x7FFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v23 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( 32LL * Count )
    {
      v15 = IoCompletionInformation;
      if ( ((unsigned __int8)IoCompletionInformation & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v16 = (unsigned __int64)&IoCompletionInformation[Count - 1].IoStatusBlock.Information + 7;
      if ( (unsigned __int64)IoCompletionInformation > v16 || (v17 = 0x7FFFFFFF0000LL, v16 >= 0x7FFFFFFF0000LL) )
      {
        ExRaiseAccessViolation();
      }
      v18 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        LOBYTE(v15->KeyContext) = v15->KeyContext;
        v15 = (PFILE_IO_COMPLETION_INFORMATION)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFF000uLL) + 4096);
      }
      while ( v15 != (PFILE_IO_COMPLETION_INFORMATION)v18 );
    }
    else
    {
      v17 = 0x7FFFFFFF0000LL;
    }
    v19 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NumEntriesRemoved < 0x7FFFFFFF0000LL )
    {
      v19 = (__int64)NumEntriesRemoved;
    }
    *(_DWORD *)v19 = *(_DWORD *)v19;
    if ( Timeout )
    {
      v23 = (LARGE_INTEGER *)&v24;
      if ( (unsigned __int64)Timeout < 0x7FFFFFFF0000LL )
      {
        v17 = (__int64)Timeout;
      }
      v24 = *(_QWORD *)v17;
    }
    CapturedTimeout = v23;
  }
  else if ( !Timeout )
  {
    CapturedTimeout = v23;
  }
  if ( (unsigned int)v7 > 0x10 )
  {
    Pool2 = (PLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v7, 'oCoI');
    v12 = EntryArray;
    if ( Pool2 )
    {
      v12 = Pool2;
    }
    v21 = 16;
    if ( Pool2 )
    {
      v21 = v7;
    }
    LODWORD(v7) = v21;
  }
  else
  {
    v12 = EntryArray;
  }
  IoCompletionPtr = 0LL;
  v13 = ObReferenceObjectByHandle(IoCompletionHandle, 2u, IoCompletionObjectType, PreviousMode, &IoCompletionPtr, 0LL);
  if ( v13 >= 0 )
  {
    v13 = IoRemoveIoCompletion(
            IoCompletionPtr,
            IoCompletionInformation,
            v12,
            v7,
            &NumEntriesRemoveda,
            PreviousMode,
            CapturedTimeout,
            Alertable);
    ObfDereferenceObject(IoCompletionPtr);
  }
  if ( v12 != EntryArray )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( v13 >= 0 )
  {
    *NumEntriesRemoved = NumEntriesRemoveda;
  }
  return v13;
}
