/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18006F628
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180079974 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18007E564 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180080170 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x18008BA30 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008CFA0 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800908B0 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x180204D9C (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180014D60 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rax
  unsigned __int64 v4; // r8
  _QWORD *v6; // rax

  v3 = a3;
  v4 = a3[2];
  if ( v3[3] > 7uLL )
    v3 = (_QWORD *)*v3;
  v6 = std::wstring::append(a2, v3, v4);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v6 + 1);
  v6[2] = 0LL;
  v6[3] = 7LL;
  *(_WORD *)v6 = 0;
  return a1;
}
