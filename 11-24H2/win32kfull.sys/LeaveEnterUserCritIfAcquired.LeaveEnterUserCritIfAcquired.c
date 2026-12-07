/*
 * XREFs of ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 *     ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 *     ?xxxDrawMenuBarUnderlines@Menus@@YAXPEAUtagWND@@_N@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     ClientEventCallback
 *     ClientFreeLibrary
 *     ClientGetListboxString
 *     ClientImmLoadLayout
 *     ClientImmProcessKey
 *     ClientLoadLibrary
 *     fnHkINDWORD
 *     fnHkINLPCBTACTIVATESTRUCT
 *     fnHkINLPCBTCREATESTRUCT
 *     fnHkINLPCHARHOOKSTRUCT
 *     fnHkINLPDEBUGHOOKSTRUCT
 *     fnHkINLPKBDLLHOOKSTRUCT
 *     fnHkINLPNOTIFYSTRUCT
 *     fnHkINLPRECT
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnEMPTY
 *     SfnGESTURE
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDESTROYCLIPBRD
 *     SfnINLPCOMPAREITEMSTRUCT
 *     SfnINLPCREATESTRUCT
 *     SfnINLPDELETEITEMSTRUCT
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINLPWINDOWPOS
 *     SfnINOUTDRAG
 *     SfnINOUTLPMEASUREITEMSTRUCT
 *     SfnINOUTLPPOINT5
 *     SfnINOUTLPRECT
 *     SfnINOUTLPSCROLLINFO
 *     SfnINOUTLPSIZE
 *     SfnINOUTLPUAHMEASUREMENUITEM
 *     SfnINOUTMENUGETOBJECT
 *     SfnINOUTNCCALCSIZE
 *     SfnINOUTNEXTMENU
 *     SfnINOUTSTYLECHANGE
 *     SfnINPAINTCLIPBRD
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSIZECLIPBRD
 *     SfnINSTRING
 *     SfnINTERCEPTEDWINDOWACTION
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     SfnNCDESTROY
 *     SfnOUTDWORDINDWORD
 *     SfnOUTLPCOMBOBOXINFO
 *     SfnOUTLPRECT
 *     SfnOUTLPSCROLLBARINFO
 *     SfnOUTLPTITLEBARINFOEX
 *     SfnOUTSTRING
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnSENTDDEMSG
 *     SfnSHELLSYNCDISPLAYCHANGED
 *     SfnSHELLWINDOWMANAGEMENTCALLOUT
 *     SfnSHELLWINDOWMANAGEMENTNOTIFY
 *     SfnTOUCH
 *     SfnTOUCHHITTESTING
 *     xxxClientAddFontResourceW
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientBroadcastThemeChange
 *     xxxClientCallDefaultInputHandler
 *     xxxClientCallDefWindowProc
 *     xxxClientCallDelegateThread
 *     xxxClientCallLocalMouseHooks
 *     xxxClientCharToWchar
 *     xxxClientCopyDDEIn1
 *     xxxClientCopyDDEOut1
 *     xxxClientCopyImage
 *     xxxClientDoScrollMenu
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientFreeDDEHandle
 *     xxxClientFreeWindowClassExtraBytes
 *     xxxClientGetCharsetInfo
 *     xxxClientGetDDEFlags
 *     xxxClientGetDDEHookData
 *     xxxClientGetTextExtentPointW
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLoadStringW
 *     xxxClientLoadUMenu
 *     xxxClientLpkDrawTextEx
 *     xxxClientMenuBarActivate
 *     xxxClientMenuBarCompute
 *     xxxClientMenuBarDraw
 *     xxxClientPSMTextOut
 *     xxxClientRimDevCallback
 *     xxxClientTrackSystemMenu
 *     xxxClientUpdateDpi
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LeaveEnterUserCritIfAcquired *__fastcall LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired(
        LeaveEnterUserCritIfAcquired *this,
        __int64 a2)
{
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // rdx

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(this, a2);
  v5 = ((*(_DWORD *)(CurrentThreadWin32Thread + 24) >> 2) & 3) == 0;
  v6 = (*(_DWORD *)(CurrentThreadWin32Thread + 24) >> 2) & 3;
  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = v6;
  if ( !v5 )
  {
    *((_DWORD *)this + 1) = *((_BYTE *)PtiCurrent(v4, v6) + 1796) != 1;
    UserSessionSwitchLeaveCrit();
  }
  return this;
}
