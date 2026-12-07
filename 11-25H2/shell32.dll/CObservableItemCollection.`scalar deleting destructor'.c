/*
 * XREFs of ??_GCObservableItemCollection@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CObservableItemCollection@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CObservableItemCollection *__fastcall CObservableItemCollection::`scalar deleting destructor'(
        CObservableItemCollection *this,
        char a2)
{
  CObservableItemCollection::~CObservableItemCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x168);
  }
  return this;
}
