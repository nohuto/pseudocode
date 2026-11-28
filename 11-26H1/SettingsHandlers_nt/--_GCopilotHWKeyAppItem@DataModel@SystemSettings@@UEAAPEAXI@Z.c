/*
 * XREFs of ??_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18017CE50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ @ 0x18017C4EC (--1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  SystemSettings::DataModel::CopilotHWKeyAppItem::~CopilotHWKeyAppItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
