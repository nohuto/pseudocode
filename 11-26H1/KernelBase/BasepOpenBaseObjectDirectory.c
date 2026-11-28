/*
 * XREFs of BasepOpenBaseObjectDirectory @ 0x180101478
 * Callers:
 *     BasepCreateAppContainerObjectDirectories @ 0x18018D4B0 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepOpenBaseObjectDirectory(int a1, int a2, __int64 a3, int a4, __int64 a5, PHANDLE FileHandle)
{
  NTSTATUS result; // eax
  __int64 v11; // rax
  const wchar_t *v12; // r8
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[256]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(SourceString, 0, sizeof(SourceString));
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  *FileHandle = 0LL;
  if ( !a4 || !InteractiveUserNameSpaceSeparation )
  {
    if ( a1 == 2 )
    {
      if ( a2 == RtlGetCurrentServiceSessionId() )
        result = RtlStringCchPrintfW(SourceString, 0x100uLL, L"\\BaseNamedObjects");
      else
        result = RtlStringCchPrintfW(SourceString, 0x100uLL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", a2);
      goto LABEL_6;
    }
    v11 = *(_QWORD *)(a3 + 8);
    v12 = L"%ws\\%ld\\AppContainerNamedObjects\\%ws";
    goto LABEL_10;
  }
  if ( a1 == 2 )
  {
    v11 = *(_QWORD *)(a5 + 8);
    v12 = L"%ws\\%ld\\BaseNamedObjects\\%ws";
LABEL_10:
    result = RtlStringCchPrintfW(SourceString, 0x100uLL, v12, L"\\Sessions", a2, v11);
    goto LABEL_6;
  }
  result = RtlStringCchPrintfW(
             SourceString,
             0x100uLL,
             L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
             L"\\Sessions",
             a2,
             *(_QWORD *)(a5 + 8),
             *(_QWORD *)(a3 + 8));
LABEL_6:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return NtOpenDirectoryObject(FileHandle, 0x20003u, &ObjectAttributes);
  }
  return result;
}
