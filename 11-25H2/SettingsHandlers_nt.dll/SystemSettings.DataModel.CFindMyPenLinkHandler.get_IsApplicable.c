/*
 * XREFs of ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?ShowPenSection@@YA_NXZ
 *     InputTrackerUtils::GetPenLocation
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        bool *a2)
{
  bool v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-38h] BYREF
  double v6; // [rsp+28h] [rbp-30h]

  SystemSettings::DataModel::CFindMyPenLinkHandler::_Initialize(this);
  v3 = 0;
  v6 = 0.0;
  v5[0] = 0;
  InputTrackerUtils::GetPenLocation((__int64)v5);
  if ( v5[0] && v6 <= 60.0 && (GetCurrentState() & 0x20) != 0 )
  {
    v3 = ShowPenSection() != 0;
  }
  *a2 = v3;
  return 0LL;
}
