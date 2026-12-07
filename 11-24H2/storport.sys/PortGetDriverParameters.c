/*
 * XREFs of PortGetDriverParameters
 * Callers:
 *     InitializeNvmeAdapter
 *     RaidInitializeAdapter
 * Callees:
 *     PortOpenDeviceKey
 *     PortpReadDriverParameterEntry
 */

int __fastcall PortGetDriverParameters(UNICODE_STRING *a1, unsigned int a2, PVOID *a3)
{
  HANDLE v6; // rax
  void *v7; // rbx
  HANDLE v8; // rax
  void *v9; // rbx

  v6 = PortOpenDeviceKey(a1, 0xFFFFFFFF);
  v7 = v6;
  if ( v6 )
  {
    PortpReadDriverParameterEntry(v6, a3);
    ZwClose(v7);
  }
  v8 = PortOpenDeviceKey(a1, a2);
  v9 = v8;
  if ( v8 )
  {
    PortpReadDriverParameterEntry(v8, a3);
    LODWORD(v8) = ZwClose(v9);
  }
  return (int)v8;
}
