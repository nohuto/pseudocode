/*
 * XREFs of xxxSendMessageCallback
 * Callers:
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     ?xxxWrapSendMessageCallback@@YA_JPEAUtagWND@@I_K_J1@Z
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxBroadcastMessageEx
 *     xxxDWP_UpdateUIState
 *     xxxSendMenuSelect
 *     xxxSendNotifyMessage
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?ShouldCallWndProcHook@@YA_NPEBUtagTHREADINFO@@IIPEAUtagWND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeDelayedHooks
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
 *     UserSetLastError
 *     xxxBroadcastMessage
 *     xxxDefWindowProc
 *     xxxDesktopWndProc
 *     xxxEventWndProc
 *     xxxInterSendMsgEx
 *     xxxMenuWindowProc
 */

__int64 __fastcall xxxSendMessageCallback(
        struct tagTHREADINFO **a1,
        unsigned int a2,
        HDC a3,
        __int64 a4,
        void (__fastcall *Destination)(struct tagTHREADINFO **, _QWORD, __int64, __int64),
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 *v11; // rdi
  unsigned int v12; // r14d
  ULONG_PTR v14; // rbx
  struct tagTHREADINFO *v15; // rax
  struct tagTHREADINFO *v16; // r13
  __int64 v17; // rcx
  __int64 UserSessionState; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  const struct tagTHREADINFO **CurrentThreadWin32Thread; // rax
  const struct tagTHREADINFO *v23; // r13
  __int64 *v24; // rcx
  HDC v26; // rbx
  struct tagTHREADINFO *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r12
  unsigned __int64 v30; // rax
  _DWORD *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 (__fastcall *v34)(int, int, int, int, __int64, __int64); // rbx
  __int64 v35; // rax
  unsigned int *v36; // rcx
  unsigned int v37; // eax
  unsigned int v38; // eax
  int v39; // [rsp+50h] [rbp-E8h]
  int v40; // [rsp+50h] [rbp-E8h]
  __int64 v41; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-D8h]
  HDC v43; // [rsp+68h] [rbp-D0h]
  struct tagTHREADINFO *v44; // [rsp+70h] [rbp-C8h]
  __int64 v45[2]; // [rsp+78h] [rbp-C0h] BYREF
  __int128 v46; // [rsp+88h] [rbp-B0h]
  __int128 v47; // [rsp+98h] [rbp-A0h]
  int v48; // [rsp+A8h] [rbp-90h]
  ULONG_PTR BugCheckParameter3; // [rsp+B0h] [rbp-88h]
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp-80h]
  _BYTE v51[56]; // [rsp+C0h] [rbp-78h] BYREF

  v42 = a4;
  v43 = a3;
  BugCheckParameter2 = (ULONG_PTR)a1;
  v11 = 0LL;
  v41 = 0LL;
  *(_OWORD *)v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v12 = 1;
  if ( Destination || (v39 = 1, a6 != 1) )
  {
    v39 = 0;
  }
  if ( a2 < 0x400 && (_bittest16(&MessageTable[a2], 9u) || a2 == 537 && ((unsigned __int16)a3 & 0x8000) != 0) )
  {
    UserSetLastError(1159);
    return 0LL;
  }
  if ( a1 != (struct tagTHREADINFO **)-1LL )
  {
    v14 = 0LL;
    BugCheckParameter3 = 0LL;
    v15 = 0LL;
    if ( a1 )
    {
      v15 = *a1;
    }
    v44 = v15;
    v16 = (struct tagTHREADINFO *)(unsigned __int16)v15;
    v48 = (unsigned __int16)v15;
    v17 = *(_QWORD *)(W32GetUserSessionState(a6) + 21056);
    v44 = v16;
    if ( (unsigned __int64)v16 >= *(_QWORD *)(v17 + 8)
      || (UserSessionState = W32GetUserSessionState(v17),
          v20 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v19) + 21080) * (_DWORD)v16),
          v14 = v20 + *(_QWORD *)(UserSessionState + 21072),
          *(struct tagTHREADINFO ***)(*(_QWORD *)(W32GetUserSessionState(v20) + 21016) + 40LL * (_QWORD)v44) != a1)
      || *(_BYTE *)(v14 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, (ULONG_PTR)a1, v14, 1uLL);
    }
    CurrentThreadWin32Thread = (const struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(5LL * (_QWORD)v44, v21);
    if ( CurrentThreadWin32Thread )
    {
      v23 = *CurrentThreadWin32Thread;
    }
    else
    {
      v23 = 0LL;
    }
    if ( v39 || v23 != a1[2] )
    {
      v24 = 0LL;
      if ( Destination )
      {
        LODWORD(v45[0]) = a7 != 0 ? 257 : 1;
        v45[1] = (__int64)Destination;
        *(_QWORD *)&v46 = a6;
        v24 = v45;
      }
      return xxxInterSendMsgEx(
               (_SLIST_HEADER **)a1,
               a2,
               (unsigned __int64)v43,
               (void **)v42,
               0,
               (_SLIST_HEADER *)a1[2],
               (__int64)v24,
               a8,
               a9);
    }
    SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v51);
    v26 = v43;
    if ( ShouldCallWndProcHook(v23, 32, a2, (struct tagWND *)a1) )
    {
      *((_QWORD *)&v46 + 1) = *a1;
      LODWORD(v46) = a2;
      v45[1] = (__int64)v43;
      v45[0] = v42;
      *(_QWORD *)&v47 = 0LL;
      xxxCallHook(0LL, 0LL, (__int64)v45, 4);
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v51);
    FreeDelayedHooks();
    v27 = a1[5];
    if ( (*((_BYTE *)v27 + 18) & 4) == 0 )
    {
      xxxSendMessageToClient((struct tagWND *)a1, a2, (__int64)v43, v42, 0LL, 0, &v41);
      v28 = v41;
      goto LABEL_27;
    }
    v30 = *((_QWORD *)v27 + 15);
    if ( v30 < 4 )
    {
      v28 = ((__int64 (__fastcall *)(struct tagTHREADINFO **, _QWORD, HDC, __int64))(&gServerHandlers)[v30])(
              a1,
              a2,
              v43,
              v42);
LABEL_27:
      v41 = v28;
      if ( Destination )
      {
        if ( a7 )
        {
          v31 = (_DWORD *)*((_QWORD *)v23 + 61);
          v40 = *v31 & 8;
          *v31 |= 4u;
          **((_DWORD **)v23 + 61) |= 8u;
          if ( a2 == 576 || a2 == 281 )
          {
            v33 = (unsigned __int8)MessageTable[(unsigned __int16)a2];
            v34 = gapfnScSendMessage[v33];
            v35 = W32GetUserSessionState(v33);
            v29 = v41;
            ((void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64, void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64), _QWORD, int, _QWORD))v34)(
              a1,
              a2,
              a6,
              v41,
              Destination,
              *(_QWORD *)(*(_QWORD *)(v35 + 21056) + 752LL),
              1,
              0LL);
            v26 = v43;
          }
          else
          {
            v32 = W32GetUserSessionState(v31);
            v29 = v41;
            SfnDWORD((__int64 *)a1, a2, a6, v41, (__int64)Destination, *(_QWORD *)(*(_QWORD *)(v32 + 21056) + 752LL));
          }
          **((_DWORD **)v23 + 61) &= ~4u;
          v36 = (unsigned int *)*((_QWORD *)v23 + 61);
          v37 = *v36;
          if ( v40 )
          {
            v38 = v37 | 8;
          }
          else
          {
            v38 = v37 & 0xFFFFFFF7;
          }
          *v36 = v38;
          goto LABEL_29;
        }
        Destination(a1, a2, a6, v28);
      }
      v29 = v41;
LABEL_29:
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v51);
      if ( ShouldCallWndProcHook(v23, 0x2000, a2, (struct tagWND *)a1) )
      {
        v47 = (unsigned __int64)*a1;
        DWORD2(v46) = a2;
        *(_QWORD *)&v46 = v26;
        v45[1] = v42;
        v45[0] = v29;
        xxxCallHook(0LL, 0LL, (__int64)v45, 12);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v51);
      FreeDelayedHooks();
      return 1LL;
    }
    return 0LL;
  }
  if ( Destination )
  {
    v12 = 3;
    v45[0] = (__int64)Destination;
    v45[1] = a6;
    LODWORD(v46) = a7;
    v11 = v45;
  }
  return xxxBroadcastMessage(0LL, a2, a3, (ULONG_PTR *)a4, v12, (union tagBROADCASTMSG *)v11, a8);
}
