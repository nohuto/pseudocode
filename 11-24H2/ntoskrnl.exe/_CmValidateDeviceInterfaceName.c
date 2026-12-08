/*
 * XREFs of _CmValidateDeviceInterfaceName
 * Callers:
 *     _CmDeviceClassesSubkeyCallback
 *     _CmGetDeviceInterfacePathFormat
 *     _CmGetDeviceInterfaceReferenceString
 *     _CmGetDeviceInterfaceSymbolicLinkName
 *     _CmSetDeviceInterfacePathFormat
 *     _PnpDispatchDeviceInterface
 *     IoGetDeviceInterfaceAlias
 *     IopGetDeviceInterfaces
 *     IopRegisterDeviceInterface
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceInterfacesUpdateState
 *     PiUEventCopyEventData
 * Callees:
 *     __security_check_cookie
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 *     ScanHexFormat
 *     StringExHandleOtherFlagsW
 */

__int64 __fastcall CmValidateDeviceInterfaceName(__int64 a1, const WCHAR *a2)
{
  int v3; // esi
  const WCHAR *v4; // rbx
  unsigned __int64 Length; // r8
  _QWORD *v6; // rdx
  const WCHAR *i; // rax
  unsigned __int64 v8; // rbx
  NTSTATUS inited; // ebx
  WCHAR *v11; // rcx
  __int64 j; // r8
  WCHAR v13; // ax
  WCHAR *v14; // rax
  unsigned int v15; // r8d
  char *v16; // rcx
  char *v17; // rdx
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-49h] BYREF
  __int128 v19; // [rsp+80h] [rbp-39h] BYREF
  STRSAFE_LPWSTR ppszDestEnd[2]; // [rsp+90h] [rbp-29h] BYREF
  WCHAR SourceString[40]; // [rsp+A0h] [rbp-19h] BYREF

  DestinationString = 0LL;
  v3 = 0;
  v4 = 0LL;
  v19 = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0 || (DestinationString.MaximumLength & 0xFFFEu) < 0x62 )
  {
    return (unsigned int)-1073741773;
  }
  PsGetCurrentServerSiloGlobals();
  Length = DestinationString.Length;
  if ( DestinationString.Length < 8u || *(_QWORD *)L"\\??\\" != *(_QWORD *)DestinationString.Buffer )
  {
    PsGetCurrentServerSiloGlobals();
    if ( (unsigned int)Length < 8 || *(_QWORD *)L"\\\\?\\" != *v6 )
    {
      return (unsigned int)-1073741773;
    }
  }
  for ( i = a2 + 4; *i; ++i )
  {
    if ( *i == 92 )
    {
      if ( (unsigned int)++v3 > 1 )
      {
        return (unsigned int)-1073741773;
      }
      v4 = i;
    }
  }
  v8 = v4 ? v4 - a2 : Length >> 1;
  if ( v8 > 0xFFFFFFFF || (unsigned int)v8 < 0x30 )
  {
    return (unsigned int)-1073741773;
  }
  v11 = SourceString;
  for ( j = 39LL; j != 1; --j )
  {
    v13 = *(WCHAR *)((char *)v11 + (char *)&a2[(unsigned int)v8 - 38] - (char *)SourceString);
    if ( !v13 )
    {
      break;
    }
    *v11++ = v13;
  }
  v14 = v11 - 1;
  inited = STATUS_BUFFER_OVERFLOW;
  if ( j )
  {
    v14 = v11;
    inited = 0;
  }
  *v14 = 0;
  if ( !j )
  {
    StringExHandleOtherFlagsW(SourceString, 0x4EuLL, 0LL, ppszDestEnd, (size_t *)&DestinationString.Length, 0x800u);
    return (unsigned int)inited;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited >= 0 )
  {
    *(_OWORD *)ppszDestEnd = 0LL;
    if ( (unsigned int)ScanHexFormat(
                         DestinationString.Buffer,
                         DestinationString.Length >> 1,
                         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                         (__int64)&v19,
                         (__int64)&v19 + 4,
                         (__int64)&v19 + 6,
                         (__int64)ppszDestEnd,
                         (__int64)ppszDestEnd + 2,
                         (__int64)ppszDestEnd + 4,
                         (__int64)ppszDestEnd + 6,
                         (__int64)&ppszDestEnd[1],
                         (__int64)&ppszDestEnd[1] + 2,
                         (__int64)&ppszDestEnd[1] + 4,
                         (__int64)&ppszDestEnd[1] + 6) != -1 )
    {
      v15 = 0;
      v16 = (char *)&v19 + 9;
      v17 = (char *)ppszDestEnd + 2;
      do
      {
        v15 += 8;
        v16 += 8;
        v17 += 16;
      }
      while ( v15 < 8 );
      return 0;
    }
    return (unsigned int)-1073741773;
  }
  return (unsigned int)inited;
}
