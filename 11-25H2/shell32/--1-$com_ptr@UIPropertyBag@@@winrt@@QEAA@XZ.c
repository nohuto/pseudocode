/*
 * XREFs of ??1?$com_ptr@UIPropertyBag@@@winrt@@QEAA@XZ @ 0x1802FF21C
 * Callers:
 *     _CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode_::_1_::dtor$0 @ 0x1806060B3 (_CDesktopSpotlightOpenContextMenuVerb--ReadPropertyBagFromDesktopSpotlightCLSIDRegi_ea_1806060B3.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$6 @ 0x180606385 (_s_ProcessWinUIDeviceArrival_--_1_--dtor$6.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x180226370 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<IPropertyBag>::~com_ptr<IPropertyBag>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<IPropertyBag>::unconditional_release_ref(a1);
  return result;
}
