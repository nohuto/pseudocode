/*
 * XREFs of ??_GPersonalizedOffers@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801F16D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PersonalizedOffers@Personalization@SystemSettings@@UEAA@XZ @ 0x1801F1684 (--1PersonalizedOffers@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::PersonalizedOffers *__fastcall SystemSettings::Personalization::PersonalizedOffers::`scalar deleting destructor'(
        SystemSettings::Personalization::PersonalizedOffers *this,
        char a2)
{
  SystemSettings::Personalization::PersonalizedOffers::~PersonalizedOffers(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
