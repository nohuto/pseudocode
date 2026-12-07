/*
 * XREFs of ?SuppressDeadzoneContacts@DelayZonePalmRejection@@AEAAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?SuppressDeadzoneContactsInFrameAndGetNext@CTouchProcessor@@QEAAPEAXPEAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DelayZonePalmRejection::SuppressDeadzoneContacts(
        DelayZonePalmRejection *this,
        const struct DEVICE_OUTPUT_CONFIG *a2,
        struct tagPOINTER_INFO *a3)
{
  _LIST_ENTRY **Next; // rbx
  _LIST_ENTRY **v5; // r15
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // di
  char v9; // si
  __int64 UserSessionState; // rax
  CTouchProcessor *v11; // rcx

  Next = (_LIST_ENTRY **)*((_QWORD *)this + 7);
  v5 = (_LIST_ENTRY **)*((_QWORD *)this + 8);
  v7 = WPP_GLOBAL_Control;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56728),
      4u,
      4u,
      0x1Du,
      (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
  }
  if ( Next )
  {
    while ( 1 )
    {
      v11 = *(CTouchProcessor **)(W32GetUserSessionState(v7, a2, a3) + 3256);
      if ( Next == v5 )
      {
        break;
      }
      Next = CTouchProcessor::SuppressDeadzoneContactsInFrameAndGetNext(v11, (struct CPointerInputFrame *)Next, a2, a3);
      if ( !Next )
      {
        return;
      }
    }
    CTouchProcessor::SuppressDeadzoneContactsInFrameAndGetNext(v11, (struct CPointerInputFrame *)Next, a2, a3);
  }
}
