/*
 * XREFs of NtRemoveIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IoRemoveIoCompletion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtRemoveIoCompletion(
        HANDLE IoCompletionHandle,
        PVOID *KeyContext,
        PVOID *ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER Timeout)
{
  KPROCESSOR_MODE PreviousMode; // di
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  LARGE_INTEGER *CapturedTimeout; // rbx
  NTSTATUS result; // eax
  NTSTATUS v15; // esi
  ULONG NumEntriesRemoved; // [rsp+44h] [rbp-64h] BYREF
  PLARGE_INTEGER v17; // [rsp+48h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-58h] BYREF
  PVOID IoCompletionPtr; // [rsp+58h] [rbp-50h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+60h] [rbp-48h] BYREF
  PLIST_ENTRY EntryArray; // [rsp+88h] [rbp-20h] BYREF

  EntryArray = 0LL;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  NumEntriesRemoved = 0;
  v18 = 0LL;
  v17 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v9 = 0x7FFFFFFF0000LL;
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ApcContext < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)ApcContext;
    }
    *(_QWORD *)v10 = *(_QWORD *)v10;
    v11 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)KeyContext < 0x7FFFFFFF0000LL )
    {
      v11 = (__int64)KeyContext;
    }
    *(_QWORD *)v11 = *(_QWORD *)v11;
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v12 = *(_DWORD *)v12;
    if ( Timeout )
    {
      v17 = (PLARGE_INTEGER)&v18;
      if ( (unsigned __int64)Timeout < 0x7FFFFFFF0000LL )
      {
        v9 = (__int64)Timeout;
      }
      v18 = *(_QWORD *)v9;
    }
    CapturedTimeout = v17;
  }
  else
  {
    CapturedTimeout = v17;
    if ( Timeout )
    {
      CapturedTimeout = Timeout;
    }
  }
  IoCompletionPtr = 0LL;
  result = ObReferenceObjectByHandle(
             IoCompletionHandle,
             2u,
             IoCompletionObjectType,
             PreviousMode,
             &IoCompletionPtr,
             0LL);
  if ( result >= 0 )
  {
    v15 = IoRemoveIoCompletion(
            IoCompletionPtr,
            &IoCompletionInformation,
            &EntryArray,
            1u,
            &NumEntriesRemoved,
            PreviousMode,
            CapturedTimeout,
            0);
    ObfDereferenceObject(IoCompletionPtr);
    if ( !v15 )
    {
      *KeyContext = IoCompletionInformation.KeyContext;
      *ApcContext = IoCompletionInformation.ApcContext;
      *IoStatusBlock = IoCompletionInformation.IoStatusBlock;
    }
    return v15;
  }
  return result;
}
