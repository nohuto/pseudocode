/*
 * XREFs of PciPtmControlInterface_QueryGranularity @ 0x1400640D0
 * Callers:
 *     <none>
 * Callees:
 *     PciPtmDeviceIsValidConfig @ 0x140064240 (PciPtmDeviceIsValidConfig.c)
 */

__int64 __fastcall PciPtmControlInterface_QueryGranularity(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _BYTE *v4; // r8

  if ( !a2 || !a1 )
    return 3221225485LL;
  result = PciPtmDeviceIsValidConfig(*(_QWORD *)(a1 + 216));
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v3 + 304) & 1) != 0 )
    {
      *v4 = *(_BYTE *)(v3 + 305);
      return 0LL;
    }
    else
    {
      return 3221225860LL;
    }
  }
  return result;
}
