/*
 * XREFs of ??1CRunDlg@@AEAA@XZ @ 0x1802B47DC
 * Callers:
 *     ?Release@CRunDlg@@UEAAKXZ @ 0x1802B9C70 (-Release@CRunDlg@@UEAAKXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$_Optional_destruct_base@VScanner@MaliciousTextScanning@@$0A@@std@@QEAA@XZ @ 0x1802B4348 (--1-$_Optional_destruct_base@VScanner@MaliciousTextScanning@@$0A@@std@@QEAA@XZ.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1802B5DA8 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 */

void __fastcall CRunDlg::~CRunDlg(CRunDlg *this)
{
  *(_QWORD *)this = &CRunDlg::`vftable';
  CRunDlg::DestroyThemeData(this);
  std::_Optional_destruct_base<MaliciousTextScanning::Scanner,0>::~_Optional_destruct_base<MaliciousTextScanning::Scanner,0>((CRunDlg *)((char *)this + 280));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 33);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)this + 13);
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)this + 12);
}
