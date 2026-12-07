/*
 * XREFs of IommupHvMapDevice
 * Callers:
 *     IommupMapDeviceInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvMapDevice(__int64 a1)
{
  int v2; // ebx

  v2 = guard_dispatch_icall_no_overrides(a1);
  if ( v2 >= 0 )
  {
    v2 = guard_dispatch_icall_no_overrides(a1);
    if ( v2 < 0 )
    {
LABEL_5:
      guard_dispatch_icall_no_overrides(a1);
      return (unsigned int)v2;
    }
    v2 = guard_dispatch_icall_no_overrides(a1);
    if ( v2 < 0 )
    {
      guard_dispatch_icall_no_overrides(a1);
      goto LABEL_5;
    }
  }
  return (unsigned int)v2;
}
