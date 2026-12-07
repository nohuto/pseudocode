/*
 * XREFs of ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 * Callers:
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@6@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetInputProcessContext@CTouchProcessor@@AEAAPEAUtagPROCESSINFO@@PEAX@Z
 *     ?GetNextInputStreamToken@CInputStreamTokenGenerator@CSpatialProcessor@@SAKXZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?SpeedHitTest@Pointer@InputTraceLogging@@SAXAEBTPOINTERINFOUNION@@AEBVCInputDest@@K_N@Z
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKKPEAHPEAU_InputHitTestResult@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ApiSetEditionIsPointerInputRedirected
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct CInputDest *__fastcall CTouchProcessor::UpdateInputCaptureAndGetTarget(
        PERESOURCE *a1,
        struct CInputDest *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _WORD *a7,
        _DWORD *a8,
        unsigned int a9)
{
  struct CInputDest *v9; // r13
  __int64 v11; // rsi
  int v12; // r15d
  char v13; // di
  char v14; // dl
  char v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // eax
  CInputDest *v19; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v21; // r8
  __int64 WindowDetails; // rax
  __int128 v23; // xmm1
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rdx
  CTouchProcessor *v27; // rcx
  __int64 v28; // r8
  int v29; // ebx
  int v30; // r12d
  int v31; // ebx
  struct tagPROCESSINFO *InputProcessContext; // rax
  __int64 v33; // rsi
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r15
  int v38; // esi
  __int64 v39; // rax
  __int64 v40; // rax
  bool v41; // si
  unsigned int v42; // r15d
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r13
  int NextInputStreamToken; // eax
  bool v49; // zf
  unsigned int v50; // eax
  int v51; // esi
  _DWORD *v52; // rcx
  __int64 v53; // rdx
  int v54; // eax
  CInputDest *v55; // rax
  struct CInputDest *v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // r8
  int v59; // r8d
  __int64 v60; // rdx
  CInputDest *v61; // r8
  __int64 UserSessionState; // rax
  unsigned int v63; // r12d
  __int64 v64; // r15
  CSpatialProcessor *v65; // r12
  int v66; // esi
  __int64 v67; // rax
  _WORD *v68; // r12
  __int16 v69; // cx
  char v70; // dl
  __int64 v72; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v73; // [rsp+60h] [rbp-A0h]
  int v74; // [rsp+68h] [rbp-98h] BYREF
  int v75; // [rsp+6Ch] [rbp-94h] BYREF
  void *v76; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v77; // [rsp+78h] [rbp-88h] BYREF
  int v78; // [rsp+80h] [rbp-80h]
  int v79; // [rsp+84h] [rbp-7Ch]
  CSpatialProcessor *v80; // [rsp+88h] [rbp-78h]
  __int64 v81; // [rsp+90h] [rbp-70h]
  struct CInputDest *v82; // [rsp+98h] [rbp-68h]
  int v83; // [rsp+A0h] [rbp-60h]
  _DWORD *v84; // [rsp+A8h] [rbp-58h]
  __int128 v85; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v86; // [rsp+C0h] [rbp-40h]
  __int64 v87; // [rsp+D0h] [rbp-30h]
  _WORD *v88; // [rsp+D8h] [rbp-28h]
  _QWORD v89[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v90; // [rsp+100h] [rbp+0h]
  PERESOURCE *v91; // [rsp+108h] [rbp+8h]
  unsigned int v92[28]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v93[80]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v94; // [rsp+1D0h] [rbp+D0h] BYREF
  int v95; // [rsp+1DCh] [rbp+DCh]

  v9 = a2;
  v11 = a4;
  v82 = a2;
  v81 = a3;
  v80 = (CSpatialProcessor *)a1;
  v88 = a7;
  v73 = a4;
  v84 = a8;
  memset(a2, 0, 0x70uLL);
  v12 = 0;
  *((_BYTE *)v9 + 112) = 0;
  v78 = a6 & 0x10000;
  v83 = a6 & 0x40000;
  v79 = a6 & 0x40004;
  if ( !tagDomLock::IsLockedShared(a1 + 4) )
  {
    LODWORD(v77) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1947);
  }
  v13 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v14 || v15 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x42u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  *a8 = 0;
  if ( CInputDest::TestWindowFlag((CInputDest *)(a5 + 72), 1152)
    || CInputDest::TestWindowFlag((CInputDest *)(a5 + 72), 896) )
  {
    CInputDest::~CInputDest((CInputDest *)(a5 + 72), v16, v17);
    v18 = *(_DWORD *)(a5 + 300) & 0xFFFFFF8F;
    *(_DWORD *)(a5 + 300) = v18;
    if ( (v18 & 0x8000) == 0 )
    {
      *(_DWORD *)(a5 + 300) = v18 | 0x8000;
      CInputDest::GetBaseWindow((CInputDest *)(a5 + 72));
      UserWindow = CInputDest::GetUserWindow(v19);
      WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v89, (__int64)UserWindow, v21);
      v23 = *(_OWORD *)(WindowDetails + 16);
      v85 = *(_OWORD *)WindowDetails;
      v87 = *(_QWORD *)(WindowDetails + 32);
      v86 = v23;
      if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
        v75 = DWORD2(v86);
        v74 = DWORD2(v86);
        v77 = (const WCHAR *)v86;
        v76 = (void *)v85;
        v72 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v24,
          byte_14028C7D1,
          v17,
          v25,
          (__int64)&v72,
          &v76,
          &v77,
          (__int64)&v74,
          (__int64)&v75);
      }
    }
  }
  CInputDest::operator=((__int64)v9, a5 + 72, v17);
  v28 = 0LL;
  if ( *(_DWORD *)v9 )
  {
    v29 = *(_DWORD *)(a5 + 300);
    v30 = 1;
    LODWORD(v72) = 1;
    v12 = -__CFSHR__(v29, 5);
    LODWORD(v77) = v12;
    LODWORD(v76) = -__CFSHR__(v29, 6);
    v31 = -__CFSHR__(v29, 7);
    goto LABEL_30;
  }
  InputProcessContext = CTouchProcessor::GetInputProcessContext(v27, *(void **)(v11 + 24));
  v28 = 0LL;
  v33 = (__int64)InputProcessContext;
  LODWORD(v72) = 0;
  v30 = 0;
  LODWORD(v77) = 0;
  v31 = 0;
  LODWORD(v76) = 0;
  if ( InputProcessContext )
  {
    memset(v92, 0, sizeof(v92));
    LODWORD(v76) = ApiSetEditionIsPointerInputRedirected(v33, *(_DWORD *)(a5 + 60), (__int64)v92);
    v34 = (int)v76;
    CInputDest::CInputDest((CInputDest *)v93, (const struct tagINPUTDEST *)v92);
    CInputDest::operator=(v9, (CInputDest *)v93);
    CInputDest::~CInputDest((CInputDest *)v93, v35, v36);
    v27 = (CTouchProcessor *)*(unsigned int *)v9;
    v28 = 0LL;
    LODWORD(v77) = v34;
    v12 = v34;
    if ( !v34 )
    {
      if ( (_DWORD)v27 )
      {
        LODWORD(v72) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2018);
        v28 = 0LL;
      }
      v30 = 0;
      v31 = 0;
      goto LABEL_28;
    }
    LODWORD(v72) = 0;
    v31 = 0;
    if ( !(_DWORD)v27 )
    {
      LODWORD(v72) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2019);
      v28 = 0LL;
LABEL_28:
      LODWORD(v72) = 0;
    }
  }
  v11 = v73;
LABEL_30:
  v75 = 32;
  if ( *(_DWORD *)(a5 + 232) )
  {
    v65 = v80;
    goto LABEL_84;
  }
  if ( !*(_DWORD *)v9 )
  {
    if ( v79 && !v78 )
    {
      goto LABEL_87;
    }
    if ( (*(_DWORD *)(v81 + 228) & 0x80u) != 0 )
    {
      v37 = *(_QWORD *)(*(_QWORD *)(v81 + 256) + 1072LL);
      v38 = *(_DWORD *)(v37 + 524) & 1;
      v26 = (v37 + 400) & -(__int64)(v38 != 0);
      if ( v26 )
      {
        CInputDest::operator=((__int64)v9, v26, 0LL);
        v39 = v37 + 520;
        v28 = 0LL;
        if ( !v38 )
        {
          v39 = 120LL;
        }
        *v84 = *(_DWORD *)v39;
        v40 = v37 + 524;
        if ( !v38 )
        {
          v40 = 124LL;
        }
        v27 = (CTouchProcessor *)*(unsigned int *)v40;
        v41 = (*(_DWORD *)v40 & 2) != 0;
        v12 = (*(_DWORD *)v40 >> 2) & 1;
        v31 = ((unsigned __int8)v27 & 8) != 0;
LABEL_78:
        v65 = v80;
        if ( v41 )
        {
          *(_DWORD *)(a5 + 300) |= 0x80u;
          v12 = 1;
        }
        goto LABEL_84;
      }
    }
    v42 = (a6 & 0x4002000) == 0 ? 0x200 : 0;
    if ( *(_DWORD *)(a5 + 60) == 3 )
    {
      v26 = v73;
      if ( (*(_DWORD *)(v73 + 20) & 4) != 0 )
      {
        v43 = *(_DWORD *)(v73 + 104);
        if ( (v43 & 1) != 0 )
        {
          v42 |= 0x40u;
        }
        if ( (v43 & 4) != 0 )
        {
          v42 |= 0x80u;
        }
      }
    }
    v89[0] = 0LL;
    v91 = (PERESOURCE *)((char *)v80 + 32);
    v90 = 0;
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v89, v26, 0LL);
    ExReleaseResourceAndLeaveCriticalRegion(*v91);
    v46 = v81;
    v47 = *(_QWORD *)(v81 + 256);
    if ( (v42 & 0x200) == 0 || *(_DWORD *)(v47 + 24) == 7 )
    {
      if ( *(_DWORD *)(v47 + 980) )
      {
        *(_QWORD *)&v86 = *(unsigned int *)(v47 + 976);
        *(_QWORD *)&v85 = *(_QWORD *)(v73 + 24);
        DWORD2(v85) = *(_DWORD *)(v73 + 8);
        HIDWORD(v85) = *(_DWORD *)(v73 + 180);
        SendMessageTo(19LL, &v85, 24LL);
      }
      NextInputStreamToken = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(v44, v46, v45);
      v46 = v81;
      *(_DWORD *)(v47 + 976) = NextInputStreamToken;
      *(_DWORD *)(v47 + 980) = 1;
    }
    v49 = *(_DWORD *)(v47 + 24) == 7;
    v79 = *(_DWORD *)(v47 + 976);
    if ( v49 )
    {
      v50 = *(_DWORD *)(v46 + 48);
      v51 = 0;
      if ( v50 )
      {
        v52 = (_DWORD *)(*(_QWORD *)(v46 + 240) + 180LL);
        v53 = v50;
        do
        {
          v49 = (*v52 & 0x10000) == 0;
          v54 = v51 + 1;
          v52 += 120;
          if ( v49 )
          {
            v54 = v51;
          }
          v51 = v54;
          --v53;
        }
        while ( v53 );
      }
    }
    else
    {
      v51 = 1;
    }
    v74 = 0;
    memset(v92, 0, sizeof(v92));
    v55 = CTouchProcessor::TouchHitTest((CInputDest *)v93, v73, v42, a9, v79, v51, (__int64)&v74, (__int64)v92);
    v56 = v82;
    CInputDest::operator=(v82, v55);
    if ( v95 )
    {
      HMAssignmentUnlock(&v94, v57, v58);
      LODWORD(v72) = v30;
    }
    v59 = v92[20];
    v49 = v74 == 0;
    *v84 = v92[20];
    InputTraceLogging::Pointer::SpeedHitTest((const union POINTERINFOUNION *)(v73 + 8), v56, v59, !v49);
    v61 = v56;
    v41 = (unsigned int)(*((_DWORD *)v56 + 1) - 2) <= 1;
    if ( v92[26] )
    {
      v60 = *(unsigned int *)(v47 + 368);
      LODWORD(v72) = v30;
      if ( (v60 & 8) == 0 || (v60 & 0x10) != 0 || (*(_DWORD *)(*(_QWORD *)(v47 + 16) + 168LL) & 0x4000) != 0 )
      {
        *(_DWORD *)(a5 + 232) = v92[26];
        CInputDest::~CInputDest(v61, v60, (__int64)v61);
        v41 = 0;
        *v84 = 0;
LABEL_69:
        v63 = v92[20];
        if ( v92[20] )
        {
          if ( !v41 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2152);
            v63 = v92[20];
          }
          v31 = 1;
        }
        if ( (*(_DWORD *)(v81 + 228) & 0x80u) != 0 )
        {
          v64 = *(_QWORD *)(*(_QWORD *)(v81 + 256) + 1072LL);
          if ( (*(_DWORD *)(v64 + 524) & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 70);
          }
          CInputDest::operator=(v64 + 400, (__int64)v82, (__int64)v61);
          *(_DWORD *)(v64 + 520) = v63;
          *(_DWORD *)(v64 + 524) = (v41 ? 6 : 0) | (v31 != 0 ? 9 : 1);
        }
        ExEnterCriticalRegionAndAcquireResourceExclusive(*v91);
        CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v89);
        v12 = (int)v77;
        v28 = 0LL;
        v9 = v82;
        goto LABEL_78;
      }
      LODWORD(v72) = v30;
    }
    if ( v78 )
    {
      *(_QWORD *)&v85 = *((_QWORD *)v61 + 12);
      HIDWORD(v86) = 0;
      *((_QWORD *)&v85 + 1) = *(_QWORD *)(v73 + 24);
      LODWORD(v86) = *(_DWORD *)(v73 + 8);
      *(_QWORD *)((char *)&v86 + 4) = *(_QWORD *)(v73 + 40);
      UserSessionState = W32GetUserSessionState(v73, v60, v61);
      InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 5, &v85, 0x20u);
    }
    goto LABEL_69;
  }
  v26 = *(unsigned int *)(v11 + 8);
  v65 = v80;
  if ( (unsigned int)(v26 - 2) <= 1 )
  {
    CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
      v80,
      v26,
      *(struct tagPOINT *)(v11 + 40),
      *(_QWORD *)(v11 + 88),
      *(unsigned __int16 *)(a5 + 32),
      a9);
    v28 = 0LL;
  }
LABEL_84:
  if ( v78 && *(_DWORD *)v9 )
  {
    CInputDest::operator=(a5 + 72, (__int64)v9, 0LL);
    v26 = *(unsigned __int16 *)(a5 + 32);
    v66 = (int)v76;
    v67 = v73;
    *(_DWORD *)(a5 + 300) = (v31 << 6) ^ ((v31 << 6) ^ (32 * (_DWORD)v76) ^ ((32 * (_DWORD)v76) ^ (16 * v12) ^ (*(_DWORD *)(a5 + 300) ^ (16 * v12)) & 0xFFFFFFEF) & 0xFFFFFFDF) & 0xFFFFFFBF;
    v27 = (CTouchProcessor *)*(unsigned int *)(v67 + 8);
    *((_QWORD *)v65 + 2) = *(_QWORD *)(v67 + 88);
    *((_DWORD *)v65 + 6) = (_DWORD)v27;
    *((_DWORD *)v65 + 7) = v26;
    goto LABEL_91;
  }
LABEL_87:
  if ( v83 && *(_DWORD *)(a5 + 72) )
  {
    CInputDest::~CInputDest((CInputDest *)(a5 + 72), v26, 0LL);
    *(_DWORD *)(a5 + 300) &= 0xFFFF7F8F;
  }
  v66 = (int)v76;
LABEL_91:
  v68 = v88;
  *v88 |= 16 * (_WORD)v72;
  if ( !*(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20000) || !v12 && (*(_DWORD *)(a5 + 300) & 0x80u) == 0 )
  {
    LOWORD(v75) = 0;
  }
  v69 = v75 | *v68 | (v66 != 0 ? 0x40 : 0) | (v31 != 0 ? 0x100 : 0);
  *v68 = v69;
  *v68 = v69 | *(_DWORD *)(a5 + 300) & 0x80;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v70 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v70 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v13 = 0;
  }
  if ( v70 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v70,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x43u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  return v9;
}
