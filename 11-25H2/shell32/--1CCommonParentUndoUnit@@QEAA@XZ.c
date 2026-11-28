/*
 * XREFs of ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18012AE68
 * Callers:
 *     ??1CUndoManager@@AEAA@XZ @ 0x18006B56C (--1CUndoManager@@AEAA@XZ.c)
 *     ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x18012AE20 (-Release@CCommonParentUndoUnit@@UEAAKXZ.c)
 *     _CUndoManager::CUndoManager_::_1_::dtor$0 @ 0x1805FECAC (_CUndoManager--CUndoManager_--_1_--dtor$0.c)
 *     _CUndoManager::CUndoManager_::_1_::dtor$1 @ 0x1805FECC2 (_CUndoManager--CUndoManager_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCommonParentUndoUnit::~CCommonParentUndoUnit(CCommonParentUndoUnit *this)
{
  OLECHAR *v2; // rcx
  __int64 v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CCommonParentUndoUnit::`vftable'{for `IOleParentUndoUnit'};
  *((_QWORD *)this + 1) = &CCommonParentUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CCommonParentUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_QWORD *)this + 3) = &CCommonParentUndoUnit::`vftable'{for `IShellParentUndoUnit'};
  *((_QWORD *)this + 4) = &CCommonParentUndoUnit::`vftable'{for `INamedPropertyStore'};
  v2 = (OLECHAR *)*((_QWORD *)this + 6);
  if ( v2 )
    SysFreeString(v2);
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 10);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 8);
}
