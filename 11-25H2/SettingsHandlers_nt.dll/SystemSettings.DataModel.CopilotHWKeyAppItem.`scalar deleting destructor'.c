/*
 * XREFs of ??_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile signed __int32 **__fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  SystemSettings::DataModel::CopilotHWKeyAppItem::~CopilotHWKeyAppItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
