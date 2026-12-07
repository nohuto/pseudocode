/*
 * XREFs of ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 * Callers:
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     NtUserCreateWindowEx
 *     NtUserCtxDisplayIOCtl
 *     NtUserDrawCaptionTemp
 *     NtUserfnIMECONTROL
 *     NtUserfnINDEVICECHANGE
 *     NtUserfnINLPHLPSTRUCT
 *     NtUserfnPOWERBROADCAST
 *     NtUserGetClassInfoEx
 *     NtUserGetClipboardData
 *     NtUserQueryInformationThread
 *     NtUserRegisterClassExWOW
 *     NtUserRegisterRawInputDevices
 *     NtUserResolveDesktopForWOW
 *     zzzSetDesktop
 * Callees:
 *     PopAndFreeW32ThreadLock
 */

void __fastcall Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(_QWORD *a1, __int64 a2)
{
  if ( a1[2] != -1LL )
  {
    PopAndFreeW32ThreadLock(a1, a2);
    a1[2] = -1LL;
  }
}
