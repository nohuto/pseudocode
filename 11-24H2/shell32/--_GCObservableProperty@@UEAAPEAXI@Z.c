/*
 * XREFs of ??_GCObservableProperty@@UEAAPEAXI@Z @ 0x18032AD20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CObservableProperty@@UEAA@XZ @ 0x18032A6CC (--1CObservableProperty@@UEAA@XZ.c)
 */

CObservableProperty *__fastcall CObservableProperty::`scalar deleting destructor'(CObservableProperty *this, char a2)
{
  CObservableProperty::~CObservableProperty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
