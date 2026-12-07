/*
 * XREFs of ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callers:
 *     NtUserGetPointerFrameTimes
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall CTouchProcessor::GetPointerFrameTimesInternal(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4,
        struct TELEMETRY_POINTER_FRAME_TIMES *a5)
{
  struct _LIST_ENTRY *v5; // rdi
  int v6; // esi
  unsigned int v8; // ebp
  __int64 v9; // rdx
  __int64 ThreadPointerHookData; // r10
  __int64 v11; // rdx
  char v13; // bl
  char v14; // di
  __int64 UserSessionState; // rax
  char v16; // bl
  char v17; // di
  __int64 v18; // rax

  v5 = (struct _LIST_ENTRY *)((char *)a2 + 1224);
  v6 = (unsigned __int16)a3;
  v8 = a4;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1224, (unsigned __int16)a3, a3, a4);
  if ( (ThreadPointerHookData
     || (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData((CTouchProcessor *)this, v5, v6)) != 0)
    && (*(_DWORD *)(ThreadPointerHookData + 48) & 8) == 0
    && (v9 = *(_QWORD *)(ThreadPointerHookData + 24)) != 0 )
  {
    if ( (unsigned int)CTouchProcessor::GetPointerDataTimes(this, v9, v8, a5) )
    {
      return 1LL;
    }
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0x145u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  else
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 56728),
        2u,
        4u,
        0x144u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids,
        v6);
    }
  }
  UserSetLastError(87);
  return 0LL;
}
