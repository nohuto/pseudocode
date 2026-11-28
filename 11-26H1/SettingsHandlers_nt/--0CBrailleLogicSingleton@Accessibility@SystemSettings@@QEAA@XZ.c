/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D5F0
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x1800049B0 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0_N$0A@@?$atomic@_N@std@@QEAA@XZ @ 0x18002519C (--$-0_N$0A@@-$atomic@_N@std@@QEAA@XZ.c)
 *     ??0?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18002BB64 (--0-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataMode.c)
 *     ??0?$atomic@_N@std@@QEAA@_N@Z @ 0x18002C66C (--0-$atomic@_N@std@@QEAA@_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002CAB8 (--0-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002CB38 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 */

// Hidden C++ exception states: #wind=13
__int64 *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _DWORD *v1; // rax
  _QWORD *v2; // rax
  _DWORD *v4; // [rsp+38h] [rbp+10h]

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>();
  SystemSettings::Accessibility::g_brailleLogicSingleton = (__int64)&SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  byte_1803A23E8 = 0;
  std::atomic<bool>::atomic<bool>(&byte_1803A23E9, 0);
  std::atomic<bool>::atomic<bool>(&byte_1803A23EA);
  std::atomic<bool>::atomic<bool>(&byte_1803A23EB);
  v1 = operator new(0x18uLL);
  *(_OWORD *)v1 = 0LL;
  v1[2] = 1;
  v1[3] = 1;
  *(_QWORD *)v1 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v1 + 2) = 0LL;
  qword_1803A23F0 = (__int64)(v1 + 4);
  qword_1803A23F8 = (__int64)v1;
  v4 = operator new(0x18uLL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v4 + 2) = 0LL;
  qword_1803A2400 = (__int64)(v4 + 4);
  qword_1803A2408 = (std::_Ref_count_base *)v4;
  std::wstring::wstring(qword_1803A2410);
  xmmword_1803A2430 = 0LL;
  qword_1803A2440 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_1803A2448);
  qword_1803A2458 = 0LL;
  xmmword_1803A2460 = 0LL;
  xmmword_1803A2470 = 0LL;
  qword_1803A2480 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_1803A2488);
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)&unk_1803A2498);
  qword_1803A24D8 = 0LL;
  xmmword_1803A24E0 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_1803A24F0);
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)&unk_1803A2500);
  qword_1803A2540 = 0LL;
  qword_1803A2548 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x58uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  qword_1803A2540 = (__int64)v2;
  *(_OWORD *)&xmmword_1803A2550 = 0LL;
  xmmword_1803A2560 = 0LL;
  xmmword_1803A2570 = 0LL;
  xmmword_1803A2580 = 0LL;
  xmmword_1803A2590 = 0LL;
  dword_1803A2308 = 2;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
