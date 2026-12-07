/*
 * XREFs of ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 * Callers:
 *     ?FlushDelayZonePalmRejectInputTimerProc@DelayZonePalmRejection@@QEAAXXZ
 *     ?PalmRejectTimerProc@DelayZonePalmRejection@@QEAAXXZ
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?DispatchFramePostDelayZoneProcessingAndGetNext@CTouchProcessor@@QEAAPEAXPEAX@Z
 *     ?UnlockTouchDeviceHandle@DelayZonePalmRejection@@AEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

void __fastcall DelayZonePalmRejection::DispatchBufferedInputFrames(
        DelayZonePalmRejection *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // r14
  int v5; // esi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // r15
  int v8; // ebx
  int v9; // edi
  __int64 UserSessionState; // rax
  _LIST_ENTRY **Next; // rbx
  struct CPointerInputFrame *i; // rdi
  __int64 v13; // rax
  __int64 v14; // rax

  v3 = 1;
  if ( *((_DWORD *)this + 1) == 1 )
  {
    v5 = 0;
    if ( !*((_BYTE *)this + 8) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v3 = 0;
      }
      v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = *((_DWORD *)this + 11);
        v9 = *((_DWORD *)this + 10);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v3,
          v7,
          *(void **)(UserSessionState + 56728),
          4u,
          4u,
          0xCu,
          (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
          v9,
          v8);
      }
      Next = (_LIST_ENTRY **)*((_QWORD *)this + 7);
      for ( i = (struct CPointerInputFrame *)*((_QWORD *)this + 8);
            Next;
            Next = CTouchProcessor::DispatchFramePostDelayZoneProcessingAndGetNext(
                     *(CTouchProcessor **)(v13 + 3256),
                     (struct CPointerInputFrame *)Next) )
      {
        if ( Next == (_LIST_ENTRY **)i )
        {
          break;
        }
        v13 = W32GetUserSessionState(v6, a2, a3);
      }
      if ( i )
      {
        v14 = W32GetUserSessionState(v6, a2, a3);
        CTouchProcessor::DispatchFramePostDelayZoneProcessingAndGetNext(*(CTouchProcessor **)(v14 + 3256), i);
      }
      *((_QWORD *)this + 7) = 0LL;
      *((_QWORD *)this + 8) = 0LL;
      if ( *((_DWORD *)this + 10) || *((_DWORD *)this + 11) )
      {
        v5 = 2;
      }
      else
      {
        *((_QWORD *)this + 4) = 0LL;
        *((_QWORD *)this + 2) = 0LL;
      }
      *((_DWORD *)this + 1) = v5;
      DelayZonePalmRejection::UnlockTouchDeviceHandle(this, a2, a3);
    }
  }
}
