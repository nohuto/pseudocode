/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x180016620
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x18001663C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWakeOnSx(__int64 a1)
{
  return HidpFdoShouldDeviceBeArmedForWakeForSx(*(_QWORD *)(a1 + 960));
}
