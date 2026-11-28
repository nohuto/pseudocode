/*
 * XREFs of HIDSM_InitializingDevice @ 0x180018C40
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoInitializeDevice @ 0x180018C5C (HidpFdoInitializeDevice.c)
 */

__int64 __fastcall HIDSM_InitializingDevice(__int64 a1)
{
  return HidpFdoInitializeDevice(*(PVOID *)(a1 + 960));
}
