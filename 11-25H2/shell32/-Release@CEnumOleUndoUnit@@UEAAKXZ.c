/*
 * XREFs of ?Release@CEnumOleUndoUnit@@UEAAKXZ @ 0x18015C920
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumOleUndoUnit@@AEAA@XZ @ 0x18019B204 (--1CEnumOleUndoUnit@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Release(CEnumOleUndoUnit *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumOleUndoUnit::~CEnumOleUndoUnit(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
