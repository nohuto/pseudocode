/*
 * XREFs of ??1?$CAutoMemPtr@VCAConfirmCommonDlg@@@@QEAA@XZ @ 0x180216DCC
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x1803FD610 (-Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$9 @ 0x1805F0DD1 (_CTransferConfirmationProxy--Confirm_--_1_--dtor$9.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoMemPtr<CAConfirmCommonDlg>::~CAutoMemPtr<CAConfirmCommonDlg>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
