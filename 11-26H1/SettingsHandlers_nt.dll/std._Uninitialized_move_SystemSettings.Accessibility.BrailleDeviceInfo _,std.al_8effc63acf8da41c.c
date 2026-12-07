/*
 * XREFs of ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z
 *     ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@U123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@$$QEAU345@@Z
 */

SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *>(
        __int64 a1,
        __int64 a2,
        SystemSettings::Accessibility::BrailleDeviceInfo *a3)
{
  __int64 v4; // r8
  __int64 v5; // r11
  __int64 v6; // r8
  __int64 v7; // r10

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo>(
        a1,
        (__int64)a3,
        v4);
      a3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)a3 + v5);
      v4 = v5 + v6;
    }
    while ( v4 != v7 );
  }
  std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(a3, a3);
  return a3;
}
