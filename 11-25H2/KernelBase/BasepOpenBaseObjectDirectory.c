/*
 * XREFs of BasepOpenBaseObjectDirectory @ 0x180058170
 * Callers:
 *     BasepCreateAppContainerObjectDirectories @ 0x18018E3C8 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180059F5C (RtlStringCchPrintfW.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  *FileHandle = 0LL;
  if ( !a4 || !InteractiveUserNameSpaceSeparation )
  {
    if ( a1 == 2 )
    {
      if ( a2 == RtlGetCurrentServiceSessionId() )
        result = RtlStringCchPrintfW(SourceString, 256LL, L"\\BaseNamedObjects");
      else
        result = RtlStringCchPrintfW(SourceString, 256LL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", a2);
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
    result = RtlStringCchPrintfW(SourceString, 256LL, v12, L"\\Sessions", a2, v11);
    goto LABEL_6;
  }
  result = RtlStringCchPrintfW(
             SourceString,
             256LL,
             L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
             L"\\Sessions",
             a2,
             *(_QWORD *)(a5 + 8),
             *(_QWORD *)(a3 + 8));
LABEL_6:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return NtOpenDirectoryObject(FileHandle, 0x20003u, &ObjectAttributes);
  }
  return result;
}
