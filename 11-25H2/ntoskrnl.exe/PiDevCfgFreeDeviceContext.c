/*
 * XREFs of PiDevCfgFreeDeviceContext
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgProcessDevice
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgCheckDeviceNeedsUpdate
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     PiDevCfgClearDeviceDrivers
 *     RtlFreeAnsiString
 *     ZwClose
 */

void __fastcall PiDevCfgFreeDeviceContext(__int64 a1)
{
  void *v2; // rcx
  UNICODE_STRING *v3; // rbx
  __int64 v4; // rdi

  PiDevCfgClearDeviceDrivers(a1);
  if ( *(int *)a1 < 0 )
  {
    v2 = *(void **)(a1 + 16);
    if ( v2 )
    {
      ZwClose(v2);
    }
  }
  v3 = (UNICODE_STRING *)(a1 + 40);
  v4 = 3LL;
  do
  {
    RtlFreeAnsiString(v3++);
    --v4;
  }
  while ( v4 );
}
