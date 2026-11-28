/*
 * XREFs of BasepMoveFileDelayed @ 0x1800EE2E4
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800ED2D0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     BasepRegistryAppendString @ 0x1800EE6C4 (BasepRegistryAppendString.c)
 *     BasepOpenPendingRenameMutex @ 0x1800EE7E0 (BasepOpenPendingRenameMutex.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepMoveFileDelayed(
        const void **a1,
        const void **a2,
        unsigned int a3,
        int a4,
        HANDLE TransactionHandle)
{
  ULONG v5; // esi
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v10; // rdx
  WCHAR *v11; // rdx
  NTSTATUS result; // eax
  unsigned int v13; // r12d
  char *Heap; // rax
  char *v15; // r15
  PVOID v16; // rdi
  char *v17; // rbx
  int appended; // ebx
  HANDLE v19; // r14
  int v20; // r13d
  ULONG v21; // eax
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  SIZE_T Size; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[64]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = 0;
  v25 = a4;
  KeyHandle = 0LL;
  LODWORD(Size) = 0;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  ValueName = 0LL;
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
    RtlStringCchPrintfW(SourceString, 0x40uLL, L"PendingFileRenameOperations%d", a3);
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
    v13 = *(unsigned __int16 *)a2 + 6 + *(unsigned __int16 *)a1;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v13);
    v15 = Heap;
    if ( Heap )
    {
      v16 = 0LL;
      memcpy_0(Heap, a1[1], *(unsigned __int16 *)a1);
      v17 = &v15[*(unsigned __int16 *)a1];
      *(_WORD *)v17 = 0;
      memcpy_0(v17 + 2, a2[1], *(unsigned __int16 *)a2);
      *(_DWORD *)&v17[*(unsigned __int16 *)a2 + 2] = 0;
      appended = BasepOpenPendingRenameMutex(&Handle);
      if ( appended >= 0 )
      {
        v19 = Handle;
        v20 = v25;
        while ( 1 )
        {
          NtWaitForSingleObject(v19, 0, 0LL);
          LODWORD(Disposition) = v13;
          appended = BasepRegistryAppendString(KeyHandle, &ValueName, (PULONG)&Size, v5, v15, (size_t)Disposition, v20);
          NtReleaseMutant(v19, 0LL);
          if ( appended != -1073741789 )
            break;
          v21 = Size;
          if ( (unsigned int)Size <= v5 )
          {
            appended = -1073741823;
            break;
          }
          if ( v16 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
            v21 = Size;
          }
          v5 = v21;
          v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v21);
          if ( !v16 )
          {
            appended = -1073741670;
            break;
          }
        }
        NtClose(v19);
        if ( v16 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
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
