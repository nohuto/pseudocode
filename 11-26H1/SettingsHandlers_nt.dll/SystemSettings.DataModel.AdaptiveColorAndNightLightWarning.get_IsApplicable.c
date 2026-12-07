/*
 * XREFs of ?get_IsApplicable@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsBluelightReductionOnOrScheduled@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::get_IsApplicable(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8

  *a2 = 0;
  if ( *((_BYTE *)this + 304)
    || SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsBluelightReductionOnOrScheduled(this) )
  {
    v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
