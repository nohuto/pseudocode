/*
 * XREFs of ??_GCObservableItemCollectionSink@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CObservableItemCollectionSink@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CObservableItemCollectionSink *__fastcall CObservableItemCollectionSink::`scalar deleting destructor'(
        CObservableItemCollectionSink *this,
        char a2)
{
  CObservableItemCollectionSink::~CObservableItemCollectionSink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
