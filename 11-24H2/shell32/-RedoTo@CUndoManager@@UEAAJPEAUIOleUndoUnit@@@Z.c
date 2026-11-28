/*
 * XREFs of ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180303050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180160080 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1801BEC50 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x180302830 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x1803035D8 (-_AddRedoStackToParent@CUndoManager@@AEAAJXZ.c)
 *     ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ @ 0x180303660 (-_AddUndoStackToParent@CUndoManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUndoManager::RedoTo(struct IOleUndoManager *this, struct IOleUndoUnit *a2)
{
  int v3; // ebx
  struct IOleUndoManagerVtbl *lpVtbl; // rcx
  int v6; // esi
  int v7; // eax
  struct IOleUndoUnit *v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147024882;
  lpVtbl = this[25].lpVtbl;
  if ( lpVtbl )
  {
    if ( a2 )
      return 2147500033LL;
    v8 = 0LL;
    v3 = (*((__int64 (__fastcall **)(struct IOleUndoManagerVtbl *, struct IOleUndoUnit **))lpVtbl->QueryInterface + 18))(
           lpVtbl,
           &v8);
    if ( v3 >= 0 )
    {
      v3 = CCommonParentUndoUnit::Add((CCommonParentUndoUnit *)&this[13], v8);
      if ( v3 >= 0 )
      {
        LODWORD(this[26].lpVtbl) = 2;
        v6 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[13], this, 0LL);
        LODWORD(this[26].lpVtbl) = 0;
        if ( v6 < 0 )
        {
          LODWORD(this[26].lpVtbl) = 1;
          v7 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[2], this, 0LL);
          LODWORD(this[26].lpVtbl) = 0;
          if ( v7 >= 0 )
          {
            CUndoManager::_AddRedoStackToParent((CUndoManager *)this);
            if ( v6 == -2147467260 )
              v6 = -2147467259;
            v3 = v6;
          }
          else
          {
            CCommonParentUndoUnit::DiscardFrom((int **)&this[2], 0LL);
            CCommonParentUndoUnit::DiscardFrom((int **)&this[13], 0LL);
            v3 = -2147467260;
          }
        }
        else
        {
          CUndoManager::_AddUndoStackToParent((CUndoManager *)this);
          v3 = 0;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  return (unsigned int)v3;
}
