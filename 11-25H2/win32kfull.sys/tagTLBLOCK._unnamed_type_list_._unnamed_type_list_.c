/*
 * XREFs of ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 * Callers:
 *     ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@REAUtagIMEUI@@I_K_J@Z
 *     EditionCreateWindowStationEntryPointEx
 *     NtUserCreateWindowEx
 *     NtUserCtxDisplayIOCtl
 *     NtUserDrawCaptionTemp
 *     NtUserfnIMECONTROL
 *     NtUserfnINDEVICECHANGE
 *     NtUserfnINLPHLPSTRUCT
 *     NtUserfnPOWERBROADCAST
 *     NtUserGetClassInfoEx
 *     NtUserQueryInformationThread
 *     NtUserRegisterClassExWOW
 *     NtUserRegisterRawInputDevices
 *     NtUserResolveDesktopForWOW
 *     xxxCancelTracking
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

tagTLBLOCK::_unnamed_type_list_ *__fastcall tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_(
        tagTLBLOCK::_unnamed_type_list_ *this)
{
  tagTLBLOCK::_unnamed_type_list_ *result; // rax

  *(_OWORD *)this = 0LL;
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 2) = -1LL;
  return result;
}
