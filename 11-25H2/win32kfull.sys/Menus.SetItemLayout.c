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
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  char v17; // r14
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+38h] [rbp-40h]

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
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x23u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      a1,
      v8);
  }
  LOBYTE(v4) = 24;
  v10 = HMValidateHandleWithDescriptor(a1, (__int64)v4, 0x40u);
  v11 = v10;
  if ( v10
    && (v12 = *(_QWORD *)(v10 + 88), v13 = *(_QWORD *)(v10 + 40), *(_DWORD *)(v13 + 96) == a2[1])
    && (v14 = *a2, (unsigned int)v14 < *(_DWORD *)(v13 + 44))
    && v12 )
  {
    v15 = (_DWORD *)(v12 + 112 * v14);
    v15[14] = a2[2];
    v15[15] = a2[3];
    v15[16] = a2[4];
    v15[17] = a2[5];
    v15[18] = a2[6];
    v15[22] = a2[7];
    v15[23] = a2[8];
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
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_qdDD(WPP_GLOBAL_Control->Logger, v5, v17, *(void **)(v18 + 56744), v19, v20, 0x24u, v21);
    }
    return 0;
  }
}
