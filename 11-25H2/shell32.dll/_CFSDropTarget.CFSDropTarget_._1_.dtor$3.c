/*
 * XREFs of _CFSDropTarget::CFSDropTarget_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CFSDropTarget::CFSDropTarget_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<ISyncRootManager4,wil::err_returncode_policy>::~com_ptr_t<ISyncRootManager4,wil::err_returncode_policy>((CPreviewHost **)(*(_QWORD *)(a2 + 48) + 184LL));
}
