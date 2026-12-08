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
        unsigned __int64 a2,
        HDC a3,
        __int64 a4,
        void (__fastcall *Destination)(struct tagTHREADINFO **, _QWORD, __int64, __int64),
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v9; // r15
  __int64 *v11; // rdi
  unsigned int v12; // r14d
  ULONG_PTR v14; // rbx
  struct tagTHREADINFO *v15; // rax
  struct tagTHREADINFO *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  const struct tagTHREADINFO **CurrentThreadWin32Thread; // rax
  const struct tagTHREADINFO *v26; // r13
  __int64 *v27; // rcx
  HDC v29; // rbx
  struct tagTHREADINFO *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r12
  unsigned __int64 v33; // rax
  _DWORD *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 (__fastcall *v38)(int, int, int, int, __int64, __int64); // rbx
  __int64 v39; // rax
  unsigned int *v40; // rcx
  unsigned int v41; // eax
  unsigned int v42; // eax
  int v43; // [rsp+50h] [rbp-E8h]
  int v44; // [rsp+50h] [rbp-E8h]
  __int64 v45; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-D8h]
  HDC v47; // [rsp+68h] [rbp-D0h]
  struct tagTHREADINFO *v48; // [rsp+70h] [rbp-C8h]
  __int64 v49[2]; // [rsp+78h] [rbp-C0h] BYREF
  __int128 v50; // [rsp+88h] [rbp-B0h]
  __int128 v51; // [rsp+98h] [rbp-A0h]
  int v52; // [rsp+A8h] [rbp-90h]
  ULONG_PTR BugCheckParameter3; // [rsp+B0h] [rbp-88h]
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp-80h]
  _BYTE v55[56]; // [rsp+C0h] [rbp-78h] BYREF

  v46 = a4;
  v47 = a3;
  v9 = (unsigned int)a2;
  BugCheckParameter2 = (ULONG_PTR)a1;
  v11 = 0LL;
  v45 = 0LL;
  *(_OWORD *)v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v12 = 1;
  if ( Destination || (v43 = 1, a6 != 1) )
  {
    v43 = 0;
  }
  if ( (unsigned int)a2 < 0x400 )
  {
    a2 = 0x140000000uLL;
    if ( _bittest16(&MessageTable[v9], 9u) || (_DWORD)v9 == 537 && ((unsigned __int16)a3 & 0x8000) != 0 )
    {
      UserSetLastError(1159);
      return 0LL;
    }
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
    v48 = v15;
    v16 = (struct tagTHREADINFO *)(unsigned __int16)v15;
    v52 = (unsigned __int16)v15;
    v18 = *(_QWORD *)(W32GetUserSessionState(a6, a2) + 21056);
    v48 = v16;
    if ( (unsigned __int64)v16 >= *(_QWORD *)(v18 + 8)
      || (UserSessionState = W32GetUserSessionState(v18, v17),
          v22 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v21, v20) + 21080) * (_DWORD)v16),
          v14 = v22 + *(_QWORD *)(UserSessionState + 21072),
          *(struct tagTHREADINFO ***)(*(_QWORD *)(W32GetUserSessionState(v22, v23) + 21016) + 40LL * (_QWORD)v48) != a1)
      || *(_BYTE *)(v14 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, (ULONG_PTR)a1, v14, 1uLL);
    }
    CurrentThreadWin32Thread = (const struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(5LL * (_QWORD)v48, v24);
    if ( CurrentThreadWin32Thread )
    {
      v26 = *CurrentThreadWin32Thread;
    }
    else
    {
      v26 = 0LL;
    }
    if ( v43 || v26 != a1[2] )
    {
      v27 = 0LL;
      if ( Destination )
      {
        LODWORD(v49[0]) = a7 != 0 ? 257 : 1;
        v49[1] = (__int64)Destination;
        *(_QWORD *)&v50 = a6;
        v27 = v49;
      }
      return xxxInterSendMsgEx(
               (_SLIST_HEADER **)a1,
               v9,
               (unsigned __int64)v47,
               (void **)v46,
               0,
               (_SLIST_HEADER *)a1[2],
               (__int64)v27,
               a8,
               a9);
    }
    SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v55);
    v29 = v47;
    if ( ShouldCallWndProcHook(v26, 32, v9, (struct tagWND *)a1) )
    {
      *((_QWORD *)&v50 + 1) = *a1;
      LODWORD(v50) = v9;
      v49[1] = (__int64)v47;
      v49[0] = v46;
      *(_QWORD *)&v51 = 0LL;
      xxxCallHook(0LL, 0LL, (__int64)v49, 4);
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v55);
    FreeDelayedHooks();
    v30 = a1[5];
    if ( (*((_BYTE *)v30 + 18) & 4) == 0 )
    {
      xxxSendMessageToClient((struct tagWND *)a1, (unsigned int)v9, (__int64)v47, v46, 0LL, 0, &v45);
      v31 = v45;
      goto LABEL_27;
    }
    v33 = *((_QWORD *)v30 + 15);
    if ( v33 < 4 )
    {
      v31 = ((__int64 (__fastcall *)(struct tagTHREADINFO **, _QWORD, HDC, __int64))(&gServerHandlers)[v33])(
              a1,
              (unsigned int)v9,
              v47,
              v46);
LABEL_27:
      v45 = v31;
      if ( Destination )
      {
        if ( a7 )
        {
          v34 = (_DWORD *)*((_QWORD *)v26 + 61);
          v35 = *v34 & 8;
          v44 = *v34 & 8;
          *v34 |= 4u;
          **((_DWORD **)v26 + 61) |= 8u;
          if ( (_DWORD)v9 == 576 || (_DWORD)v9 == 281 )
          {
            v37 = (unsigned __int8)MessageTable[(unsigned __int16)v9];
            v38 = gapfnScSendMessage[v37];
            v39 = W32GetUserSessionState(v37, 0x140000000uLL);
            v32 = v45;
            ((void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64, void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64), _QWORD, int, _QWORD))v38)(
              a1,
              (unsigned int)v9,
              a6,
              v45,
              Destination,
              *(_QWORD *)(*(_QWORD *)(v39 + 21056) + 752LL),
              1,
              0LL);
            v29 = v47;
          }
          else
          {
            v36 = W32GetUserSessionState(v34, v35);
            v32 = v45;
            SfnDWORD(
              (__int64 *)a1,
              (unsigned int)v9,
              a6,
              v45,
              (__int64)Destination,
              *(_QWORD *)(*(_QWORD *)(v36 + 21056) + 752LL));
          }
          **((_DWORD **)v26 + 61) &= ~4u;
          v40 = (unsigned int *)*((_QWORD *)v26 + 61);
          v41 = *v40;
          if ( v44 )
          {
            v42 = v41 | 8;
          }
          else
          {
            v42 = v41 & 0xFFFFFFF7;
          }
          *v40 = v42;
          goto LABEL_29;
        }
        Destination(a1, (unsigned int)v9, a6, v31);
      }
      v32 = v45;
LABEL_29:
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v55);
      if ( ShouldCallWndProcHook(v26, 0x2000, v9, (struct tagWND *)a1) )
      {
        v51 = (unsigned __int64)*a1;
        DWORD2(v50) = v9;
        *(_QWORD *)&v50 = v29;
        v49[1] = v46;
        v49[0] = v32;
        xxxCallHook(0LL, 0LL, (__int64)v49, 12);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v55);
      FreeDelayedHooks();
      return 1LL;
    }
    return 0LL;
  }
  if ( Destination )
  {
    v12 = 3;
    v49[0] = (__int64)Destination;
    v49[1] = a6;
    LODWORD(v50) = a7;
    v11 = v49;
  }
  return xxxBroadcastMessage(0LL, v9, a3, (ULONG_PTR *)a4, v12, (union tagBROADCASTMSG *)v11, a8);
}
