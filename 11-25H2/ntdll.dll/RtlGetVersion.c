/*
 * XREFs of RtlGetVersion
 * Callers:
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlVerifyVersionInfo
 *     SbSelectProcedure
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformationEx
 *     RtlAnsiStringToUnicodeString
 *     RtlGetNtProductType
 *     RtlGetSuiteMask
 *     RtlStringCbCopyW
 *     strlen
 *     wcslen
 *     ZwQueryLicenseValue
 */

NTSTATUS RtlGetVersion(PVOID VersionInformation)
{
  NTSTATUS v1; // edi
  struct _PEB *v3; // r10
  wchar_t *Buffer; // r8
  int v5; // esi
  NTSTATUS result; // eax
  size_t v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  char *p_Str; // rcx
  size_t v15; // rax
  int v16; // eax
  ULONG ResultDataSize; // [rsp+30h] [rbp-D0h] BYREF
  _NT_PRODUCT_TYPE NtProductType; // [rsp+34h] [rbp-CCh] BYREF
  ULONG Type; // [rsp+38h] [rbp-C8h] BYREF
  int Data; // [rsp+3Ch] [rbp-C4h] BYREF
  int InputBuffer; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-B8h] BYREF
  ANSI_STRING SourceString; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _BYTE SystemInformation[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v26; // [rsp+82h] [rbp-7Eh]
  int v27; // [rsp+84h] [rbp-7Ch]
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+8Ch] [rbp-74h]
  int v30; // [rsp+90h] [rbp-70h]
  char Str; // [rsp+94h] [rbp-6Ch] BYREF
  char v32; // [rsp+114h] [rbp+14h] BYREF
  char v33; // [rsp+194h] [rbp+94h] BYREF
  char v34; // [rsp+214h] [rbp+114h] BYREF
  char v35; // [rsp+294h] [rbp+194h] BYREF
  char v36; // [rsp+2AEh] [rbp+1AEh] BYREF
  int v37; // [rsp+2C0h] [rbp+1C0h]

  v1 = 0;
  NtProductType = 0;
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  memset_thunk_772440563353939046(SystemInformation, 0, 0x244uLL);
  v3 = NtCurrentPeb();
  DestinationString = 0LL;
  *((_DWORD *)VersionInformation + 1) = v3->OSMajorVersion;
  *((_DWORD *)VersionInformation + 2) = v3->OSMinorVersion;
  *((_DWORD *)VersionInformation + 3) = v3->OSBuildNumber;
  *((_DWORD *)VersionInformation + 4) = v3->OSPlatformId;
  Buffer = v3->CSDVersion.Buffer;
  if ( !Buffer || !*Buffer || (int)RtlStringCbCopyW((_WORD *)VersionInformation + 10, 0x100uLL, (__int64)Buffer) < 0 )
  {
    *((_WORD *)VersionInformation + 10) = 0;
  }
  v5 = *(_DWORD *)VersionInformation;
  if ( ((*(_DWORD *)VersionInformation - 284) & 0xFFFFFFE7) != 0 || v5 == 308 )
  {
    return 0;
  }
  *((_WORD *)VersionInformation + 138) = HIBYTE(v3->OSCSDVersion);
  *((_WORD *)VersionInformation + 139) = (unsigned __int8)v3->OSCSDVersion;
  *((_WORD *)VersionInformation + 140) = RtlGetSuiteMask();
  if ( v5 == 292 )
  {
    *((_DWORD *)VersionInformation + 71) = RtlGetSuiteMask() & 0x1FFFF;
  }
  *((_BYTE *)VersionInformation + 282) = 0;
  if ( RtlGetNtProductType(&NtProductType) )
  {
    *((_BYTE *)VersionInformation + 282) = NtProductType;
  }
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  ValueName.Buffer = (wchar_t *)L"TerminalServices-RemoteConnectionManager-AllowAppServerMode";
  v7 = 2 * wcslen(L"TerminalServices-RemoteConnectionManager-AllowAppServerMode");
  if ( v7 >= 0xFFFE )
  {
    LOWORD(v7) = -4;
  }
  ValueName.Length = v7;
  ValueName.MaximumLength = v7 + 2;
  if ( ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) < 0
    || Data != 1
    || Type != 4
    || ResultDataSize != 4 )
  {
    *((_WORD *)VersionInformation + 140) &= ~0x10u;
    *((_WORD *)VersionInformation + 140) |= 0x100u;
    if ( *(_DWORD *)VersionInformation == 292 )
    {
      *((_DWORD *)VersionInformation + 71) = *((_DWORD *)VersionInformation + 71) & 0xFFFDFEEF | 0x100;
    }
  }
  if ( *(_DWORD *)VersionInformation != 300 )
  {
    return 0;
  }
  InputBuffer = *((_WORD *)VersionInformation + 146) & 0xFFF;
  result = NtQuerySystemInformationEx(
             SystemBuildVersionInformation,
             &InputBuffer,
             4u,
             SystemInformation,
             0x244u,
             &ResultDataSize);
  if ( result < 0 )
  {
    return result;
  }
  v8 = *((unsigned __int16 *)VersionInformation + 146);
  *((_DWORD *)VersionInformation + 1) = v27;
  *((_DWORD *)VersionInformation + 2) = v28;
  *((_DWORD *)VersionInformation + 3) = v29;
  *((_DWORD *)VersionInformation + 4) = v30;
  v9 = v8 >> 12;
  *((_WORD *)VersionInformation + 147) = v26;
  *((_DWORD *)VersionInformation + 74) = v37;
  if ( !v9 )
  {
    p_Str = &Str;
    goto LABEL_31;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    p_Str = &v35;
    goto LABEL_31;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    p_Str = &v32;
    goto LABEL_31;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    p_Str = &v36;
    goto LABEL_31;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    p_Str = &v33;
    goto LABEL_31;
  }
  if ( v13 != 1 )
  {
    return 0;
  }
  p_Str = &v34;
LABEL_31:
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  SourceString.Buffer = p_Str;
  v15 = strlen(p_Str);
  DestinationString.MaximumLength = 256;
  if ( v15 >= 0xFFFF )
  {
    LOWORD(v15) = -2;
  }
  SourceString.Length = v15;
  DestinationString.Buffer = (wchar_t *)((char *)VersionInformation + 20);
  SourceString.MaximumLength = v15 + 1;
  v16 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 0);
  if ( v16 < 0 )
  {
    return v16;
  }
  return v1;
}
