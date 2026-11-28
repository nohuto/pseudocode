/*
 * XREFs of ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1802A15D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPlayExecute@@UEAA@XZ @ 0x1802A0F78 (--1CPlayExecute@@UEAA@XZ.c)
 */

CPlayExecute *__fastcall CPlayExecute::`scalar deleting destructor'(CPlayExecute *this, char a2)
{
  CPlayExecute::~CPlayExecute(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
