/*
 * XREFs of ?OnOobeCompleted@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateOobeRunningState@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSettingsLauncherAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 */

void __fastcall TouchKeyboardExperienceManager2::OnOobeCompleted(TouchKeyboardExperienceManager2 *this)
{
  KeyboardHosting::TextUICapabilityController *v2; // rcx

  v2 = (KeyboardHosting::TextUICapabilityController *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    KeyboardHosting::TextUICapabilityController::UpdateSettingsLauncherAvailability(v2);
    KeyboardHosting::TextUICapabilityController::UpdateOobeRunningState(*((KeyboardHosting::TextUICapabilityController **)this
                                                                        + 23));
  }
}
