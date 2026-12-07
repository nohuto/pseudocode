/*
 * XREFs of ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z
 *     ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z
 *     ??1?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     _std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const_&__::_1_::catch$0
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
        void **this,
        SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v3);
      v3 += 16;
    }
    while ( v3 != (void **)a2 );
  }
}
