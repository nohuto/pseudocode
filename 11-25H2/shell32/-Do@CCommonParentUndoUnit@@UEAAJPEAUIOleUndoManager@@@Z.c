/*
 * XREFs of ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x180309770
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@WBA@EAAJPEAUIOleUndoManager@@@Z @ 0x180309840 (-Do@CCommonParentUndoUnit@@WBA@EAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x18012AD30 (CCommonParentUndoUnit_CreateInstance.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x180309850 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonParentUndoUnit::Do(CCommonParentUndoUnit *this, struct IOleUndoManager *a2)
{
  int v4; // edi
  int v6; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( !a2
    || (v4 = CCommonParentUndoUnit_CreateInstance(0LL, &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01, &v7), v4 >= 0)
    && (v4 = ((__int64 (__fastcall *)(struct IOleUndoManager *, void *))a2->lpVtbl->Open)(a2, v7), v4 >= 0) )
  {
    v6 = 0;
    v4 = CCommonParentUndoUnit::DoAll(this, a2, &v6);
    if ( a2 )
      ((void (__fastcall *)(struct IOleUndoManager *, void *, _QWORD))a2->lpVtbl->Close)(a2, v7, (unsigned int)v6);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return (unsigned int)v4;
}
