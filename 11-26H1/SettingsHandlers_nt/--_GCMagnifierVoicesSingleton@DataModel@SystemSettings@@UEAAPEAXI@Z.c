/*
 * XREFs of ??_GCMagnifierVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079A20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180079578 (--1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierVoicesSingleton *__fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
