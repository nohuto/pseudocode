/*
 * XREFs of ??_GCCtrlExtIconBase@@MEAAPEAXI@Z @ 0x1804A0C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCtrlExtIconBase@@MEAA@XZ @ 0x1804A0BE4 (--1CCtrlExtIconBase@@MEAA@XZ.c)
 */

CCtrlExtIconBase *__fastcall CCtrlExtIconBase::`scalar deleting destructor'(CCtrlExtIconBase *this, char a2)
{
  CCtrlExtIconBase::~CCtrlExtIconBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x480);
  return this;
}
