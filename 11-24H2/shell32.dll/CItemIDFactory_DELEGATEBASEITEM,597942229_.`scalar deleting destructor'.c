/*
 * XREFs of ??_G?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

_QWORD *__fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::`scalar deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<DELEGATEBASEITEM,597942229>::~CItemIDFactory<DELEGATEBASEITEM,597942229>(lpMem);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(lpMem);
  }
  return lpMem;
}
