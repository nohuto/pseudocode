/*
 * XREFs of RtlCheckPortableOperatingSystem
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RtlCheckRegistryKey
 *     RtlQueryRegistryValuesEx
 */

NTSTATUS RtlCheckPortableOperatingSystem(PBOOLEAN IsPortable)
{
  NTSTATUS v1; // ebx
  NTSTATUS v4; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-78h] BYREF
  int v6; // [rsp+B8h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  if ( RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT") >= 0 )
  {
    goto LABEL_2;
  }
  memset_0(&QueryTable, 0, 0x70uLL);
  QueryTable.Name = (wchar_t *)L"PortableOperatingSystem";
  QueryTable.Flags = 292;
  QueryTable.EntryContext = &v6;
  QueryTable.DefaultType = 0x4000000;
  v4 = RtlQueryRegistryValuesEx(2u, 0LL, &QueryTable, 0LL, 0LL);
  v1 = v4;
  if ( v4 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return STATUS_NOT_FOUND;
  }
  if ( v4 >= 0 )
  {
LABEL_2:
    *IsPortable = v6 != 0;
  }
  return v1;
}
