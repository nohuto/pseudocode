/*
 * XREFs of BasepRegGetValue @ 0x180141820
 * Callers:
 *     AreShortNamesEnabled @ 0x180141530 (AreShortNamesEnabled.c)
 *     BasepGetPersistedRegistryValue @ 0x180141660 (BasepGetPersistedRegistryValue.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepRegGetValue(PCWSTR SourceString, __int64 a2, __int64 a3, char *a4, unsigned int *a5)
{
  _DWORD *Heap; // rbx
  char v7; // r15
  NTSTATUS v8; // eax
  NTSTATUS v9; // ecx
  ULONG v10; // edi
  NTSTATUS v11; // edi
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE KeyValueInformation[128]; // [rsp+90h] [rbp-70h] BYREF

  Heap = KeyValueInformation;
  KeyHandle = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  v7 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  v8 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v8 < 0 )
  {
    v9 = v8;
LABEL_3:
    v10 = RtlNtStatusToDosError(v9);
    goto LABEL_30;
  }
  RtlInitUnicodeString(&ValueName, L"NtfsDisable8dot3NameCreation");
  v11 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, KeyValueInformation, 0x80u, &ResultLength);
  if ( v11 == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( !Heap )
    {
LABEL_8:
      v9 = v11;
      goto LABEL_3;
    }
    v7 = 1;
    v11 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, Heap, ResultLength, &ResultLength);
  }
  if ( v11 < 0 )
    goto LABEL_8;
  v10 = 0;
  if ( Heap[1] != 1 && Heap[1] != 2 )
  {
    if ( Heap[1] == 3 || Heap[1] == 4 )
    {
LABEL_16:
      v12 = Heap[3];
      if ( *a5 < v12 )
        v10 = 234;
      else
        memcpy_0(a4, (char *)Heap + (unsigned int)Heap[2], v12);
      v13 = Heap[3];
LABEL_20:
      *a5 = v13;
      goto LABEL_30;
    }
    if ( Heap[1] != 7 )
    {
      if ( Heap[1] != 11 )
      {
        v10 = 1359;
        goto LABEL_30;
      }
      goto LABEL_16;
    }
  }
  v14 = Heap[3];
  if ( v14 >= 2 )
  {
    v15 = (unsigned int)Heap[2];
    v16 = v14 & 0xFFFFFFFE;
    v17 = (unsigned int)v16;
    Heap[3] = v16;
    if ( !*(_WORD *)((char *)Heap + v15 + v16 - 2) )
    {
      v17 = (unsigned int)(v16 - 2);
      Heap[3] = v17;
    }
    if ( *a5 >= (unsigned __int64)(v17 + 2) && a4 )
    {
      memcpy_0(a4, (char *)Heap + v15, (unsigned int)v17);
      *(_WORD *)&a4[Heap[3]] = 0;
      LODWORD(v17) = Heap[3];
    }
    else
    {
      v10 = 234;
    }
    v13 = v17 + 2;
    goto LABEL_20;
  }
  v10 = 2;
LABEL_30:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v10;
}
