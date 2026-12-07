/*
 * XREFs of SmpTranslateSystemPartitionInformation
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     SmpLogFailure
 */

NTSTATUS SmpTranslateSystemPartitionInformation()
{
  NTSTATUS i; // eax
  int v1; // edx
  NTSTATUS v2; // ebx
  int v3; // r8d
  NTSTATUS v4; // ebx
  PWSTR NtSystemRoot; // rax
  _BYTE *v6; // r8
  __int64 v7; // rdx
  NTSTATUS v8; // eax
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  ULONG Context[2]; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING LinkTarget; // [rsp+60h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v15[2]; // [rsp+A0h] [rbp-68h] BYREF
  _UNICODE_STRING ValueName; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING String2; // [rsp+C0h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v19[2]; // [rsp+E0h] [rbp-28h] BYREF
  _UNICODE_STRING v20; // [rsp+F0h] [rbp-18h] BYREF
  __int16 Buffer; // [rsp+108h] [rbp+0h] BYREF
  _BYTE *j; // [rsp+110h] [rbp+8h]
  UNICODE_STRING String1; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v24[544]; // [rsp+128h] [rbp+20h] BYREF
  _DWORD Data[128]; // [rsp+348h] [rbp+240h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+548h] [rbp+440h] BYREF
  WCHAR SourceString[258]; // [rsp+554h] [rbp+44Ch] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  KeyHandle = 0LL;
  v15[1] = L"\\Registry\\Machine\\System\\Setup";
  Context[1] = 0;
  ValueName.Buffer = L"SystemPartition";
  Context[0] = 0;
  String2.Buffer = L"SymbolicLink";
  SymbolicLinkHandle = 0LL;
  v19[1] = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Setup";
  v20.Buffer = L"BootDir";
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v15;
  DestinationString = 0LL;
  *(_QWORD *)&LinkTarget.Length = 0LL;
  v15[0] = 4063292LL;
  *(_QWORD *)&ValueName.Length = 2097182LL;
  *(_QWORD *)&String2.Length = 1703960LL;
  v19[0] = 8650882LL;
  *(_QWORD *)&v20.Length = 1048590LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  i = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( i < 0 )
  {
    v1 = 11921;
LABEL_26:
    v3 = i;
    return (unsigned int)SmpLogFailure((__int64)"SmpTranslateSystemPartitionInformation", v1, v3);
  }
  v2 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x210u, &Context[1]);
  NtClose(KeyHandle);
  if ( v2 < 0 )
  {
    v3 = v2;
    v1 = 11939;
    return (unsigned int)SmpLogFailure((__int64)"SmpTranslateSystemPartitionInformation", v1, v3);
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  LinkTarget.Buffer = (PWCH)Data;
  for ( i = NtQueryDirectoryObject(SmpDosDevicesObjectDirectory, &Buffer, 0x23Au, 1u, 1u, Context, 0LL);
        i >= 0;
        i = NtQueryDirectoryObject(SmpDosDevicesObjectDirectory, &Buffer, 0x23Au, 1u, 0, Context, 0LL) )
  {
    if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
    {
      if ( Buffer == 4 && *((_WORD *)j + 1) == 58 )
      {
        ObjectAttributes.RootDirectory = SmpDosDevicesObjectDirectory;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)&Buffer;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes) >= 0 )
        {
          *(_DWORD *)&LinkTarget.Length = 0x2000000;
          v4 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, 0LL);
          NtClose(SymbolicLinkHandle);
          if ( v4 >= 0
            && (RtlEqualUnicodeString(&DestinationString, &LinkTarget, 1u)
             || RtlPrefixUnicodeString(&DestinationString, &LinkTarget, 1u)
             && LinkTarget.Buffer[(unsigned __int64)DestinationString.Length >> 1] == 92) )
          {
            goto LABEL_20;
          }
        }
      }
    }
  }
  if ( i != STATUS_NO_MORE_ENTRIES )
  {
    v1 = 12042;
    goto LABEL_26;
  }
  NtSystemRoot = RtlGetNtSystemRoot();
  v6 = v24;
  v7 = 0LL;
  for ( j = v24; ; v6 = j )
  {
    *(_WORD *)&v6[v7 * 2] = NtSystemRoot[v7];
    if ( ++v7 >= 2 )
    {
      break;
    }
  }
LABEL_20:
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v19;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  i = NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( i < 0 )
  {
    v1 = 12063;
    goto LABEL_26;
  }
  Data[0] = *(_DWORD *)j;
  Data[1] = 92;
  v8 = NtSetValueKey(KeyHandle, &v20, 0, 1u, Data, 8u);
  if ( v8 < 0 )
  {
    SmpLogFailure((__int64)"SmpTranslateSystemPartitionInformation", 12084, v8);
  }
  return NtClose(KeyHandle);
}
