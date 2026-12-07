/*
 * XREFs of ??_GCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::RadialControllerSettings::CCustomAppToolCollection *__fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CCustomAppToolCollection::~CCustomAppToolCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
