/*
 * XREFs of IommupHvDetachPasidDevice
 * Callers:
 *     IommupDeviceDisableSvm
 *     IommupDeviceEnableSvm
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvDetachPasidDevice(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(a1 + 32);
  if ( *(_BYTE *)(a1 + 273) )
  {
    guard_dispatch_icall_no_overrides(*v1);
    guard_dispatch_icall_no_overrides(*v1, 33LL);
  }
  guard_dispatch_icall_no_overrides(*v1);
  return guard_dispatch_icall_no_overrides(*v1);
}
