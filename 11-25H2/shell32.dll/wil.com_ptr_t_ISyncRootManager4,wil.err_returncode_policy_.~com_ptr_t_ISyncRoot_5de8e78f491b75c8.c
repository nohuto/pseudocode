/*
 * XREFs of ??1?$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CFSDropTarget@@EEAA@XZ
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$3
 * Callees:
 *     ?Release@CPreviewHost@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      CPreviewHost::Release(v1);
    }
    else
    {
      v2();
    }
  }
}
