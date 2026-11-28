/*
 * XREFs of ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180200BA8
 * Callers:
 *     ?SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@K@Z @ 0x180207774 (-SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSet.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180034B20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006F604 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F604.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180181BF4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::ConvertFromCOLORREFToString(__int64 a1, int a2)
{
  unsigned __int16 v2; // di
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rax
  void *v11[4]; // [rsp+30h] [rbp-89h] BYREF
  void *v12[4]; // [rsp+50h] [rbp-69h] BYREF
  void *v13[4]; // [rsp+70h] [rbp-49h] BYREF
  void *v14[4]; // [rsp+90h] [rbp-29h] BYREF
  void *v15[4]; // [rsp+B0h] [rbp-9h] BYREF
  void *v16[4]; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v4 = std::to_wstring(v16, BYTE2(a2));
  v5 = std::to_wstring(v15, HIBYTE(v2));
  v6 = std::to_wstring(v14, (unsigned __int8)v2);
  v7 = std::operator+<unsigned short>((__int64)v13, v6, L",");
  v8 = (_QWORD *)std::operator+<unsigned short>((__int64)v12, v7, (__int64)v5);
  v9 = std::operator+<unsigned short>((__int64)v11, v8, L",");
  std::operator+<unsigned short>(a1, v9, (__int64)v4);
  std::wstring::_Tidy_deallocate(v11);
  std::wstring::_Tidy_deallocate(v12);
  std::wstring::_Tidy_deallocate(v13);
  std::wstring::_Tidy_deallocate(v14);
  std::wstring::_Tidy_deallocate(v15);
  std::wstring::_Tidy_deallocate(v16);
  return a1;
}
