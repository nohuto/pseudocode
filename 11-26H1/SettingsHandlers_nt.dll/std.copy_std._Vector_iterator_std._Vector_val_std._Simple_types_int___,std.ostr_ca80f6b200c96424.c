/*
 * XREFs of ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z
 * Callers:
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled
 * Callees:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z
 */

_OWORD *__fastcall std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        _OWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        _OWORD *a4)
{
  unsigned int *i; // rdi
  _OWORD *result; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v9 = *a4;
  for ( i = a2; i != a3; ++i )
  {
    std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v9, i);
  }
  result = a1;
  *a1 = *a4;
  return result;
}
