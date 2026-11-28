/*
 * XREFs of ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801F8460
 * Callers:
 *     <none>
 * Callees:
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x1801F826C (-UserCanSeeLocation@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateLink::get_IsApplicable(
        SystemSettings::DataModel::CCanLocateLink *this,
        unsigned __int8 *a2)
{
  *a2 = UserCanSeeLocation();
  return 0LL;
}
