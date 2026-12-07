/*
 * XREFs of EtwpQueryRegString
 * Callers:
 *     EtwpAddDebugInfoEvents
 *     EtwpAddLogHeaderToLogFile
 * Callees:
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     wcslen
 */

__int64 __fastcall EtwpQueryRegString(const wchar_t *a1, wchar_t *a2, void *a3, ULONG a4)
{
  size_t v6; // rax
  NTSTATUS v7; // ebx
  unsigned __int64 v8; // rax
  ULONG Length; // ebx
  unsigned int *Heap; // rdi
  size_t v12; // rax
  _QWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+30h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp+48h] BYREF

  ResultLength = a4;
  KeyHandle = 0LL;
  v13[0] = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v13[1] = a1;
  if ( a1 )
  {
    v6 = 2 * wcslen(a1);
    if ( v6 >= 0xFFFE )
    {
      LOWORD(v6) = -4;
    }
    LOWORD(v13[0]) = v6;
    WORD1(v13[0]) = v6 + 2;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v13;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  v7 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    v8 = 2LL * ResultLength;
    if ( v8 > 0xFFFFFFFF || (Length = v8 + 12, (int)v8 + 12 < (unsigned int)v8) )
    {
      NtClose(KeyHandle);
      return 3221225621LL;
    }
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Length);
    if ( Heap )
    {
      *(_QWORD *)&ValueName.Length = 0LL;
      ValueName.Buffer = a2;
      if ( a2 )
      {
        v12 = 2 * wcslen(a2);
        if ( v12 >= 0xFFFE )
        {
          LOWORD(v12) = -4;
        }
        ValueName.Length = v12;
        ValueName.MaximumLength = v12 + 2;
      }
      v7 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap, Length, &ResultLength);
      if ( v7 >= 0 )
      {
        memmove(a3, Heap + 3, Heap[2]);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    else
    {
      v7 = STATUS_NO_MEMORY;
    }
    NtClose(KeyHandle);
  }
  return (unsigned int)v7;
}
