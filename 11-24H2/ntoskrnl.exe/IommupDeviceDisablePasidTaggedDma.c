/*
 * XREFs of IommupDeviceDisablePasidTaggedDma
 * Callers:
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IommupDeviceDisableSvm
 */

__int64 __fastcall IommupDeviceDisablePasidTaggedDma(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( *(_BYTE *)(a1 + 273) )
  {
    if ( (*(_DWORD *)(a1 + 384) & 4) == 0 || !*(_BYTE *)(a1 + 274) )
    {
      return (unsigned int)-1073741823;
    }
  }
  else if ( !*(_BYTE *)(a1 + 274) )
  {
    return v2;
  }
  v2 = IommupDeviceDisableSvm(a1, a2);
  if ( *(_QWORD *)(a1 + 304) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 288));
  }
  *(_WORD *)(a1 + 273) = 0;
  *(_BYTE *)(a1 + 272) = 0;
  return v2;
}
