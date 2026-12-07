/*
 * XREFs of ??_G?$moneypunct@_W$0A@@std@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0
 *     ??_V@YAXPEAX@Z_0
 */

_QWORD *__fastcall std::moneypunct<wchar_t,0>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &std::moneypunct<unsigned short,1>::`vftable';
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
  operator delete[](a1[6]);
  *a1 = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
