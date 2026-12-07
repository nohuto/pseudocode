/*
 * XREFs of ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@AEAAXXZ
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?ShowPenSection@@YA_NXZ
 *     InputTrackerUtils::GetPenLocation
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-38h] BYREF
  double v6; // [rsp+28h] [rbp-30h]

  SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::_Initialize(this);
  v3 = 0;
  v6 = 0.0;
  v5[0] = 0;
  InputTrackerUtils::GetPenLocation((__int64)v5);
  if ( !v5[0] || v6 > 60.0 || (GetCurrentState() & 0x20) == 0 )
  {
    if ( ShowPenSection() )
    {
      v3 = 1;
    }
  }
  *a2 = v3;
  return 0LL;
}
