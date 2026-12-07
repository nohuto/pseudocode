/*
 * XREFs of xxxDefWindowProc
 * Callers:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDoSend@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     xxxDispatchMessage
 *     xxxEventWndProc
 *     xxxGetControlColor
 *     xxxMenuWindowProc
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 *     xxxValidateClassAndSize
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnDWORD
 *     SfnDWORDOPTINLPMSG
 *     SfnEMPTY
 *     SfnGESTURE
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCBOXSTRING
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDESTROYCLIPBRD
 *     SfnINDEVICECHANGE
 *     SfnINLBOXSTRING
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
 *     SfnINOUTLPWINDOWPOS
 *     SfnINOUTMENUGETOBJECT
 *     SfnINOUTNCCALCSIZE
 *     SfnINOUTNEXTMENU
 *     SfnINOUTSTYLECHANGE
 *     SfnINPAINTCLIPBRD
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSIZECLIPBRD
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnINTERCEPTEDWINDOWACTION
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     SfnNCDESTROY
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     SfnOUTCBOXSTRING
 *     SfnOUTDWORDINDWORD
 *     SfnOUTLBOXSTRING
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
 *     xxxLoadUserApiHook
 *     xxxRealDefWindowProc
 */

__int64 __fastcall xxxDefWindowProc(struct tagTHREADINFO **a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // edi
  unsigned __int64 v8; // rbp
  struct tagTHREADINFO *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(int, int, int, int, __int64, __int64); // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(int, int, int, int, __int64, __int64); // rbx
  __int64 v19; // rdx

  v4 = a2;
  if ( (unsigned __int64)a1 - 2 <= 0xFFFFFFFFFFFFFFFBuLL
    && a1[2] != PtiCurrent()
    && (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1632);
  }
  if ( v4 == 397 || v4 == 325 )
  {
    return 0LL;
  }
  v8 = 0LL;
  if ( v4 != 60 )
  {
    v8 = a4;
  }
  if ( !IsInsideUserApiHook((__int64)a1, a2) )
  {
    return xxxRealDefWindowProc((struct tagWND *)a1, v4, a3, v8);
  }
  v9 = a1[5];
  if ( *((char *)v9 + 19) < 0 && (v4 != 130 || (*((_BYTE *)v9 + 18) & 4) == 0 || *((__int16 *)v9 + 21) < 0) )
  {
    return xxxRealDefWindowProc((struct tagWND *)a1, v4, a3, v8);
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1) != 0
    || !(unsigned int)xxxLoadUserApiHook() )
  {
    return xxxRealDefWindowProc((struct tagWND *)a1, v4, a3, v8);
  }
  v11 = v4 & 0x1FFFF;
  if ( (*((_BYTE *)a1[5] + 18) & 8) != 0 )
  {
    if ( (unsigned int)v11 >= 0x400 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v11) + 21056) + 552LL);
      return SfnDWORD((__int64 *)a1, v4, a3, v8, 0LL, v12);
    }
    v14 = (unsigned __int8)MessageTable[(unsigned __int16)v4];
    v15 = gapfnScSendMessage[v14];
    v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v11) + 21056) + 552LL);
    return ((__int64 (__fastcall *)(struct tagTHREADINFO **, _QWORD, unsigned __int64, unsigned __int64, _QWORD, __int64, int, _QWORD))v15)(
             a1,
             v4,
             a3,
             v8,
             0LL,
             v16,
             1,
             0LL);
  }
  else
  {
    if ( (unsigned int)v11 >= 0x400 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v11) + 21056) + 744LL);
      return SfnDWORD((__int64 *)a1, v4, a3, v8, 0LL, v12);
    }
    v17 = (unsigned __int8)MessageTable[(unsigned __int16)v4];
    v18 = gapfnScSendMessage[v17];
    v19 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v11) + 21056) + 744LL);
    return ((__int64 (__fastcall *)(struct tagTHREADINFO **, _QWORD, unsigned __int64, unsigned __int64, _QWORD, __int64, _DWORD, _QWORD))v18)(
             a1,
             v4,
             a3,
             v8,
             0LL,
             v19,
             0,
             0LL);
  }
}
