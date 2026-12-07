/*
 * XREFs of ??_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CNarratorVoicesSingleton *__fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
