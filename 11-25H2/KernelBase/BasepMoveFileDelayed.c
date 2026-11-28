/*
 * XREFs of BasepMoveFileDelayed @ 0x180057D80
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800EC000 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     BasepOpenPendingRenameMutex @ 0x180057BD0 (BasepOpenPendingRenameMutex.c)
 *     BasepRegistryAppendString @ 0x180057C68 (BasepRegistryAppendString.c)
 *     RtlStringCchPrintfW @ 0x180059F5C (RtlStringCchPrintfW.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepMoveFileDelayed(
        unsigned __int16 *a1,
        const void **a2,
        unsigned int a3,
        int a4,
        HANDLE TransactionHandle)
{
  char *v5; // rdi
  ULONG v6; // r15d
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v10; // rdx
  WCHAR *v11; // rdx
  NTSTATUS result; // eax
  const void **v13; // rsi
  unsigned int v14; // r12d
  char *Heap; // rax
  char *v16; // r14
  char *v17; // rbx
  int appended; // ebx
  int v19; // r13d
  HANDLE v20; // rsi
  ULONG v21; // eax
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  SIZE_T Size; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  const void **v27; // [rsp+60h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[64]; // [rsp+C0h] [rbp-40h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  v5 = 0LL;
  ValueName = 0LL;
  LODWORD(Size) = 0;
  v6 = 0;
  Handle = 0LL;
  v25 = a4;
  v27 = a2;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v10 = L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager";
  if ( !IsStateSeparationEnabled )
    v10 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager";
  RtlInitUnicodeString(&DestinationString, v10);
  if ( a3 == 1 )
  {
    v11 = L"PendingFileRenameOperations";
  }
  else
  {
    RtlStringCchPrintfW(SourceString, 64LL, L"PendingFileRenameOperations%d", a3);
    v11 = SourceString;
  }
  RtlInitUnicodeString(&ValueName, v11);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 192;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( TransactionHandle )
    result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, TransactionHandle, 0LL);
  else
    result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( result == -1073741790 )
  {
    if ( TransactionHandle )
      result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, TransactionHandle, 0LL);
    else
      result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, 0LL);
  }
  if ( result >= 0 )
  {
    v13 = v27;
    v14 = *(unsigned __int16 *)v27 + 6 + *a1;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v14);
    v16 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, *((const void **)a1 + 1), *a1);
      v17 = &v16[*a1];
      *(_WORD *)v17 = 0;
      memcpy_0(v17 + 2, v13[1], *(unsigned __int16 *)v13);
      *(_DWORD *)&v17[*(unsigned __int16 *)v13 + 2] = 0;
      appended = BasepOpenPendingRenameMutex(&Handle);
      if ( appended >= 0 )
      {
        v19 = v25;
        while ( 1 )
        {
          v20 = Handle;
          NtWaitForSingleObject(Handle, 0, 0LL);
          LODWORD(Disposition) = v14;
          appended = BasepRegistryAppendString(
                       KeyHandle,
                       &ValueName,
                       (ULONG *)&Size,
                       v5,
                       v6,
                       v16,
                       (size_t)Disposition,
                       v19);
          NtReleaseMutant(v20, 0LL);
          if ( appended != -1073741789 )
            break;
          v21 = Size;
          if ( (unsigned int)Size <= v6 )
          {
            appended = -1073741823;
            break;
          }
          if ( v5 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
            v21 = Size;
          }
          v6 = v21;
          v5 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v21);
          if ( !v5 )
          {
            v20 = Handle;
            appended = -1073741670;
            break;
          }
        }
        NtClose(v20);
        if ( v5 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    }
    else
    {
      appended = -1073741670;
    }
    NtClose(KeyHandle);
    return appended;
  }
  return result;
}
