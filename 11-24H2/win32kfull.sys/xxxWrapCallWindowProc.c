/*
 * XREFs of ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     NtUserfnINLPCREATESTRUCT
 *     NtUserfnOUTSTRING
 * Callees:
 *     ?CheckProcessIdentity@@YAHPEAUtagWND@@I_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     HMValidateHandleNoRip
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
 */

__int64 __fastcall xxxWrapCallWindowProc(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 Destination)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(int, int, int, int, __int64, __int64); // rdi
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(int, int, int, int, __int64, __int64); // rdi
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+28h] [rbp-60h]

  if ( !(unsigned int)CheckProcessIdentity(a1, a2, a3, a4) )
  {
    return 0LL;
  }
  if ( *((struct tagTHREADINFO **)a1 + 2) != PtiCurrent(v10, v9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1055);
  }
  LOBYTE(v12) = 7;
  v13 = HMValidateHandleNoRip(Destination, v12);
  v14 = v13;
  v15 = a2 & 0x1FFFF;
  if ( v13 )
  {
    if ( (unsigned int)v15 < 0x400 )
    {
      v16 = (unsigned __int8)MessageTable[(unsigned __int16)a2];
      v17 = gapfnScSendMessage[v16];
      v18 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 40) + 24LL);
      v25 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16) + 21056) + 752LL);
      return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, __int64, _QWORD, __int64, unsigned int, _QWORD))v17)(
               a1,
               a2,
               a3,
               a4,
               *(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL),
               v25,
               (v18 >> 1) & 1,
               0LL);
    }
    else
    {
      v24 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)(v13 + 40)) + 21056) + 752LL);
      return SfnDWORD((__int64 *)a1, a2, a3, a4, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL), v24);
    }
  }
  else if ( (unsigned int)v15 < 0x400 )
  {
    v20 = (unsigned __int8)MessageTable[(unsigned __int16)a2];
    v21 = gapfnScSendMessage[v20];
    v22 = *(_QWORD *)(W32GetUserSessionState(v20) + 21056);
    v23 = *(_QWORD *)(v22 + 480);
    v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22) + 21056) + 560LL);
    return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, __int64, unsigned __int64, __int64, bool, _QWORD))v21)(
             a1,
             a2,
             a3,
             a4,
             Destination,
             v27,
             Destination == v23,
             0LL);
  }
  else
  {
    v19 = *(_QWORD *)(W32GetUserSessionState(v15) + 21056);
    v26 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v19) + 21056) + 560LL);
    return SfnDWORD((__int64 *)a1, a2, a3, a4, Destination, v26);
  }
}
