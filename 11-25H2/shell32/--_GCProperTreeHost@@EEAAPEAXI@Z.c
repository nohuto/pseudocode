/*
 * XREFs of ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x180164250
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x18016428C (--1CProperTreeHost@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CProperTreeHost *__fastcall CProperTreeHost::`scalar deleting destructor'(CProperTreeHost *this, char a2)
{
  CProperTreeHost::~CProperTreeHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2A8);
  return this;
}
