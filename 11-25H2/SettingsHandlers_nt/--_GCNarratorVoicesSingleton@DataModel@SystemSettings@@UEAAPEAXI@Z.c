/*
 * XREFs of ??_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1490
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180052104 (--1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CNarratorVoicesSingleton *__fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
