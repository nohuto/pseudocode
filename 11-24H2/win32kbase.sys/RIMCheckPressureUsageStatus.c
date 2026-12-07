/*
 * XREFs of RIMCheckPressureUsageStatus
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     <none>
 */

void __fastcall RIMCheckPressureUsageStatus(__int64 a1, __int64 a2, __int16 a3, __int16 a4, __int16 a5)
{
  if ( a3 == 13 && a4 == 48 && (a5 == 1 || (unsigned __int16)(a5 - 4) <= 1u) )
  {
    if ( *(_BYTE *)(a1 + 1041) )
    {
      *(_DWORD *)(a2 + 368) |= 0x4000u;
    }
  }
}
