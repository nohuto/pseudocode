/*
 * XREFs of ?ReloadMuteState@CMuteHardware@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMuteValue@CMuteHardware@@QEAAJPEAH@Z
 */

void __fastcall CMuteHardware::ReloadMuteState(CMuteHardware *this)
{
  CMuteHardware::GetMuteValue(this, (int *)this + 6);
}
