/*
 * XREFs of PmGetDeviceParameter @ 0x1400298BC
 * Callers:
 *     PmCheckPassthrough @ 0x14001F46C (PmCheckPassthrough.c)
 *     PmSetInitialDiskAttributes @ 0x14001F528 (PmSetInitialDiskAttributes.c)
 * Callees:
 *     memset @ 0x140012BC0 (memset.c)
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x140029A28 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetDeviceParameter(struct _DEVICE_EXTENSION *a1, __int64 a2, void *a3)
{
  int v4; // eax
  WCHAR *v5; // rbx
  unsigned __int32 RegistryValues; // edi
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-78h] BYREF
  PCWSTR Path; // [rsp+B8h] [rbp+10h] BYREF

  Path = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v4 = PmOpenDeviceParameter(a1, (void **)&Path);
  v5 = (WCHAR *)Path;
  RegistryValues = v4;
  if ( v4 >= 0 )
  {
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Name = (PWSTR)L"Attributes";
    QueryTable[0].Flags = 292;
    QueryTable[0].EntryContext = a3;
    QueryTable[0].DefaultType = 0x4000000;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, 0LL, 0LL);
  }
  if ( v5 )
    ZwClose(v5);
  return RegistryValues;
}
