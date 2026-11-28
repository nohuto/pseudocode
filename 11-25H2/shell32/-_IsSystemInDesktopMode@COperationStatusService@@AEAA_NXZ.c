/*
 * XREFs of ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ @ 0x1803C5A08
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803BCF00 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x1801CA498 (-_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall COperationStatusService::_IsSystemInDesktopMode(COperationStatusService *this)
{
  bool v2; // bl
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, GUID *, GUID *, __int64 *))(**((_QWORD **)this + 43) + 24LL))(
           *((_QWORD *)this + 43),
           &IID_IImmersiveSystemMode,
           &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
           &v5) >= 0 )
    {
      v4 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0 )
        v2 = v4 != 1;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
  }
  return v2;
}
