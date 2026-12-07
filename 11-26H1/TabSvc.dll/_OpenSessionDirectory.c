/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_sd
 *     WPP_SF_sS
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  __int64 v2; // rdx
  NTSTATUS v3; // eax
  WCHAR *v5; // rax
  WCHAR v6; // cx
  WCHAR *v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-288h]
  HANDLE FileHandle; // [rsp+30h] [rbp-278h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-270h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-260h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-228h] BYREF

  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset_0(SourceString, 0, 0x208uLL);
  v2 = 260LL;
  if ( a1 )
  {
    StringCchPrintfW(SourceString, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  }
  else
  {
    v5 = SourceString;
    do
    {
      if ( v2 == -2147483386 )
      {
        break;
      }
      v6 = *(WCHAR *)((char *)v5 + (char *)L"\\BaseNamedObjects" - (char *)SourceString);
      if ( !v6 )
      {
        break;
      }
      *v5++ = v6;
      --v2;
    }
    while ( v2 );
    v7 = v5 - 1;
    if ( v2 )
    {
      v7 = v5;
    }
    *v7 = 0;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0xAu,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      SourceString);
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    return FileHandle;
  }
  FileHandle = 0LL;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LODWORD(v8) = v3;
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0xBu,
      (__int64)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      v8);
    return FileHandle;
  }
  return 0LL;
}
