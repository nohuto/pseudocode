/*
 * XREFs of ??_GPersonalizedOffers@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801969F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PersonalizedOffers@Personalization@SystemSettings@@UEAA@XZ @ 0x1801969A0 (--1PersonalizedOffers@Personalization@SystemSettings@@UEAA@XZ.c)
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
