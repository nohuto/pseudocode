/*
 * XREFs of ??_ECObservableItemSink@@EEAAPEAXI@Z @ 0x18032ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CObservableItemSink@@EEAA@XZ @ 0x18032A688 (--1CObservableItemSink@@EEAA@XZ.c)
 */

CObservableItemSink *__fastcall CObservableItemSink::`vector deleting destructor'(CObservableItemSink *this, char a2)
{
  CObservableItemSink::~CObservableItemSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
