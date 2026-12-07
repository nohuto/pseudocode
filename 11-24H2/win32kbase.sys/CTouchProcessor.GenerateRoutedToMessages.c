/*
 * XREFs of ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?FreeRoutedAwayTarget@CTouchProcessor@@AEAAXPEAUtagCPointerRoutedAwayTarget@@@Z
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

void __fastcall CTouchProcessor::GenerateRoutedToMessages(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  __int64 v8; // rbx
  char v11; // si
  char v12; // dl
  char v13; // r8
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // bp
  char v18; // r15
  __int64 UserSessionState; // rax
  CInputDest *v20; // rbp
  struct CInputPointerNode *NodeById; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  struct tagCPointerRoutedAwayTarget **v24; // rdi
  struct tagCPointerRoutedAwayTarget **v25; // rbx
  char v26; // dl
  __int64 v27; // [rsp+28h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C0h]
  _BYTE v29[113]; // [rsp+50h] [rbp-A8h] BYREF
  int v30; // [rsp+C1h] [rbp-37h]
  __int16 v31; // [rsp+C5h] [rbp-33h]
  char v32; // [rsp+C7h] [rbp-31h]

  v8 = a3;
  v11 = 1;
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
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD6u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v14 = *((_QWORD *)a2 + 30) + 480 * v8;
  if ( (*(_DWORD *)v14 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v14 + 180) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7395);
    }
    v30 = 0;
    v31 = 0;
    v32 = 0;
    memset(v29, 0, sizeof(v29));
    if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                          (__int64)this,
                          v14,
                          a4,
                          a2,
                          0x251u,
                          a5,
                          a6,
                          a7,
                          (CInputDest *)v29) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_LL(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 56728),
          2u,
          v27,
          0xD7u,
          v28);
      }
    }
    v20 = CInputDest::CInputDest((CInputDest *)v29, (const struct CInputDest *)(v14 + 352));
    NodeById = CTouchProcessor::FindNodeById(this, *(_WORD *)(v14 + 172), 0, 0);
    if ( NodeById )
    {
      v24 = (struct tagCPointerRoutedAwayTarget **)((char *)NodeById + 280);
      v25 = (struct tagCPointerRoutedAwayTarget **)*((_QWORD *)NodeById + 35);
      if ( v25 != (struct tagCPointerRoutedAwayTarget **)((char *)NodeById + 280) )
      {
        while ( v25 != v24 )
        {
          if ( CInputDest::operator==((int *)v25 + 4, (__int64)v20) )
          {
            CTouchProcessor::FreeRoutedAwayTarget(this, (struct tagCPointerRoutedAwayTarget ***)v25);
            break;
          }
          v25 = (struct tagCPointerRoutedAwayTarget **)*v25;
        }
      }
    }
    CInputDest::~CInputDest(v20, v22, v23);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v26 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v26 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v26,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD8u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
}
