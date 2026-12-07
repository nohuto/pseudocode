/*
 * XREFs of Menus::SetMenuLayout
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

char __fastcall Menus::SetMenuLayout(__int64 a1, int *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  int v5; // esi
  char v6; // bp
  char v7; // r12
  char v8; // r15
  int v9; // edi
  int v10; // ebx
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  char v17; // di
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // [rsp+48h] [rbp-40h]
  __int64 v21; // [rsp+50h] [rbp-38h]

  v4 = WPP_GLOBAL_Control;
  v5 = 0;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    v9 = a2[2];
    v10 = a2[1];
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x21u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      a1,
      v10,
      v9);
  }
  LOBYTE(v4) = 24;
  v12 = HMValidateHandleWithDescriptor(a1, (__int64)v4, 0x40u);
  v14 = v12;
  if ( v12 && (v15 = *(_QWORD *)(v12 + 40), *(_DWORD *)(v15 + 96) == *a2) )
  {
    *(_DWORD *)(v15 + 60) = a2[1];
    *(_DWORD *)(*(_QWORD *)(v14 + 40) + 64LL) = a2[2];
    *(_DWORD *)(*(_QWORD *)(v14 + 40) + 68LL) = a2[3];
    *(_WORD *)(*(_QWORD *)(v14 + 40) + 72LL) = *((_WORD *)a2 + 8);
    *(_DWORD *)(*(_QWORD *)(v14 + 40) + 76LL) = a2[5];
    *(_DWORD *)(*(_QWORD *)(v14 + 40) + 80LL) = a2[6];
    *(_DWORD *)(*(_QWORD *)(v14 + 40) + 56LL) = a2[7];
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( v14 )
      {
        v5 = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 96LL);
      }
      v18 = *a2;
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      LODWORD(v21) = v5;
      LODWORD(v20) = v18;
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v17,
        *(void **)(v19 + 56744),
        3u,
        0xEu,
        0x22u,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        a1,
        v20,
        v21);
    }
    return 0;
  }
}
