/*
 * XREFs of NvmeCreateSymbolicLink
 * Callers:
 *     StorCreateSymbolicLink
 * Callees:
 *     __security_check_cookie
 *     RtlStringCchPrintfW
 */

__int64 __fastcall NvmeCreateSymbolicLink(PUNICODE_STRING DeviceName, unsigned int *a2)
{
  unsigned int v2; // edi
  unsigned __int32 v5; // ebx
  PCONFIGURATION_INFORMATION ConfigurationInformation; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[64]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t SourceString[64]; // [rsp+C0h] [rbp-40h] BYREF

  v2 = 0;
  v5 = -1073741823;
  DestinationString = 0LL;
  SymbolicLinkName = 0LL;
  while ( v2 <= 0xFFFF )
  {
    RtlStringCchPrintfW(
      pszDest,
      0x40uLL,
      L"\\Device\\ScsiPort%d",
      v2,
      *(_QWORD *)&DestinationString.Length,
      DestinationString.Buffer,
      *(_QWORD *)&SymbolicLinkName.Length,
      SymbolicLinkName.Buffer);
    RtlInitUnicodeString(&DestinationString, pszDest);
    RtlStringCchPrintfW(SourceString, 0x40uLL, L"\\Device\\NvmePort%d", v2);
    RtlInitUnicodeString(&SymbolicLinkName, SourceString);
    v5 = IoCreateSymbolicLink(&DestinationString, DeviceName);
    if ( !v5 )
    {
      v5 = IoCreateSymbolicLink(&SymbolicLinkName, DeviceName);
      if ( !v5 )
      {
        break;
      }
      IoDeleteSymbolicLink(&DestinationString);
    }
    if ( v5 != -1073741771 )
    {
      return v5;
    }
    if ( v2 == 0xFFFF )
    {
      return (unsigned __int32)-1073741670;
    }
    ++v2;
  }
  RtlStringCchPrintfW(
    pszDest,
    0x40uLL,
    L"\\DosDevices\\Scsi%d:",
    v2,
    *(_QWORD *)&DestinationString.Length,
    DestinationString.Buffer,
    *(_QWORD *)&SymbolicLinkName.Length,
    SymbolicLinkName.Buffer);
  RtlInitUnicodeString(&DestinationString, pszDest);
  IoCreateSymbolicLink(&DestinationString, DeviceName);
  ConfigurationInformation = IoGetConfigurationInformation();
  ++ConfigurationInformation->ScsiPortCount;
  RtlStringCchPrintfW(SourceString, 0x40uLL, L"\\DosDevices\\NvmeAdapter%d", v2);
  RtlInitUnicodeString(&SymbolicLinkName, SourceString);
  IoCreateSymbolicLink(&SymbolicLinkName, DeviceName);
  *a2 = v2;
  return v5;
}
