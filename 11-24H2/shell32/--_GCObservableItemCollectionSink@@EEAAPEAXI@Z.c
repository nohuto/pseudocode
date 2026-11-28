/*
 * XREFs of ??_GCObservableItemCollectionSink@@EEAAPEAXI@Z @ 0x18032AC60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CObservableItemCollectionSink@@EEAA@XZ @ 0x18032A63C (--1CObservableItemCollectionSink@@EEAA@XZ.c)
 */

CObservableItemCollectionSink *__fastcall CObservableItemCollectionSink::`scalar deleting destructor'(
        CObservableItemCollectionSink *this,
        char a2)
{
  CObservableItemCollectionSink::~CObservableItemCollectionSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
