/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800439DC
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x1800123B0 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180039624 (--0-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataMode.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18003B980 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180041E14 (--0-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=13
void *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _DWORD *v1; // rax
  _QWORD *v2; // rax
  _DWORD *v4; // [rsp+38h] [rbp+10h]

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>();
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  dword_18042DF08 = 0;
  v1 = operator new(0x18uLL);
  *(_OWORD *)v1 = 0LL;
  v1[2] = 1;
  v1[3] = 1;
  *(_QWORD *)v1 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v1 + 2) = 0LL;
  qword_18042DF10 = (__int64)(v1 + 4);
  qword_18042DF18 = (__int64)v1;
  v4 = operator new(0x18uLL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v4 + 2) = 0LL;
  qword_18042DF20 = (__int64)(v4 + 4);
  qword_18042DF28 = (std::_Ref_count_base *)v4;
  xmmword_18042DF30 = 0LL;
  qword_18042DF40 = 0LL;
  qword_18042DF48 = 7LL;
  LOWORD(xmmword_18042DF30) = 0;
  xmmword_18042DF50 = 0LL;
  qword_18042DF60 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_18042DF68);
  qword_18042DF78 = 0LL;
  xmmword_18042DF80 = 0LL;
  xmmword_18042DF90 = 0LL;
  qword_18042DFA0 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_18042DFA8);
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((unsigned __int64)&unk_18042DFB8);
  qword_18042DFF8 = 0LL;
  xmmword_18042E000 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_18042E010);
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((unsigned __int64)&unk_18042E020);
  qword_18042E060 = 0LL;
  qword_18042E068 = 0LL;
  v2 = operator new(0x58uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  qword_18042E060 = (__int64)v2;
  *(_OWORD *)&xmmword_18042E070 = 0LL;
  xmmword_18042E080 = 0LL;
  xmmword_18042E090 = 0LL;
  xmmword_18042E0A0 = 0LL;
  xmmword_18042E0B0 = 0LL;
  *(_OWORD *)&xmmword_18042E0C0 = 0LL;
  dword_18042DE28 = 2;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
