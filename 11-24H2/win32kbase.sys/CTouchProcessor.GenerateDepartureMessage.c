/*
 * XREFs of ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ApiSetEditionSendCursorSuppressionUpdate
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

void __fastcall CTouchProcessor::GenerateDepartureMessage(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  __int64 v8; // rdi
  char v11; // bp
  char v12; // si
  char v13; // dl
  char v14; // r8
  CPointerInfoNode *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // r15
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // dl
  __int64 v24; // [rsp+28h] [rbp-D0h]
  __int64 v25; // [rsp+38h] [rbp-C0h]
  _BYTE v26[113]; // [rsp+50h] [rbp-A8h] BYREF
  int v27; // [rsp+C1h] [rbp-37h]
  __int16 v28; // [rsp+C5h] [rbp-33h]
  char v29; // [rsp+C7h] [rbp-31h]

  v8 = a3;
  v11 = 0;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD3u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v15 = (CPointerInfoNode *)(*((_QWORD *)a2 + 30) + 480 * v8);
  if ( (*((_DWORD *)v15 + 45) & 2) == 0 )
  {
    if ( (*(_DWORD *)v15 & 0x1000) == 0 )
    {
      v27 = 0;
      v28 = 0;
      v29 = 0;
      memset(v26, 0, sizeof(v26));
      if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                            (__int64)this,
                            (__int64)v15,
                            a4,
                            a2,
                            0x24Au,
                            a5,
                            a6,
                            a7,
                            (CInputDest *)v26) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v11 = 1;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
          WPP_RECORDER_AND_TRACE_SF_LL(
            WPP_GLOBAL_Control->Logger,
            v11,
            v18,
            *(void **)(UserSessionState + 56728),
            2u,
            v24,
            0xD4u,
            v25);
        }
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad(v15) )
    {
      ApiSetEditionSendCursorSuppressionUpdate(0LL, v20, v21, v22);
    }
    CTouchProcessor::UnreferenceMsgData(this, a4, 1);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v23 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v23 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v23,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD5u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
}
