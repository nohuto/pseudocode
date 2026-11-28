/*
 * XREFs of HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x1800153A0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1800153BC (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove(__int64 a1)
{
  return HidpFdoSetIoStateToFailAndFlushSentIo(*(_QWORD *)(a1 + 960));
}
