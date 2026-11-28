/*
 * XREFs of ??_G?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAAPEAXI@Z @ 0x1801ACE50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAA@XZ @ 0x1801AC9A0 (--1-$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationM.c)
 */

_QWORD *__fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::~CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
