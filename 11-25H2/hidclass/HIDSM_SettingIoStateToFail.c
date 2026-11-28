/*
 * XREFs of HIDSM_SettingIoStateToFail @ 0x1800195C0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToFail @ 0x18001E8EC (HidpFdoSetIoStateToFail.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToFail(__int64 a1)
{
  HidpFdoSetIoStateToFail(*(_QWORD *)(a1 + 960));
  return 2013LL;
}
