/*
 * XREFs of ??_GCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *__fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::~CopilotHWKeyAppItemSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
