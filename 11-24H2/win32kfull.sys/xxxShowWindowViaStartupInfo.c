/*
 * XREFs of ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

int __fastcall xxxShowWindowViaStartupInfo(AdvancedWindowPos *a1, __int64 a2, _DWORD *a3)
{
  char v6; // si
  char v7; // bp
  char v8; // r14
  int v9; // ebx
  __int64 UserSessionState; // rax
  char v11; // bp
  char v12; // r14
  int v13; // ebx
  void *v14; // r9
  const char *v15; // rax
  char v16; // bl
  char v17; // bp
  __int64 v18; // rax
  int v19; // edx
  int v20; // ecx
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v21; // r8
  bool v22; // zf
  LONG v23; // eax
  unsigned int *v24; // rax
  char v25; // bl
  __int64 v26; // rax
  struct tagRECT v28; // [rsp+50h] [rbp-58h] BYREF
  int v29; // [rsp+60h] [rbp-48h]
  int v30; // [rsp+64h] [rbp-44h]
  int v31; // [rsp+68h] [rbp-40h]
  int v32; // [rsp+6Ch] [rbp-3Ch]
  int v33; // [rsp+70h] [rbp-38h]

  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(unsigned __int8 *)(a2 + 4);
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      0xCu,
      0x11u,
      &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
      a1,
      v9);
  }
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = a3[5];
    v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v15 = "still contains";
    if ( (v13 & 7) == 0 )
    {
      v15 = "does not have";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      v14,
      4u,
      0xCu,
      0x12u,
      &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
      (char)a1,
      v15);
  }
  a3[5] &= 0xFFFFFFF8;
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 56744),
      4u,
      0xCu,
      0x13u,
      &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
      a1);
  }
  v19 = a3[1];
  v20 = a3[3];
  v21 = (const struct AdvancedWindowPos::WINDOWPOSANDSTATE *)(unsigned int)a3[2];
  a3[5] &= ~0x20000u;
  *(_QWORD *)&v28.left = 0LL;
  v22 = *(_BYTE *)(a2 + 4) == 3;
  v29 = v19;
  v30 = (int)v21;
  v28.right = v22;
  v23 = 148;
  if ( !v22 )
  {
    v23 = 144;
  }
  v33 = 0;
  v28.bottom = v23;
  v31 = v19 + v20;
  v32 = (_DWORD)v21 + a3[4];
  AdvancedWindowPos::xxxApplyWindowPos(a1, &v28, v21);
  LODWORD(v24) = *((_DWORD *)a1 + 95);
  if ( ((unsigned __int8)v24 & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    v24 = &WPP_RECORDER_INITIALIZED;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v24) = WPP_RECORDER_AND_TRACE_SF_q(
                       WPP_GLOBAL_Control->Logger,
                       v6,
                       v25,
                       *(void **)(v26 + 56744),
                       4u,
                       0xCu,
                       0x14u,
                       &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
                       a1);
    }
    a3[5] |= 0x20000u;
  }
  return (int)v24;
}
