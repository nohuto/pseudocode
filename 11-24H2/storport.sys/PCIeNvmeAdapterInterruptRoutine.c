/*
 * XREFs of PCIeNvmeAdapterInterruptRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaCallMiniportInterrupt
 */

char __fastcall PCIeNvmeAdapterInterruptRoutine(__int64 a1, _DWORD *a2)
{
  if ( a2 && *a2 == 1314275652 && (a2[36] & 0x80) != 0 )
  {
    return RaCallMiniportInterrupt((__int64)(a2 + 42));
  }
  else
  {
    return 0;
  }
}
