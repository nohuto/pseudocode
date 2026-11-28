/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x180131A10
 * Callers:
 *     CCommonParentUndoUnit_CreateInstance @ 0x180131920 (CCommonParentUndoUnit_CreateInstance.c)
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ @ 0x1803031A0 (-Release@CCommonParentUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x1803031B0 (-Release@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ @ 0x1803031C0 (-Release@CCommonParentUndoUnit@@WBI@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WCA@EAAKXZ @ 0x1803031D0 (-Release@CCommonParentUndoUnit@@WCA@EAAKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180131A58 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
