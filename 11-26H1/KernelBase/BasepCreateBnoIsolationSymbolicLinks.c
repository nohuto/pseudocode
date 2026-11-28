/*
 * XREFs of BasepCreateBnoIsolationSymbolicLinks @ 0x18018AB54
 * Callers:
 *     BasepCreateBnoIsolationObjectDirectories @ 0x18018A960 (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  PVOID Heap; // rdi
  NTSTATUS v12; // eax
  int v13; // ebx
  _BYTE *v14; // rsi
  HANDLE *v15; // rcx
  ULONG ObjectInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handlea; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v20; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v21; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  HANDLE *v24; // [rsp+98h] [rbp-68h]
  HANDLE *v25; // [rsp+A0h] [rbp-60h]
  WCHAR SourceString[392]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE ObjectInformation[528]; // [rsp+3C0h] [rbp+2C0h] BYREF

  Heap = 0LL;
  *a4 = 0LL;
  v24 = a6;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  v25 = a7;
  ObjectInformationLength = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  Handlea = 0LL;
  SymbolicLinkHandle = 0LL;
  v20 = 0LL;
  DestinationString = 0LL;
  v21 = 0LL;
  v12 = NtQueryObject(Handle, ObjectNameInformation, ObjectInformation, 0x210u, &ObjectInformationLength);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = ObjectInformation;
  }
  else
  {
    if ( v12 != -1073741820 )
      goto LABEL_18;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ObjectInformationLength);
    if ( !Heap )
    {
      v13 = -1073741801;
      goto LABEL_18;
    }
    v13 = NtQueryObject(Handle, ObjectNameInformation, Heap, ObjectInformationLength, &ObjectInformationLength);
    if ( v13 < 0 )
      goto LABEL_17;
    v14 = Heap;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1802896F8;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 130;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v13 = NtCreateSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, (PUNICODE_STRING)&stru_1802896E8);
  if ( v13 >= 0 )
  {
    SourceString[0] = 0;
    v13 = RtlStringCchPrintfW(SourceString, 0x188uLL, L"%ws\\%ws", *((_QWORD *)v14 + 1), *(_QWORD *)(a3 + 8));
    if ( v13 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = a2;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180289728;
      ObjectAttributes.Attributes = 130;
      ObjectAttributes.Length = 48;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v13 = NtCreateSymbolicLinkObject(&Handlea, 0xF0001u, &ObjectAttributes, &DestinationString);
      if ( v13 >= 0 )
      {
        SourceString[0] = 0;
        v13 = RtlStringCchPrintfW(SourceString, 0x188uLL, L"%ws\\%ws", *((_QWORD *)v14 + 1), L"Session");
        if ( v13 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180289718;
          ObjectAttributes.RootDirectory = a2;
          ObjectAttributes.Attributes = 130;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v13 = NtCreateSymbolicLinkObject(&v20, 0xF0001u, &ObjectAttributes, &DestinationString);
          if ( v13 >= 0 )
          {
            SourceString[0] = 0;
            v13 = RtlStringCchPrintfW(
                    SourceString,
                    0x188uLL,
                    L"%ws\\%ws",
                    *((_QWORD *)v14 + 1),
                    L"AppContainerNamedObjects");
            if ( v13 >= 0 )
            {
              RtlInitUnicodeString(&DestinationString, SourceString);
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = (PUNICODE_STRING)L"02";
              ObjectAttributes.RootDirectory = a2;
              ObjectAttributes.Attributes = 130;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v13 = NtCreateSymbolicLinkObject(&v21, 0xF0001u, &ObjectAttributes, &DestinationString);
              if ( v13 >= 0 )
              {
                v15 = v24;
                *a4 = Handlea;
                *a5 = SymbolicLinkHandle;
                *v15 = v20;
                Handlea = 0LL;
                SymbolicLinkHandle = 0LL;
                v20 = 0LL;
                *v25 = v21;
                v21 = 0LL;
              }
            }
          }
        }
      }
    }
  }
  if ( Heap )
LABEL_17:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_18:
  if ( Handlea )
    NtClose(Handlea);
  if ( SymbolicLinkHandle )
    NtClose(SymbolicLinkHandle);
  if ( v20 )
    NtClose(v20);
  if ( v21 )
    NtClose(v21);
  return (unsigned int)v13;
}
