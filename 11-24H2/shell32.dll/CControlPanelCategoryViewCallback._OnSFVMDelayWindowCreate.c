/*
 * XREFs of ?_OnSFVMDelayWindowCreate@CControlPanelCategoryViewCallback@@AEAAJKPEAUHWND__@@@Z
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CControlPanelCategoryViewCallback::_OnSFVMDelayWindowCreate(
        CControlPanelCategoryViewCallback *this,
        __int64 a2,
        HWND a3)
{
  IUnknown *v3; // rcx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this + 6);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v3,
         &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
         &ppvOut) >= 0 )
  {
    IUnknown_Exec((__int64)ppvOut, (__int64)&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL, 0LL, 0LL, 0LL);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return 0LL;
}
