/*
 * XREFs of ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x140029720
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memset @ 0x140012BC0 (memset.c)
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x140029A28 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetRegistryId(struct _DEVICE_EXTENSION *a1, struct _GUID *a2)
{
  NTSTATUS v3; // ebx
  NTSTATUS RegistryValues; // eax
  NTSTATUS v5; // eax
  PCWSTR Path; // [rsp+30h] [rbp-69h] BYREF
  UNICODE_STRING GuidString; // [rsp+38h] [rbp-61h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+50h] [rbp-49h] BYREF
  GUID Guid; // [rsp+C0h] [rbp+27h] BYREF

  Path = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  Guid = 0LL;
  GuidString = 0LL;
  *a2 = GUID_NULL;
  v3 = PmOpenDeviceParameter(a1, (void **)&Path);
  if ( v3 >= 0 )
  {
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Name = (PWSTR)L"DiskId";
    QueryTable[0].EntryContext = &GuidString;
    QueryTable[0].Flags = 292;
    QueryTable[0].DefaultType = 0x1000000;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, 0LL, 0LL);
    v3 = RegistryValues;
    if ( RegistryValues < 0 )
    {
      if ( RegistryValues != -1073741772 )
        goto LABEL_10;
      v3 = ExUuidCreate(&Guid);
      if ( v3 < 0 )
        goto LABEL_10;
      v3 = RtlStringFromGUID(&Guid, &GuidString);
      if ( v3 < 0 )
        goto LABEL_10;
      v5 = RtlWriteRegistryValue(0x40000000u, Path, L"DiskId", 1u, GuidString.Buffer, GuidString.MaximumLength);
    }
    else
    {
      v5 = RtlGUIDFromString(&GuidString, &Guid);
    }
    v3 = v5;
    if ( v5 >= 0 )
      *a2 = Guid;
  }
LABEL_10:
  RtlFreeUnicodeString(&GuidString);
  if ( Path )
    ZwClose((HANDLE)Path);
  return (unsigned int)v3;
}
