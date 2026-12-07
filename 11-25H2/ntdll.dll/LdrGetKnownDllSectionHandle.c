/*
 * XREFs of LdrGetKnownDllSectionHandle
 * Callers:
 *     <none>
 * Callees:
 *     LdrpLogInternal
 *     NtOpenSection
 *     RtlInitUnicodeStringEx
 */

NTSTATUS LdrGetKnownDllSectionHandle(PCWSTR DllName, BOOLEAN KnownDlls32, PHANDLE SectionHandle)
{
  HANDLE v6; // rdi
  int inited; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  LODWORD(ObjectAttributes.SecurityQualityOfService) = 0;
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrapi.c",
    5578LL,
    "LdrGetKnownDllSectionHandle",
    3,
    "DLL name: %ws\n",
    (char)DllName,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    ObjectAttributes.SecurityQualityOfService);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 5579LL, "LdrGetKnownDllSectionHandle", 5, "%ws\n", (char)DllName);
  if ( KnownDlls32 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = LdrpKnownDllDirectoryHandle;
  if ( LdrpKnownDllDirectoryHandle )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, DllName);
    if ( inited >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v6;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      inited = NtOpenSection(SectionHandle, 0xDu, &ObjectAttributes);
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrapi.c",
      5608LL,
      "LdrGetKnownDllSectionHandle",
      4,
      "Status: 0x%08lx\n",
      inited);
  }
  else
  {
    inited = -1073741816;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrapi.c",
      5608LL,
      "LdrGetKnownDllSectionHandle",
      4,
      "Status: 0x%08lx\n",
      8);
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 5609LL, "LdrGetKnownDllSectionHandle", 6, "%x\n", inited);
  return inited;
}
