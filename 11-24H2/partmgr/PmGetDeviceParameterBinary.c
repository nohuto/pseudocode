/*
 * XREFs of PmGetDeviceParameterBinary @ 0x1400227A4
 * Callers:
 *     PmInitializeAttributesTableCache @ 0x140006FC8 (PmInitializeAttributesTableCache.c)
 *     PmInitializePartitionTableCache @ 0x14000C040 (PmInitializePartitionTableCache.c)
 *     PmInitializeSnapshotDataCache @ 0x14000CCFC (PmInitializeSnapshotDataCache.c)
 * Callees:
 *     memset @ 0x140012BC0 (memset.c)
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x140029A28 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetDeviceParameterBinary(struct _DEVICE_EXTENSION *a1, WCHAR *a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // eax
  WCHAR *v8; // rbx
  unsigned __int32 RegistryValues; // edi
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-88h] BYREF
  PCWSTR Path; // [rsp+D0h] [rbp+18h] BYREF

  Path = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  *a3 = 0LL;
  *a4 = 0;
  v7 = PmOpenDeviceParameter(a1, (void **)&Path);
  v8 = (WCHAR *)Path;
  RegistryValues = v7;
  if ( v7 >= 0 )
  {
    QueryTable[0].QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)PmGetDeviceParameterBinaryCallback;
    QueryTable[0].Flags = 260;
    QueryTable[0].Name = a2;
    QueryTable[0].EntryContext = a3;
    QueryTable[0].DefaultType = 50331648;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, a4, 0LL);
  }
  if ( v8 )
    ZwClose(v8);
  return RegistryValues;
}
