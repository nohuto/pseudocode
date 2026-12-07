/*
 * XREFs of IopCreateArcNamesDisk
 * Callers:
 *     IopCreateArcNames
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IoGetConfigurationInformation
 *     IoGetDeviceObjectPointer
 *     IopCreateArcName
 *     IopFetchConfigurationInformation
 *     ObfDereferenceObjectWithTag
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 */

__int64 IopCreateArcNamesDisk()
{
  PCONFIGURATION_INFORMATION ConfigurationInformation; // rax
  unsigned int DiskCount; // esi
  unsigned int v2; // r8d
  int v3; // eax
  const WCHAR *v4; // rbx
  unsigned int v5; // r12d
  unsigned int i; // edi
  int v7; // r15d
  __int64 v8; // rax
  __int64 v10; // [rsp+28h] [rbp-89h] BYREF
  PCWSTR SourceString; // [rsp+30h] [rbp-81h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+38h] [rbp-79h] BYREF
  PFILE_OBJECT FileObject; // [rsp+40h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-69h] BYREF
  GUID InterfaceClassGuid; // [rsp+58h] [rbp-59h] BYREF
  wchar_t pszDest[64]; // [rsp+68h] [rbp-49h] BYREF

  DestinationString = 0LL;
  DeviceObject = 0LL;
  SourceString = 0LL;
  FileObject = 0LL;
  ConfigurationInformation = IoGetConfigurationInformation();
  LODWORD(v10) = 0;
  DiskCount = ConfigurationInformation->DiskCount;
  v2 = ConfigurationInformation->DiskCount;
  InterfaceClassGuid = GUID_DEVINTERFACE_DISK;
  v3 = IopFetchConfigurationInformation((PZZWSTR *)&SourceString, &InterfaceClassGuid, v2, (unsigned int *)&v10);
  v4 = SourceString;
  v5 = (unsigned int)v3 >> 31;
  if ( (unsigned int)v10 > DiskCount )
  {
    DiskCount = v10;
  }
  if ( v3 < 0 && !(_DWORD)v10 )
  {
    DiskCount += 20;
  }
  for ( i = 0; i < DiskCount; ++i )
  {
    if ( v4 && *v4 )
    {
      v7 = -1;
      RtlInitUnicodeString(&DestinationString, v4);
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v4[v8] );
      v4 += v8 + 1;
      if ( (_BYTE)v5 && !*v4 )
      {
        DiskCount = i + 20;
      }
    }
    else
    {
      v7 = i;
      RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0", i);
      RtlInitUnicodeString(&DestinationString, pszDest);
    }
    if ( IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject) >= 0 )
    {
      IopCreateArcName(DeviceObject, v7);
      ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    }
  }
  if ( SourceString )
  {
    ExFreePoolWithTag((PVOID)SourceString, 0);
  }
  return 0LL;
}
