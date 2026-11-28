/*
 * XREFs of _std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const_&__::_1_::catch$0 @ 0x1802D05EE
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18005E818 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x1800728F0 (--$_Destroy_range@V-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXP.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
    *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a2 + 112),
    *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), *(_QWORD *)(a2 + 120) << 7);
  throw;
}
