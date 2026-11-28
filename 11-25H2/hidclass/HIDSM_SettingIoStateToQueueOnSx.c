/*
 * XREFs of HIDSM_SettingIoStateToQueueOnSx @ 0x1800181F0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToQueue @ 0x180018214 (HidpFdoSetIoStateToQueue.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToQueueOnSx(__int64 a1)
{
  HidpFdoSetIoStateToQueue(*(_QWORD *)(a1 + 960));
  return 2013LL;
}
