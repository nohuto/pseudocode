/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002FA0
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180002A70 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800348DC (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180003180 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x18002FC50 (WPP_SF_sS.c)
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  __int64 v2; // rdx
  NTSTATUS v3; // eax
  WCHAR *v5; // rax
  WCHAR v6; // cx
  WCHAR *v7; // rcx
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
    StringCchPrintfW((unsigned __int16 *)SourceString, 0x104uLL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  }
  else
  {
    v5 = SourceString;
    do
    {
      if ( v2 == -2147483386 )
        break;
      v6 = *(WCHAR *)((char *)v5 + (char *)L"\\BaseNamedObjects" - (char *)SourceString);
      if ( !v6 )
        break;
      *v5++ = v6;
      --v2;
    }
    while ( v2 );
    v7 = v5 - 1;
    if ( v2 )
      v7 = v5;
    *v7 = 0;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      10,
      (unsigned int)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)SourceString);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v3 >= 0 )
    return FileHandle;
  FileHandle = 0LL;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      11,
      (unsigned int)&WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v3);
    return FileHandle;
  }
  return 0LL;
}
