/*
 * XREFs of _PnpContainerRaiseDevicesChangeEvent
 * Callers:
 *     _PnpObjectRaiseDevicesChangeEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpContainerRaiseDevicesChangeEvent(__int64 a1)
{
  DEVPROPKEY **v2; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  guard_dispatch_icall_no_overrides(a1);
  v2 = off_14000C400;
  v3 = 3LL;
  do
  {
    result = guard_dispatch_icall_no_overrides(a1);
    ++v2;
    --v3;
  }
  while ( v3 );
  return result;
}
