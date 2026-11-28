/*
 * XREFs of ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z @ 0x18016ABE8
 * Callers:
 *     ?EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x18018A400 (-EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 *     ?EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x18019ECB0 (-EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z @ 0x18016AC4C (--0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV-$CDPA@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonParentUndoUnit::EnumDoableWithOwner(
        CCommonParentUndoUnit *this,
        struct IUnknown *a2,
        struct IEnumOleUndoUnits **a3)
{
  LPVOID v6; // rcx
  struct IEnumOleUndoUnits *v7; // rax

  v6 = operator new(0x28uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = (struct IEnumOleUndoUnits *)CEnumOleUndoUnit::CEnumOleUndoUnit(v6, a2, (char *)this + 64);
  *a3 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}
