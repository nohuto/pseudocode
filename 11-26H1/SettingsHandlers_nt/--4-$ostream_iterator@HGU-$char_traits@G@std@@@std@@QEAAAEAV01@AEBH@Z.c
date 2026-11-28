/*
 * XREFs of ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x180210B9C
 * Callers:
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18020DEC8 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1800254D4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 */

__int64 *__fastcall std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
        __int64 *a1,
        unsigned int *a2)
{
  std::basic_ostream<unsigned short>::operator<<(a1[1], *a2);
  if ( *a1 )
    std::operator<<<unsigned short,std::char_traits<unsigned short>>(a1[1], *a1);
  return a1;
}
