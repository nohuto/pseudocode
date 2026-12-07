/*
 * XREFs of ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     _guard_dispatch_icall
 *     PrepareSentPointerMessageForClient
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
 *     xxxDefWindowProc
 */

void __fastcall xxxSendMessageToClient(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct tagSMS *a5,
        int a6,
        __int64 *a7)
{
  __int64 v7; // r14
  unsigned int v8; // edi
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  char *v15; // rsi
  unsigned int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v20; // rbx
  __int64 CurrentProcessWow64Process; // rax
  ULONG v22; // r8d
  __int64 v23; // rbx
  unsigned __int16 v24; // si
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int64 UserSessionState; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 Destination; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 (__fastcall *v34)(int, int, int, int, __int64, __int64); // rbx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  signed __int32 v39[8]; // [rsp+0h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+30h] [rbp-88h]
  struct tagSMS *v41; // [rsp+38h] [rbp-80h]
  unsigned int v42; // [rsp+50h] [rbp-68h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-60h] BYREF
  volatile void *Address; // [rsp+68h] [rbp-50h]
  unsigned int v46; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v47; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v48; // [rsp+D8h] [rbp+20h] BYREF

  v48 = a4;
  v47 = a3;
  v46 = a2;
  v7 = a3;
  v8 = a2;
  if ( (unsigned int)(a2 - 577) <= 3 )
  {
    v11 = 0LL;
LABEL_9:
    v12 = 1;
    goto LABEL_10;
  }
  if ( (unsigned int)(a2 - 581) > 0x12 || (_DWORD)a2 == 589 )
  {
    v11 = 0LL;
    v10 = 0;
  }
  else
  {
    v10 = 1;
    v11 = 0LL;
  }
  if ( v10 )
  {
    goto LABEL_9;
  }
  v12 = 0;
LABEL_10:
  if ( !v12 || (v13 = 1, (_DWORD)a2 == 595) )
  {
    v13 = 0;
  }
  if ( v13 )
  {
    goto LABEL_18;
  }
  if ( (_DWORD)a2 != 528 || (v14 = 1, (_WORD)a3 != 582) )
  {
    v14 = 0;
  }
  if ( v14 )
  {
LABEL_18:
    if ( (_WORD)a3 != 1 )
    {
      if ( !(unsigned int)PrepareSentPointerMessageForClient(&v46, (void **)&v47, &v48, 0) )
      {
        *a7 = 0LL;
        return;
      }
      v7 = v47;
      v8 = v46;
    }
  }
  v15 = (char *)a1 + 40;
  BugCheckParameter3[0] = (ULONG_PTR)v15;
  v16 = (*(unsigned __int8 *)(*(_QWORD *)v15 + 18LL) >> 3) & 1;
  v42 = v16;
  if ( (unsigned int)PsGetWin32KFilterSet(a1, a2) == 5 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v18, v17);
    if ( CurrentThreadWin32Thread )
    {
      v11 = *CurrentThreadWin32Thread;
    }
    v20 = *(_QWORD *)(v11 + 528);
    Address = *(volatile void **)(v20 + 248);
    _InterlockedOr(v39, 0);
    if ( Address )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v18);
      v22 = 1;
      if ( !CurrentProcessWow64Process )
      {
        v22 = 4;
      }
      ProbeForRead(Address, 0x20uLL, v22);
      if ( *(_QWORD *)Address )
      {
        *(_QWORD *)(v20 + 224) |= 0x100uLL;
        v7 = v47;
        v8 = v46;
LABEL_58:
        if ( (v8 & 0x1FFFF) >= 0x400 )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 21056) + 752LL);
          Destination = *(_QWORD *)(*(_QWORD *)BugCheckParameter3[0] + 120LL);
LABEL_48:
          v41 = a5;
          v40 = v16;
          v32 = SfnDWORD((__int64 *)a1, v8, v7, v48, Destination, v30);
LABEL_62:
          *a7 = v32;
          return;
        }
        v38 = (unsigned __int8)MessageTable[(unsigned __int16)v8];
        v34 = gapfnScSendMessage[v38];
        v35 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, v17) + 21056) + 752LL);
        v36 = *(_QWORD *)(*(_QWORD *)BugCheckParameter3[0] + 120LL);
        goto LABEL_61;
      }
    }
    v7 = v47;
    v8 = v46;
  }
  if ( *(int *)(W32GetUserSessionState(v18, v17) + 51728) >= 0 )
  {
    goto LABEL_58;
  }
  if ( v8 == 90 )
  {
    goto LABEL_58;
  }
  v23 = *(_QWORD *)v15;
  v24 = *(_WORD *)(*(_QWORD *)v15 + 42LL) & 0x2FFF;
  v18 = 673LL;
  if ( (unsigned __int16)(v24 - 673) > 9u && v24 != 666 )
  {
    goto LABEL_58;
  }
  v25 = *(_QWORD *)(v23 + 120);
  v18 = *(_QWORD *)(W32GetUserSessionState(673LL, v17) + 21056);
  Address = (volatile void *)v24;
  if ( v25 != *(_QWORD *)(v18 + 8LL * v24 - 4744) )
  {
    v26 = *(_QWORD *)(*(_QWORD *)BugCheckParameter3[0] + 120LL);
    v18 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 21056);
    if ( v26 != *(_QWORD *)(v18 + 8LL * (_QWORD)Address - 4936) )
    {
      goto LABEL_58;
    }
  }
  UserSessionState = W32GetUserSessionState(v18, v17);
  v28 = 2LL * ((_QWORD)Address + 653);
  v29 = *(_QWORD *)(UserSessionState + 16LL * ((_QWORD)Address + 653) + 8);
  if ( !v29
    || v8 <= *(_DWORD *)(UserSessionState + 16LL * ((_QWORD)Address + 653))
    && (v28 = v8 & 7, ((unsigned __int8)(1 << v28) & *(_BYTE *)(((unsigned __int64)v8 >> 3) + v29)) != 0)
    || (*(_BYTE *)(*(_QWORD *)BugCheckParameter3[0] + 18LL) & 1) != 0 )
  {
    if ( (v8 & 0x1FFFF) >= 0x400 )
    {
      if ( v24 == 666 )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v29) + 21056) + 7592LL);
      }
      else if ( v24 == 672 )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v29) + 21056) + 7600LL);
      }
      else
      {
        v30 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v29) + 21056) + 8LL * v24 - 4608);
      }
      Destination = v16;
      goto LABEL_48;
    }
    v33 = (unsigned __int8)MessageTable[(unsigned __int16)v8];
    v34 = gapfnScSendMessage[v33];
    if ( v24 == 666 )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v29) + 21056) + 7592LL);
      v36 = v16;
    }
    else
    {
      if ( v24 == 672 )
      {
        v35 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v29) + 21056) + 7600LL);
      }
      else
      {
        v35 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v29) + 21056) + 8LL * v24 - 4608);
      }
      v36 = v16;
    }
LABEL_61:
    v32 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, __int64, __int64, __int64, __int64, unsigned int, struct tagSMS *))v34)(
            a1,
            v8,
            v7,
            v48,
            v36,
            v35,
            v16,
            a5);
    goto LABEL_62;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  if ( a6 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)a1);
  }
  v37 = xxxDefWindowProc(a1, v8, v7, v48);
  *a7 = v37;
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
}
