/*
 * XREFs of ??_GLiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::LiveCaptionsQuickAction *__fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::`scalar deleting destructor'(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        char a2)
{
  SystemSettings::DataModel::LiveCaptionsQuickAction::~LiveCaptionsQuickAction(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
