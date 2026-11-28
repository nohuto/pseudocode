/*
 * XREFs of ??_GCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A98D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A98A8 (--1CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *__fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::~CopilotHWKeyAppItemSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
