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
  char v16; // r15
  char v17; // r12
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rdx
  char v24; // r15
  char v25; // r12
  __int64 v26; // rax
  char v27; // dl
  __int64 v28; // [rsp+30h] [rbp-89h]
  __int64 v29; // [rsp+30h] [rbp-89h]
  __int64 v30; // [rsp+40h] [rbp-79h]
  __int64 v31; // [rsp+40h] [rbp-79h]
  _BYTE v32[112]; // [rsp+58h] [rbp-61h] BYREF
  char v33; // [rsp+C8h] [rbp+Fh]
  int v34; // [rsp+C9h] [rbp+10h]
  __int16 v35; // [rsp+CDh] [rbp+14h]
  char v36; // [rsp+CFh] [rbp+16h]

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
    v34 = 0;
    v35 = 0;
    v36 = 0;
    memset(v32, 0, sizeof(v32));
    v33 = 0;
    if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                          (__int64)this,
                          (__int64)v14,
                          a4,
                          a2,
                          0x249u,
                          a5,
                          a6,
                          a7,
                          (CInputDest *)v32) )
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
          v28,
          0xC6u,
          v30);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad(v14) )
    {
      ApiSetEditionSendCursorSuppressionUpdate(1LL, v19, v20, v21);
    }
  }
  else
  {
    v22 = *(_DWORD *)v14;
    if ( (*(_DWORD *)v14 & 4) == 0 && (v22 & 8) != 0 || (v22 & 0x40) != 0 )
    {
      v34 = 0;
      v35 = 0;
      v36 = 0;
      memset(v32, 0, sizeof(v32));
      v33 = 0;
      if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                            (__int64)this,
                            (__int64)v14,
                            a4,
                            a2,
                            0x249u,
                            a5,
                            a6,
                            a7,
                            (CInputDest *)v32) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v24 = 0;
        }
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
          WPP_RECORDER_AND_TRACE_SF_LL(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 56728),
            2u,
            v29,
            0xC7u,
            v31);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v27 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v27 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v27,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC8u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
}
