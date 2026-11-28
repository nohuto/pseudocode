/*
 * XREFs of ?InternalResumeRT@CExtractThumbnailTask@@UEAAJXZ @ 0x1803A0BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExtractThumbnailTask::InternalResumeRT(CExtractThumbnailTask *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  LPARAM lParam; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  ppv = 0LL;
  v2 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 9), &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &ppv);
  if ( v2 >= 0 )
  {
    lParam = 0LL;
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPARAM *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *((_QWORD *)this + 10),
           0LL,
           &lParam);
    if ( v2 >= 0 )
    {
      v3 = (void *)lParam;
      if ( !PostMessageW(*((HWND *)this + 11), *((_DWORD *)this + 24), *((_QWORD *)this + 13), lParam) )
        DeleteObject(v3);
      v2 = 0;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v2;
}
