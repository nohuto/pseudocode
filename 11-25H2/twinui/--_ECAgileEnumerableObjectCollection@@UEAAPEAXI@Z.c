/*
 * XREFs of ??_ECAgileEnumerableObjectCollection@@UEAAPEAXI@Z @ 0x18021A5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAgileEnumerableObjectCollection@@UEAA@XZ @ 0x18021A3A8 (--1CAgileEnumerableObjectCollection@@UEAA@XZ.c)
 */

CAgileEnumerableObjectCollection *__fastcall CAgileEnumerableObjectCollection::`vector deleting destructor'(
        CAgileEnumerableObjectCollection *this,
        char a2)
{
  CAgileEnumerableObjectCollection::~CAgileEnumerableObjectCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
