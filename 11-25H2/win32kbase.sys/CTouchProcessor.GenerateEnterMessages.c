/*
 * XREFs of ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ApiSetEditionSendCursorSuppressionUpdate
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

void __fastcall CTouchProcessor::GenerateEnterMessages(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int64 v8; // rdi
  char v11; // si
  char v12; // dl
  char v13; // r8
  CPointerInfoNode *v14; // r14
  __int64 v15; // rdx
  char v16; // r15
  char v17; // r12
  __int64 UserSessionState; // rax
  int v19; // eax
  __int64 v20; // rdx
  char v21; // r15
  char v22; // r12
  __int64 v23; // rax
  char v24; // dl
  __int64 v25; // [rsp+30h] [rbp-89h]
  __int64 v26; // [rsp+30h] [rbp-89h]
  __int64 v27; // [rsp+40h] [rbp-79h]
  __int64 v28; // [rsp+40h] [rbp-79h]
  _BYTE v29[112]; // [rsp+58h] [rbp-61h] BYREF
  char v30; // [rsp+C8h] [rbp+Fh]
  int v31; // [rsp+C9h] [rbp+10h]
  __int16 v32; // [rsp+CDh] [rbp+14h]
  char v33; // [rsp+CFh] [rbp+16h]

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
      0xC5u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v14 = (CPointerInfoNode *)(*((_QWORD *)a2 + 30) + 520 * v8);
  if ( (*((_DWORD *)v14 + 45) & 1) != 0 )
  {
    v31 = 0;
    v32 = 0;
    v33 = 0;
    memset(v29, 0, sizeof(v29));
    v30 = 0;
    if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                          (__int64)this,
                          (__int64)v14,
                          a4,
                          a2,
                          0x249u,
                          a5,
                          a6,
                          a7,
                          (CInputDest *)v29) )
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
          v25,
          0xC6u,
          v27);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad(v14) )
    {
      ApiSetEditionSendCursorSuppressionUpdate(1u);
    }
  }
  else
  {
    v19 = *(_DWORD *)v14;
    if ( (*(_DWORD *)v14 & 4) == 0 && (v19 & 8) != 0 || (v19 & 0x40) != 0 )
    {
      v31 = 0;
      v32 = 0;
      v33 = 0;
      memset(v29, 0, sizeof(v29));
      v30 = 0;
      if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                            (__int64)this,
                            (__int64)v14,
                            a4,
                            a2,
                            0x249u,
                            a5,
                            a6,
                            a7,
                            (CInputDest *)v29) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v21 = 0;
        }
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
          WPP_RECORDER_AND_TRACE_SF_LL(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(v23 + 56728),
            2u,
            v26,
            0xC7u,
            v28);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v24 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v24,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC8u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
}
