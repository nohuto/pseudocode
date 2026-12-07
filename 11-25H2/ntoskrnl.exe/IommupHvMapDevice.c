/*
 * XREFs of IommupHvMapDevice
 * Callers:
 *     IommupMapDeviceInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvMapDevice(__int64 a1, __int64 a2, unsigned int *a3, _DWORD *a4)
{
  int v6; // ebx

  v6 = guard_dispatch_icall_no_overrides(
         a1,
         14LL,
         (*a4 & 0x800 | ((*a4 & 0xF8 | ((*a4 & 0x20000 | (*a4 >> 1) & 0xF800u) >> 3)) >> 2)) >> 1);
  if ( v6 >= 0 )
  {
    v6 = guard_dispatch_icall_no_overrides(a1, 0LL);
    if ( v6 < 0 )
    {
LABEL_5:
      guard_dispatch_icall_no_overrides(a1, 5LL);
      return (unsigned int)v6;
    }
    v6 = guard_dispatch_icall_no_overrides(a1, *a3);
    if ( v6 < 0 )
    {
      guard_dispatch_icall_no_overrides(a1);
      goto LABEL_5;
    }
  }
  return (unsigned int)v6;
}
