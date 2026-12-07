/*
 * XREFs of ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 */

// Hidden C++ exception states: #wind=2
INT_PTR __fastcall CConfirmationDlgBase::SHFusionDialogBoxParam(
        CConfirmationDlgBase *this,
        HINSTANCE a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  INT_PTR v8; // rax
  INT_PTR v9; // rbx
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+30h] [rbp-28h] BYREF

  hDialogTemplate = 0LL;
  if ( (int)anonymous_namespace_::TextScaleDialogTemplate(a2, a3, (char **)&hDialogTemplate) < 0 )
  {
    v8 = SHFusionDialogBoxParam(a2, a3, a4, (DLGPROC)CConfirmationDlgBase::s_ConfirmDialogProc, (LPARAM)this);
  }
  else
  {
    v8 = SHFusionDialogBoxIndirectParam(
           a2,
           hDialogTemplate,
           a4,
           (DLGPROC)CConfirmationDlgBase::s_ConfirmDialogProc,
           (LPARAM)this);
  }
  v9 = v8;
  wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
  return v9;
}
