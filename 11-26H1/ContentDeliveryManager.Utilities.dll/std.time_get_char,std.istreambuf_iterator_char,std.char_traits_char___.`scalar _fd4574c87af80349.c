/*
 * XREFs of ??_G?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0
 *     ??_V@YAXPEAX@Z_0
 */

_QWORD *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::time_get<char,std::istreambuf_iterator<char>>::`vftable';
  operator delete[](a1[2]);
  operator delete[](a1[3]);
  operator delete[](a1[4]);
  *a1 = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
