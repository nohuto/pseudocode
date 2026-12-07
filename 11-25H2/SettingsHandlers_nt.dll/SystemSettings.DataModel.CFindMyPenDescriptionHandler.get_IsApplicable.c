/*
 * XREFs of ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowPenSection@@YA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenDescriptionHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenDescriptionHandler *this,
        char *a2)
{
  *a2 = ShowPenSection();
  return 0LL;
}
