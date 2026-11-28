/*
 * XREFs of ??1?$com_ptr@UIPropertyBag@@@winrt@@QEAA@XZ @ 0x1802F747C
 * Callers:
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$4 @ 0x1805EF23C (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$4.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$6 @ 0x1805EF50E (_s_ProcessWinUIDeviceArrival_--_1_--dtor$6.c)
 *     _CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode_::_1_::dtor$0 @ 0x1805F3E45 (_CDesktopSpotlightOpenContextMenuVerb--ReadPropertyBagFromDesktopSpotlightCLSIDRegi_ea_1805F3E45.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x1802296F0 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<IPropertyBag>::~com_ptr<IPropertyBag>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<IPropertyBag>::unconditional_release_ref(a1);
  return result;
}
