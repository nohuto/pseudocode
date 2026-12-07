/*
 * XREFs of ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 * Callers:
 *     NtUserGetPointerInfoList
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerData@CTouchProcessor@@QEAAH_KKIPEAUtagPOINTER_INFO@@@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall CTouchProcessor::GetPointerInfoInternal(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        struct tagPOINTER_TOUCH_INFO *a6)
{
  struct _LIST_ENTRY *v6; // rbx
  int v7; // r14d
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 ThreadPointerHookData; // r10
  __int64 v12; // rsi
  char v13; // bl
  __int64 v14; // rdx
  char v16; // di
  __int64 UserSessionState; // rax
  int v18; // ecx
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  char v22; // di
  __int64 v23; // rax

  v6 = (struct _LIST_ENTRY *)((char *)a2 + 1224);
  v7 = (unsigned __int16)a3;
  v9 = a4;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1224, (unsigned __int16)a3, a3, a4);
  if ( (ThreadPointerHookData
     || (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData((CTouchProcessor *)this, v6, v7)) != 0)
    && (*(_DWORD *)(ThreadPointerHookData + 48) & 8) == 0
    && (v12 = *(_QWORD *)(ThreadPointerHookData + 24)) != 0 )
  {
    v13 = 1;
    if ( v9 != 1 && v9 != *(_DWORD *)(ThreadPointerHookData + 20) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v13 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v16,
          *(void **)(UserSessionState + 56728),
          2u,
          4u,
          0x147u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      v18 = 1629;
      goto LABEL_22;
    }
    if ( (unsigned int)CTouchProcessor::GetPointerData(this, *(_QWORD *)(ThreadPointerHookData + 24), v9, a5, a6) )
    {
      return 1LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v13 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v13,
        v22,
        *(void **)(v23 + 56728),
        2u,
        4u,
        0x148u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids,
        v12);
    }
  }
  else
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 56728),
        2u,
        4u,
        0x146u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids,
        v7);
    }
  }
  v18 = 87;
LABEL_22:
  UserSetLastError(v18);
  return 0LL;
}
