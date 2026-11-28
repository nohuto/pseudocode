/*
 * XREFs of ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802401F4
 * Callers:
 *     _lambda_94e9069ed8e2633b9a0234b64e17f055_::operator() @ 0x180240878 (_lambda_94e9069ed8e2633b9a0234b64e17f055_--operator().c)
 *     DumpSettingsDataIfEnabled @ 0x180241204 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1800D5068 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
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
