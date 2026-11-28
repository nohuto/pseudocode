/*
 * XREFs of ?get_IsApplicable@HearingAidsSupported@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180062790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::HearingAidsSupported::get_IsApplicable(
        SystemSettings::DataModel::HearingAidsSupported *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 208);
  return 0LL;
}
