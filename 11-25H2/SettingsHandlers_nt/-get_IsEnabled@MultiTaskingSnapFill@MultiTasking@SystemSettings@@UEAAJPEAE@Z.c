/*
 * XREFs of ?get_IsEnabled@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x180240C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::get_IsEnabled(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this,
        bool *a2)
{
  *a2 = stru_180421338.Data4[1] != 0;
  return 0LL;
}
