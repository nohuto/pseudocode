/*
 * XREFs of ??_ECKeywordStringWordSink@@UEAAPEAXI@Z @ 0x18032A200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CKeywordStringWordSink@@UEAA@XZ @ 0x18032A114 (--1CKeywordStringWordSink@@UEAA@XZ.c)
 */

void **__fastcall CKeywordStringWordSink::`vector deleting destructor'(void **this, char a2)
{
  CKeywordStringWordSink::~CKeywordStringWordSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
