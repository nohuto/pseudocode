/*
 * XREFs of ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UserCanSeeLocation@@YA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateLink::get_IsApplicable(
        SystemSettings::DataModel::CCanLocateLink *this,
        unsigned __int8 *a2)
{
  *a2 = UserCanSeeLocation();
  return 0LL;
}
