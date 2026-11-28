/*
 * XREFs of ??_GCObservableItemCollection@@EEAAPEAXI@Z @ 0x18032AC20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x18032A43C (--1CObservableItemCollection@@EEAA@XZ.c)
 */

CObservableItemCollection *__fastcall CObservableItemCollection::`scalar deleting destructor'(
        CObservableItemCollection *this,
        char a2)
{
  CObservableItemCollection::~CObservableItemCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x168);
  return this;
}
