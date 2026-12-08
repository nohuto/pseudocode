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
  char v16; // bp
  char v17; // r15
  __int64 UserSessionState; // rax
  CInputDest *v19; // rbp
  struct CInputPointerNode *NodeById; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  struct tagCPointerRoutedAwayTarget **v23; // rdi
  struct tagCPointerRoutedAwayTarget **v24; // rbx
  char v25; // dl
  __int64 v26; // [rsp+28h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C0h]
  _BYTE v28[113]; // [rsp+50h] [rbp-A8h] BYREF
  int v29; // [rsp+C1h] [rbp-37h]
  __int16 v30; // [rsp+C5h] [rbp-33h]
  char v31; // [rsp+C7h] [rbp-31h]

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
    v29 = 0;
    v30 = 0;
    v31 = 0;
    memset(v28, 0, sizeof(v28));
    if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                          (__int64)this,
                          v14,
                          a4,
                          a2,
                          0x251u,
                          a5,
                          a6,
                          a7,
                          (CInputDest *)v28) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v16 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_LL(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 56728),
          2u,
          v26,
          0xD7u,
          v27);
      }
    }
    v19 = CInputDest::CInputDest((CInputDest *)v28, (const struct CInputDest *)(v14 + 352));
    NodeById = CTouchProcessor::FindNodeById(this, *(_WORD *)(v14 + 172), 0, 0);
    if ( NodeById )
    {
      v23 = (struct tagCPointerRoutedAwayTarget **)((char *)NodeById + 280);
      v24 = (struct tagCPointerRoutedAwayTarget **)*((_QWORD *)NodeById + 35);
      if ( v24 != (struct tagCPointerRoutedAwayTarget **)((char *)NodeById + 280) )
      {
        while ( v24 != v23 )
        {
          if ( CInputDest::operator==((int *)v24 + 4, (__int64)v19) )
          {
            CTouchProcessor::FreeRoutedAwayTarget(this, (struct tagCPointerRoutedAwayTarget ***)v24);
            break;
          }
          v24 = (struct tagCPointerRoutedAwayTarget **)*v24;
        }
      }
    }
    CInputDest::~CInputDest(v19, v21, v22);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v25 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v25 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v25,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD8u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
}
