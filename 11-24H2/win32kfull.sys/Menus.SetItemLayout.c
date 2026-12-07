/*
 * XREFs of Menus::SetItemLayout
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdDD
 */

char __fastcall Menus::SetItemLayout(__int64 a1, unsigned int *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // bp
  char v6; // r15
  char v7; // r14
  int v8; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  char v16; // r14
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+38h] [rbp-40h]

  v4 = WPP_GLOBAL_Control;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    v8 = *a2;
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x23u,
      (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
      a1,
      v8);
  }
  LOBYTE(v4) = 24;
  v10 = HMValidateHandleWithDescriptor(a1, (__int64)v4, 0x40u);
  if ( v10
    && (v11 = *(_QWORD *)(v10 + 88), v12 = *(_QWORD *)(v10 + 40), *(_DWORD *)(v12 + 96) == a2[1])
    && (v13 = *a2, (unsigned int)v13 < *(_DWORD *)(v12 + 44))
    && v11 )
  {
    v14 = (_DWORD *)(v11 + 112 * v13);
    v14[14] = a2[2];
    v14[15] = a2[3];
    v14[16] = a2[4];
    v14[17] = a2[5];
    v14[18] = a2[6];
    v14[22] = a2[7];
    v14[23] = a2[8];
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qdDD(WPP_GLOBAL_Control->Logger, v5, v16, *(void **)(v17 + 56744), v18, v19, 0x24u, v20);
    }
    return 0;
  }
}
