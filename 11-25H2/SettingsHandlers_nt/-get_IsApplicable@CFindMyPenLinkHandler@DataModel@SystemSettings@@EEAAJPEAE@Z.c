/*
 * XREFs of ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180250200
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18024E4B4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     InputTrackerUtils::GetPenLocation @ 0x18024E7D8 (InputTrackerUtils--GetPenLocation.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x18024FA6C (-ShowPenSection@@YA_NXZ.c)
 *     ?_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18024FFE4 (-_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ.c)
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
    v3 = ShowPenSection() != 0;
  *a2 = v3;
  return 0LL;
}
