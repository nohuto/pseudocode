/*
 * XREFs of ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180049C48
 * Callers:
 *     _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x18003FAE0 (_anonymous_namespace_--IsDriverSupportedByNarrator.c)
 *     _anonymous_namespace_::IsNarratorLibusbDriver @ 0x18003FC70 (_anonymous_namespace_--IsNarratorLibusbDriver.c)
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18003FD84 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800451D0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?ComputeLocaleMatchScore@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x180079CC4 (-ComputeLocaleMatchScore@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007A980 (-DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$c.c)
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z @ 0x1800DE154 (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800DEF6C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDEB8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ @ 0x1801A51FC (-GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA-AW4CHSIMETextSizeTyp.c)
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A5F04 (-SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??$_Construct@$00PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18001EDC4 (--$_Construct@$00PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x180046064 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 */

__int64 __fastcall std::wstring::substr(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rax

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, a3);
  if ( *(_QWORD *)(a1 + 16) - a3 < a4 )
    a4 = *(_QWORD *)(a1 + 16) - a3;
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  std::wstring::_Construct<1,wchar_t const *>((char **)a2, (const void *)(v8 + 2 * a3), a4);
  return a2;
}
