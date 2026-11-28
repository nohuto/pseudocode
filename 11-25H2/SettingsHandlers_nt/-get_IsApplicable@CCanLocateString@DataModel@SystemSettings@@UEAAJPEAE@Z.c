/*
 * XREFs of ?get_IsApplicable@CCanLocateString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180250120
 * Callers:
 *     <none>
 * Callees:
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x18024FF64 (-UserCanSeeLocation@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateString::get_IsApplicable(
        SystemSettings::DataModel::CCanLocateString *this,
        char *a2)
{
  *a2 = UserCanSeeLocation();
  return 0LL;
}
