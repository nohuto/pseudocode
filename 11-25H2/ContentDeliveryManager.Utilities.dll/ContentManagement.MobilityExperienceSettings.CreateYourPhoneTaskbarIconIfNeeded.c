/*
 * XREFs of ?CreateYourPhoneTaskbarIconIfNeeded@MobilityExperienceSettings@ContentManagement@@UEAAJKKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateYourPhoneTaskbarIconIfNeeded@Pinning@Mobility@@YAXKKK@Z
 */

__int64 __fastcall ContentManagement::MobilityExperienceSettings::CreateYourPhoneTaskbarIconIfNeeded(
        ContentManagement::MobilityExperienceSettings *this,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  Mobility::Pinning::CreateYourPhoneTaskbarIconIfNeeded((Mobility::Pinning *)a2, a3, a4, a4);
  return 0LL;
}
