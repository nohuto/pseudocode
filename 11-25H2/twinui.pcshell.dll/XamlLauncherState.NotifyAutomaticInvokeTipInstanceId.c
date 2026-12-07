/*
 * XREFs of ?NotifyAutomaticInvokeTipInstanceId@XamlLauncherState@@UEAAXAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall XamlLauncherState::NotifyAutomaticInvokeTipInstanceId(XamlLauncherState *this, const struct _GUID *a2)
{
  *(struct _GUID *)((char *)this + 984) = *a2;
}
