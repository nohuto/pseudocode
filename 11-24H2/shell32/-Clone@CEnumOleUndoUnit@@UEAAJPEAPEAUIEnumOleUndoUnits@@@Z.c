/*
 * XREFs of ?Clone@CEnumOleUndoUnit@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x1803026C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumOleUndoUnit::Clone(CEnumOleUndoUnit *this, struct IEnumOleUndoUnits **a2)
{
  struct IEnumOleUndoUnits *v4; // rbx
  int v5; // eax
  struct IEnumOleUndoUnitsVtbl *v6; // r8
  struct IEnumOleUndoUnitsVtbl *v7; // rcx

  v4 = (struct IEnumOleUndoUnits *)operator new(0x28uLL);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 4);
    v6 = (struct IEnumOleUndoUnitsVtbl *)*((_QWORD *)this + 4);
    v7 = (struct IEnumOleUndoUnitsVtbl *)*((_QWORD *)this + 3);
    v4->lpVtbl = (struct IEnumOleUndoUnitsVtbl *)&CEnumOleUndoUnit::`vftable';
    LODWORD(v4[1].lpVtbl) = 1;
    LODWORD(v4[2].lpVtbl) = v5;
    v4[4].lpVtbl = v6;
    v4[3].lpVtbl = v7;
    (*((void (__fastcall **)(struct IEnumOleUndoUnitsVtbl *))v7->QueryInterface + 1))(v7);
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
