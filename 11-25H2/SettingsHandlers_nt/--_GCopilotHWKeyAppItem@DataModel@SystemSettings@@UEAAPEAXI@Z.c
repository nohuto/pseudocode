/*
 * XREFs of ??_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D5A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D50D4 (--1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::`scalar deleting destructor'(void **this, char a2)
{
  SystemSettings::DataModel::CopilotHWKeyAppItem::~CopilotHWKeyAppItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
