/*
 * XREFs of RtlpGetBootStatusPathFromRegistry
 * Callers:
 *     RtlCreateBootStatusDataFile
 * Callees:
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 */

__int64 __fastcall RtlpGetBootStatusPathFromRegistry(_QWORD *a1)
{
  NTSTATUS v2; // ebx
  NTSTATUS v3; // eax
  unsigned int *Heap; // rdi
  PVOID v5; // rax
  PVOID v6; // rsi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+A8h] [rbp+38h] BYREF
  ULONG v11; // [rsp+B0h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+48h] BYREF

  v11 = 0;
  ResultLength = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"OsBootstatPath");
    v3 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v2 = v3;
    if ( v3 == STATUS_BUFFER_TOO_SMALL )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( Heap )
      {
        v2 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Heap, ResultLength, &v11);
        if ( v2 >= 0 )
        {
          v5 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Heap[2]);
          v6 = v5;
          if ( v5 )
          {
            memmove(v5, Heap + 3, Heap[2]);
            *a1 = v6;
          }
          else
          {
            v2 = STATUS_NO_MEMORY;
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
      else
      {
        v2 = STATUS_NO_MEMORY;
      }
    }
    else if ( v3 >= 0 )
    {
      v2 = STATUS_UNSUCCESSFUL;
    }
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v2;
}
