/*
 * XREFs of ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z
 *     ??1?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1_Reallocation_guard@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ
 *     ?_Change_array@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXQEAUBrailleDeviceInfo@Accessibility@SystemSettings@@_K1@Z
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
        SystemSettings::Accessibility::BrailleDeviceInfo *this,
        SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v3);
      v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v3 + 128);
    }
    while ( v3 != a2 );
  }
}
