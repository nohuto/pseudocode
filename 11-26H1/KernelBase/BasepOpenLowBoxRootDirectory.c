/*
 * XREFs of BasepOpenLowBoxRootDirectory @ 0x1801050F0
 * Callers:
 *     BasepCreateAppContainerObjectDirectories @ 0x18018D4B0 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 */

NTSTATUS __fastcall BasepOpenLowBoxRootDirectory(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        wchar_t *SourceString,
        int a7,
        PHANDLE FileHandle)
{
  bool v8; // zf
  wchar_t *v9; // rcx
  NTSTATUS result; // eax
  __int64 v11; // rax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  if ( !a4 )
  {
    v8 = a1 == 2;
    v9 = SourceString;
    if ( v8 )
    {
      result = RtlStringCchPrintfW(SourceString, 0x100uLL, L"%ws\\%ld\\AppContainerNamedObjects", L"\\Sessions", a2);
      goto LABEL_5;
    }
    v11 = *(_QWORD *)(a3 + 8);
    goto LABEL_10;
  }
  v8 = a1 == 2;
  v9 = SourceString;
  if ( v8 )
  {
    v11 = *(_QWORD *)(a5 + 8);
LABEL_10:
    result = RtlStringCchPrintfW(v9, 0x100uLL, L"%ws\\%ld\\AppContainerNamedObjects\\%ws", L"\\Sessions", a2, v11);
    goto LABEL_5;
  }
  result = RtlStringCchPrintfW(
             SourceString,
             0x100uLL,
             L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
             L"\\Sessions",
             a2,
             *(_QWORD *)(a5 + 8),
             *(_QWORD *)(a3 + 8));
LABEL_5:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = 0;
    return NtOpenDirectoryObject(FileHandle, 0xFu, &ObjectAttributes);
  }
  return result;
}
