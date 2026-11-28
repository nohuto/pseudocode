/*
 * XREFs of ?get_IsEnabled@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x1801E8870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::get_IsEnabled(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this,
        bool *a2)
{
  *a2 = stru_1803AB148.Data4[1] != 0;
  return 0LL;
}
