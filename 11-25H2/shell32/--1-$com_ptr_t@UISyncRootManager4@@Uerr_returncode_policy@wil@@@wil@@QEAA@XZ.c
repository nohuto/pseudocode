/*
 * XREFs of ??1?$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18011166C
 * Callers:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1801109DC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z @ 0x18046E7B0 (-GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z.c)
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$3 @ 0x180601BDD (_CFSDropTarget--CFSDropTarget_--_1_--dtor$3.c)
 * Callees:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x1801116B0 (-Release@CPreviewHost@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::com_ptr_t<ISyncRootManager4,wil::err_returncode_policy>::~com_ptr_t<ISyncRootManager4,wil::err_returncode_policy>(
        CPreviewHost **a1)
{
  CPreviewHost *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CPreviewHost::Release )
      CPreviewHost::Release(v1);
    else
      v2();
  }
}
