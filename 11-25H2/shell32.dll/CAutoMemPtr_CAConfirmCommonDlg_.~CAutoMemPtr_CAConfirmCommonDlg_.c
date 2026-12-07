/*
 * XREFs of ??1?$CAutoMemPtr@VCAConfirmCommonDlg@@@@QEAA@XZ
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$9
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoMemPtr<CAConfirmCommonDlg>::~CAutoMemPtr<CAConfirmCommonDlg>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (**v1)(v1, 1LL);
  }
  return result;
}
