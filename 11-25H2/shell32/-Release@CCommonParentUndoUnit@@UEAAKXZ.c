/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x18012AE20
 * Callers:
 *     CCommonParentUndoUnit_CreateInstance @ 0x18012AD30 (CCommonParentUndoUnit_CreateInstance.c)
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ @ 0x18030A1C0 (-Release@CCommonParentUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x18030A1D0 (-Release@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ @ 0x18030A1E0 (-Release@CCommonParentUndoUnit@@WBI@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WCA@EAAKXZ @ 0x18030A1F0 (-Release@CCommonParentUndoUnit@@WCA@EAAKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18012AE68 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Release(CCommonParentUndoUnit *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v2 && this )
  {
    CCommonParentUndoUnit::~CCommonParentUndoUnit(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
