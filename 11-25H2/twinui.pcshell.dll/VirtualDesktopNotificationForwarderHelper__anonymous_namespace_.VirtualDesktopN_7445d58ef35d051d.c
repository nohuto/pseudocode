/*
 * XREFs of VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopMoved
 * Callers:
 *     <none>
 * Callees:
 *     ??_9TouchKeyboardExperienceManager@@$BDI@AA
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopMoved(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
     TouchKeyboardExperienceManager::`vcall'{56,{flat}}(v2, a2);
  }
  return 0LL;
}
