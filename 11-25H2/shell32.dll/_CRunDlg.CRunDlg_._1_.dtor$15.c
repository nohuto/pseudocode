/*
 * XREFs of _CRunDlg::CRunDlg_::_1_::dtor$15
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHAMSICONTEXT__@@P6AXPEAU1@@Z$1?UninitializeAmsiContext@details@MaliciousTextScanning@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 */

void __fastcall CRunDlg::CRunDlg_::_1_::dtor_15(__int64 a1, HAMSICONTEXT a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HAMSICONTEXT__ *,void (*)(HAMSICONTEXT__ *),&void MaliciousTextScanning::details::UninitializeAmsiContext(HAMSICONTEXT__ *),wistd::integral_constant<unsigned __int64,0>,HAMSICONTEXT__ *,HAMSICONTEXT__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HAMSICONTEXT__ *,void (*)(HAMSICONTEXT__ *),&void MaliciousTextScanning::details::UninitializeAmsiContext(HAMSICONTEXT__ *),wistd::integral_constant<unsigned __int64,0>,HAMSICONTEXT__ *,HAMSICONTEXT__ *,0,std::nullptr_t>>>(
    (MaliciousTextScanning::details **)(*((_QWORD *)a2 + 7) + 8LL),
    a2);
}
