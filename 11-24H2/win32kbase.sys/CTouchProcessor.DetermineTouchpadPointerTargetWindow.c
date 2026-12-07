/*
 * XREFs of ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInputDest@@QEAA@QEAUtagWND@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?GetPointerOffset@CTouchProcessor@@AEAAHGPEAUtagPOINT@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::DetermineTouchpadPointerTargetWindow(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        const struct CPointerInputFrame *a3,
        struct CPointerInfoNode *a4,
        struct tagQ *a5,
        unsigned int a6,
        int a7,
        int *a8,
        struct tagPOINT *a9,
        struct CInputDest *a10)
{
  char v12; // r15
  char v13; // bp
  __int64 UserSessionState; // rax
  int *v15; // rsi
  char v16; // bl
  char v17; // r12
  char v18; // r15
  __int64 v19; // rax
  struct CPointerInfoNode *v20; // r15
  int *v21; // r12
  char v22; // di
  __int64 v23; // rax
  __int64 v24; // r8
  char v25; // di
  __int64 v26; // rax
  char v27; // r15
  char v28; // bp
  __int64 v29; // rax
  struct tagPOINT *v30; // rsi
  struct tagWND *v31; // rax
  __int64 v32; // rcx
  CInputDest *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  struct CInputDest *v37; // [rsp+48h] [rbp-F0h] BYREF
  int *v38; // [rsp+50h] [rbp-E8h]
  struct CPointerInfoNode *v39; // [rsp+58h] [rbp-E0h]
  struct tagPOINT *v40; // [rsp+60h] [rbp-D8h]
  _BYTE v41[128]; // [rsp+70h] [rbp-C8h] BYREF

  v39 = a4;
  v37 = a2;
  v38 = a8;
  v40 = a9;
  CInputDest::~CInputDest(a10, (__int64)a2, (__int64)a3);
  if ( (*((_DWORD *)a3 + 57) & 8) != 0 && !a6 )
  {
    *(_OWORD *)((char *)a5 + 536) = 0LL;
    *(_OWORD *)((char *)a5 + 552) = 0LL;
  }
  if ( (*((_DWORD *)a4 + 45) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 56728),
        5u,
        4u,
        0x11Fu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    v15 = v38;
    CTouchProcessor::DeterminePointerTargetWindow(this, v37, v39, a5, a7, v38, a9, a10);
    if ( (*((_DWORD *)v39 + 45) & 0x10000) != 0 )
    {
      *((_DWORD *)a5 + 134) = 1;
      if ( *(_DWORD *)a10 )
      {
        *((_QWORD *)a5 + 68) = CInputDest::GetWindowHandle(a10);
        *((_DWORD *)a5 + 138) = *v15;
        *(struct tagPOINT *)((char *)a5 + 556) = *a9;
      }
    }
  }
  else
  {
    v16 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v18 = 0;
    }
    if ( v17 || v18 )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 56728),
        5u,
        4u,
        0x120u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    v20 = v39;
    v21 = v38;
    v37 = 0LL;
    if ( (unsigned int)CTouchProcessor::RecheckPointerCapture(this, *((_QWORD *)v39 + 2), a7, &v37, v38) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v22 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v16 = 0;
      }
      if ( v22 || v16 )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v16,
          *(void **)(v23 + 56728),
          5u,
          4u,
          0x121u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      CTouchProcessor::GetPointerOffset(this, *((_WORD *)v20 + 86), v40);
      CInputDest::operator=((__int64)a10, (__int64)v37, v24);
    }
    else if ( *((_DWORD *)a5 + 134) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( v27 || v28 )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 56728),
          5u,
          4u,
          0x123u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      v30 = v40;
      *v21 = 0;
      *v30 = 0LL;
      v31 = (struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)a5 + 68), 1);
      if ( v31 )
      {
        v32 = *((_QWORD *)v31 + 5);
        if ( *(char *)(v32 + 20) >= 0 && *(char *)(v32 + 19) >= 0 )
        {
          *v21 = *((_DWORD *)a5 + 138);
          *v30 = *(struct tagPOINT *)((char *)a5 + 556);
          v33 = CInputDest::CInputDest((CInputDest *)v41, v31);
          CInputDest::operator=(a10, v33);
          CInputDest::~CInputDest((CInputDest *)v41, v34, v35);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v25 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v16 = 0;
      }
      if ( v25 || v16 )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v16,
          *(void **)(v26 + 56728),
          5u,
          4u,
          0x122u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      if ( *(_DWORD *)a10 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12405);
      }
    }
  }
}
