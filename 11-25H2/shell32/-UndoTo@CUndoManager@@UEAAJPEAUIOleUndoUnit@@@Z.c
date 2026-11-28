/*
 * XREFs of ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18030A4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180159810 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1801B8E10 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x180309850 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x18030A5F8 (-_AddRedoStackToParent@CUndoManager@@AEAAJXZ.c)
 *     ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ @ 0x18030A680 (-_AddUndoStackToParent@CUndoManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::UndoTo(struct IOleUndoManager *this, struct IOleUndoUnit *a2)
{
  int v3; // ebx
  struct IOleUndoManagerVtbl *lpVtbl; // rcx
  int v6; // esi
  int v7; // eax
  struct IOleUndoUnit *v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147418113;
  lpVtbl = this[25].lpVtbl;
  if ( lpVtbl )
  {
    if ( a2 )
      return 2147500033LL;
    v8 = 0LL;
    v3 = (*((__int64 (__fastcall **)(struct IOleUndoManagerVtbl *, struct IOleUndoUnit **))lpVtbl->QueryInterface + 17))(
           lpVtbl,
           &v8);
    if ( v3 >= 0 )
    {
      v3 = CCommonParentUndoUnit::Add((CCommonParentUndoUnit *)&this[2], v8);
      if ( v3 >= 0 )
      {
        LODWORD(this[26].lpVtbl) = 1;
        v6 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[2], this, 0LL);
        LODWORD(this[26].lpVtbl) = 0;
        if ( v6 < 0 )
        {
          LODWORD(this[26].lpVtbl) = 2;
          v7 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[13], this, 0LL);
          LODWORD(this[26].lpVtbl) = 0;
          if ( v7 >= 0 )
          {
            CUndoManager::_AddUndoStackToParent((CUndoManager *)this);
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
          CUndoManager::_AddRedoStackToParent((CUndoManager *)this);
          v3 = 0;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  return (unsigned int)v3;
}
