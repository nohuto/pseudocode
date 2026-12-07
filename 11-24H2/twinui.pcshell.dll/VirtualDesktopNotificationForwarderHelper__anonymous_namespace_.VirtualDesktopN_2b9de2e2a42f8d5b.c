/*
 * XREFs of VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopSwitched
 * Callers:
 *     <none>
 * Callees:
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopSwitched(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
     Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}(v2, a2);
  }
  return 0LL;
}
