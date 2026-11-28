/*
 * XREFs of BasepCreateBnoIsolationSymbolicLinks @ 0x18018B288
 * Callers:
 *     BasepCreateBnoIsolationObjectDirectories @ 0x18018B0A0 (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180059F5C (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCreateBnoIsolationSymbolicLinks(
        HANDLE Handle,
        void *a2,
        __int64 a3,
        HANDLE *a4,
        HANDLE *a5,
        HANDLE *a6,
        HANDLE *a7)
{
  _BYTE *v7; // rsi
  PVOID Heap; // rdi
  NTSTATUS v12; // eax
  int v13; // ebx
  HANDLE *v14; // rcx
  ULONG ObjectInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handlea; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v19; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v20; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+98h] [rbp-68h]
  HANDLE *v24; // [rsp+A0h] [rbp-60h]
  HANDLE *v25; // [rsp+A8h] [rbp-58h]
  WCHAR SourceString[392]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE ObjectInformation[528]; // [rsp+3C0h] [rbp+2C0h] BYREF

  v7 = ObjectInformation;
  v24 = a6;
  v23 = a3;
  *a4 = 0LL;
  *a5 = 0LL;
  Heap = 0LL;
  *a6 = 0LL;
  v25 = a7;
  ObjectInformationLength = 0;
  *a7 = 0LL;
  Handlea = 0LL;
  SymbolicLinkHandle = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  v12 = NtQueryObject(Handle, ObjectNameInformation, ObjectInformation, 0x210u, &ObjectInformationLength);
  v13 = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741820 )
      goto LABEL_17;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ObjectInformationLength);
    if ( !Heap )
    {
      v13 = -1073741801;
      goto LABEL_17;
    }
    v13 = NtQueryObject(Handle, ObjectNameInformation, Heap, ObjectInformationLength, &ObjectInformationLength);
    if ( v13 < 0 )
      goto LABEL_16;
    v7 = Heap;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180288C10;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 130;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v13 = NtCreateSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, (PUNICODE_STRING)&stru_180288C40);
  if ( v13 >= 0 )
  {
    SourceString[0] = 0;
    v13 = RtlStringCchPrintfW(SourceString, 392LL, L"%ws\\%ws", *((_QWORD *)v7 + 1), *(_QWORD *)(v23 + 8));
    if ( v13 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180288C50;
      ObjectAttributes.RootDirectory = a2;
      ObjectAttributes.Attributes = 130;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v13 = NtCreateSymbolicLinkObject(&Handlea, 0xF0001u, &ObjectAttributes, &DestinationString);
      if ( v13 >= 0 )
      {
        SourceString[0] = 0;
        v13 = RtlStringCchPrintfW(SourceString, 392LL, L"%ws\\%ws", *((_QWORD *)v7 + 1), L"Session");
        if ( v13 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180288C20;
          ObjectAttributes.RootDirectory = a2;
          ObjectAttributes.Attributes = 130;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v13 = NtCreateSymbolicLinkObject(&v19, 0xF0001u, &ObjectAttributes, &DestinationString);
          if ( v13 >= 0 )
          {
            SourceString[0] = 0;
            v13 = RtlStringCchPrintfW(
                    SourceString,
                    392LL,
                    L"%ws\\%ws",
                    *((_QWORD *)v7 + 1),
                    L"AppContainerNamedObjects");
            if ( v13 >= 0 )
            {
              RtlInitUnicodeString(&DestinationString, SourceString);
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = (PUNICODE_STRING)L"02";
              ObjectAttributes.RootDirectory = a2;
              ObjectAttributes.Attributes = 130;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v13 = NtCreateSymbolicLinkObject(&v20, 0xF0001u, &ObjectAttributes, &DestinationString);
              if ( v13 >= 0 )
              {
                v14 = v24;
                *a4 = Handlea;
                *a5 = SymbolicLinkHandle;
                *v14 = v19;
                Handlea = 0LL;
                SymbolicLinkHandle = 0LL;
                v19 = 0LL;
                *v25 = v20;
                v20 = 0LL;
              }
            }
          }
        }
      }
    }
  }
  if ( Heap )
LABEL_16:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_17:
  if ( Handlea )
    NtClose(Handlea);
  if ( SymbolicLinkHandle )
    NtClose(SymbolicLinkHandle);
  if ( v19 )
    NtClose(v19);
  if ( v20 )
    NtClose(v20);
  return (unsigned int)v13;
}
