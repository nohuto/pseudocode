/*
 * XREFs of ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@U123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@$$QEAU345@@Z @ 0x18002B0C0
 * Callers:
 *     ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x18002AC6C (--$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBraille.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r9
  __int64 v4; // r9

  std::wstring::wstring(a2);
  std::wstring::wstring(v2 + 32);
  std::wstring::wstring(v3 + 64);
  return std::wstring::wstring(v4 + 96);
}
