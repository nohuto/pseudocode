/*
 * XREFs of ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18020DEC8
 * Callers:
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x180212240 (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180212ADC (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 * Callees:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x180210B9C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

__int128 *__fastcall std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 i; // rdi
  __int128 *result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = *a4;
  for ( i = a2; i != a3; i += 4LL )
    std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(&v9, i);
  result = a1;
  *a1 = *a4;
  return result;
}
