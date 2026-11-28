/*
 * XREFs of ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1803EC9C8
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1803EB580 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180139AB8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBitBucket::_RestoreFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v6; // rbx
  const struct _GUID *v7; // r8
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = 0LL;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v9) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v6 = SetCursor(CursorW);
    v8 = 0LL;
    if ( (int)SHCreateFileOperation(a2, 0x4000340u, v7, &v8) >= 0
      && (*(int (__fastcall **)(_QWORD, __int64, void *))(**((_QWORD **)this + 18) + 96LL))(
           *((_QWORD *)this + 18),
           v9,
           v8) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 168LL))(v8);
    }
    SetCursor(v6);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
}
