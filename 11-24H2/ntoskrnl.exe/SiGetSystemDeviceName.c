/*
 * XREFs of SiGetSystemDeviceName
 * Callers:
 *     IopFindSystemDevice
 *     SyspartDirectGetFirmwareSystemPartition
 *     SyspartDirectGetSystemDisk
 *     SyspartDirectGetSystemPartition
 *     SyspartGetFirmwarePartition
 *     SyspartGetSystemPartition
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     memmove
 *     SiGetFirmwareType
 */

__int64 __fastcall SiGetSystemDeviceName(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int FirmwareType; // eax
  int v8; // esi
  __int64 v9; // rbx
  unsigned int v10; // ebx

  *a4 = 0;
  FirmwareType = SiGetFirmwareType();
  v8 = guard_dispatch_icall_no_overrides(FirmwareType);
  if ( v8 >= 0 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( *(_WORD *)(2 * v9) );
    v10 = 2 * v9 + 2;
    if ( a2 && a3 >= v10 )
    {
      v8 = 0;
      memmove(a2, 0LL, v10);
    }
    else
    {
      v8 = -1073741789;
    }
    *a4 = v10;
  }
  return (unsigned int)v8;
}
