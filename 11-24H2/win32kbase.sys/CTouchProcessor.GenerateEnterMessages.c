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
        unsigned int a6,
        int a7)
{
  __int64 v8; // rdi
  char v11; // si
  char v12; // dl
  char v13; // r8
  CPointerInfoNode *v14; // r14
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // r15
  char v18; // r12
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // r15
  char v27; // r12
  __int64 v28; // rax
  char v29; // dl
  __int64 v30; // [rsp+30h] [rbp-89h]
  __int64 v31; // [rsp+30h] [rbp-89h]
  __int64 v32; // [rsp+40h] [rbp-79h]
  __int64 v33; // [rsp+40h] [rbp-79h]
  _BYTE v34[112]; // [rsp+58h] [rbp-61h] BYREF
  char v35; // [rsp+C8h] [rbp+Fh]
  int v36; // [rsp+C9h] [rbp+10h]
  __int16 v37; // [rsp+CDh] [rbp+14h]
  char v38; // [rsp+CFh] [rbp+16h]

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
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v14 = (CPointerInfoNode *)(*((_QWORD *)a2 + 30) + 480 * v8);
  if ( (*((_DWORD *)v14 + 45) & 1) != 0 )
  {
    v36 = 0;
    v37 = 0;
    v38 = 0;
    memset(v34, 0, sizeof(v34));
    v35 = 0;
    if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                          (__int64)this,
                          (__int64)v14,
                          a4,
                          a2,
                          0x249u,
                          a5,
                          a6,
                          a7,
                          (CInputDest *)v34) )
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
          v30,
          0xC6u,
          v32);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad(v14) )
    {
      ApiSetEditionSendCursorSuppressionUpdate(1LL, v20, v21, v22);
    }
  }
  else
  {
    v23 = *(_DWORD *)v14;
    if ( (*(_DWORD *)v14 & 4) == 0 && (v23 & 8) != 0 || (v23 & 0x40) != 0 )
    {
      v36 = 0;
      v37 = 0;
      v38 = 0;
      memset(v34, 0, sizeof(v34));
      v35 = 0;
      if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                            (__int64)this,
                            (__int64)v14,
                            a4,
                            a2,
                            0x249u,
                            a5,
                            a6,
                            a7,
                            (CInputDest *)v34) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v26 = 0;
        }
        v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25);
          WPP_RECORDER_AND_TRACE_SF_LL(
            WPP_GLOBAL_Control->Logger,
            v26,
            v27,
            *(void **)(v28 + 56728),
            2u,
            v31,
            0xC7u,
            v33);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v29 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v29 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v29,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC8u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
}
