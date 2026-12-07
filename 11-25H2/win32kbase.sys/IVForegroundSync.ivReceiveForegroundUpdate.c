/*
 * XREFs of ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     _guard_dispatch_icall
 *     ApiSetEditionInternalSetCursorPos
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall IVForegroundSync::ivReceiveForegroundUpdate(
        IVForegroundSync *this,
        const struct _IVForegroundPacket *a2,
        __int64 a3,
        __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // bp
  char v7; // r14
  int v8; // ebx
  __int64 v9; // rdi
  __int64 UserSessionState; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // di
  char v14; // r14
  __int64 v15; // rax
  __int64 v16; // rbx
  void (__fastcall *v17)(__int64); // rax
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+48h] [rbp-30h]

  v5 = WPP_GLOBAL_Control;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *((_DWORD *)this + 2);
    v9 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56728),
      4u,
      0xDu,
      0x11u,
      &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids,
      v9,
      v8);
  }
  v11 = *(_QWORD *)((char *)this + 12);
  v12 = 4294935296LL;
  if ( v11 != 0xFFFF8300FFFF8300uLL )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      LODWORD(v19) = HIDWORD(v11);
      LODWORD(v18) = v11;
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56728),
        4u,
        0xDu,
        0x12u,
        &WPP_b62f9cf1c4903e8cd4543b7f28a8c611_Traceguids,
        v18,
        v19);
    }
    ApiSetEditionInternalSetCursorPos((unsigned int)v11, HIDWORD(v11), 2LL, a4);
  }
  v16 = 0LL;
  if ( *((_DWORD *)this + 2) != 1 )
  {
    v16 = *(_QWORD *)this;
  }
  v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v5, a3, a4) + 48) + 5264LL);
  if ( v17 )
  {
    v17(v16);
  }
}
