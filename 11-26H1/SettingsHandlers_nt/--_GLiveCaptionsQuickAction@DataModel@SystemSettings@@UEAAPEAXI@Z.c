/*
 * XREFs of ??_GLiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C26C (--1LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::LiveCaptionsQuickAction *__fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::`scalar deleting destructor'(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        char a2)
{
  SystemSettings::DataModel::LiveCaptionsQuickAction::~LiveCaptionsQuickAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
