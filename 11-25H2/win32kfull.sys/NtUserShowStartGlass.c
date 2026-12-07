/*
 * XREFs of NtUserShowStartGlass
 * Callers:
 *     <none>
 * Callees:
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     zzzShowStartGlass
 */

LOGICAL NtUserShowStartGlass(ULONG Timeout)
{
  LOGICAL started; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
  {
    return 1;
  }
  EnterCrit(0LL, 0LL);
  started = zzzShowStartGlass(Timeout);
  UserSessionSwitchLeaveCrit(v5, v4);
  return started;
}
