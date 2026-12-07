/*
 * XREFs of CalcSBStuff
 * Callers:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     xxxDoScrollMenu
 *     xxxDrawScrollBar
 *     xxxGetScrollBarInfo
 *     xxxSBTrackInit
 * Callees:
 *     _InitPwSB
 *     CalcSBStuff2
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetRect
 *     WPP_RECORDER_AND_TRACE_SF_qllldddddddddddd
 */

char __fastcall CalcSBStuff(const struct tagWND *a1, int *a2, int a3)
{
  int v3; // r14d
  int *v4; // r15
  const struct tagWND *v5; // rsi
  char v6; // cl
  char v7; // al
  _QWORD *v8; // rbx
  __int64 v9; // rax
  int v10; // edi
  int v11; // r14d
  int v12; // r12d
  int v13; // esi
  int v14; // r15d
  int v15; // r13d
  char v16; // bl
  __int64 UserSessionState; // rax
  __int64 v18; // rcx
  int v19; // edi
  int v20; // ebx
  char v21; // dl
  UINT DpiForSystem; // eax
  UINT v23; // eax
  bool v24; // zf
  int v25; // r14d
  UINT v26; // eax
  __int64 inited; // rax
  __int64 v29; // [rsp+28h] [rbp-120h]
  __int64 v30; // [rsp+30h] [rbp-118h]
  __int64 v31; // [rsp+38h] [rbp-110h]
  __int64 v32; // [rsp+40h] [rbp-108h]
  char v33; // [rsp+B0h] [rbp-98h]
  char v34; // [rsp+C0h] [rbp-88h]
  char v35; // [rsp+C8h] [rbp-80h]
  int v36; // [rsp+CCh] [rbp-7Ch]
  unsigned int v37; // [rsp+D0h] [rbp-78h]
  __int64 v38; // [rsp+D8h] [rbp-70h]
  _QWORD *v39; // [rsp+E0h] [rbp-68h] BYREF
  int v40; // [rsp+E8h] [rbp-60h]
  int v41; // [rsp+ECh] [rbp-5Ch]
  __int128 v42; // [rsp+F0h] [rbp-58h] BYREF
  char v46; // [rsp+170h] [rbp+28h]

  v3 = a3;
  v42 = 0LL;
  v4 = a2;
  v5 = a1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  v35 = v6;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  v46 = v7;
  if ( v6 || v7 )
  {
    v39 = (_QWORD *)((char *)v5 + 40);
    v9 = *((_QWORD *)v5 + 5);
    v10 = *(_DWORD *)(v9 + 116);
    v11 = *(_DWORD *)(v9 + 100);
    v12 = *(_DWORD *)(v9 + 92);
    v13 = *(_DWORD *)(v9 + 96);
    v14 = *(_DWORD *)(v9 + 88);
    v15 = *(_DWORD *)(v9 + 112);
    v16 = *(_BYTE *)(v9 + 16);
    v36 = *(_DWORD *)(v9 + 108);
    v37 = *(_DWORD *)(v9 + 104);
    v38 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(v37, a2);
    v34 = v11 - v12;
    v33 = v11;
    v3 = a3;
    WPP_RECORDER_AND_TRACE_SF_qllldddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v35,
      v46,
      *(void **)(UserSessionState + 56744),
      v29,
      v30,
      v31,
      v32,
      v38,
      (v16 & 4) != 0,
      (v16 & 2) != 0,
      a3,
      v37,
      v36,
      v15,
      v10,
      v15 - v37,
      v10 - v36,
      v14,
      v12,
      v13,
      v33,
      v13 - v14,
      v34);
    v5 = a1;
    v8 = v39;
    v4 = a2;
  }
  else
  {
    v8 = (_QWORD *)((char *)v5 + 40);
  }
  GetRect(v5, (__int64)&v42, 33);
  v18 = *v8;
  if ( (*(_BYTE *)(*v8 + 26LL) & 0x40) != 0 )
  {
    v19 = *(_DWORD *)(v18 + 96) - *(_DWORD *)(v18 + 88) - DWORD2(v42);
    v20 = *(_DWORD *)(v18 + 96) - *(_DWORD *)(v18 + 88) - v42;
  }
  else
  {
    v20 = DWORD2(v42);
    v19 = v42;
  }
  if ( v3 )
  {
    v21 = *(_BYTE *)(v18 + 16) & 2;
    if ( (*(_BYTE *)(v18 + 25) & 0x40) != 0 )
    {
      LODWORD(v39) = v19;
      v40 = v19;
      if ( v21 )
      {
        DpiForSystem = GetDpiForSystem();
        LODWORD(v39) = v19 - GetDpiDependentMetric(0, DpiForSystem);
      }
    }
    else
    {
      LODWORD(v39) = v20;
      v40 = v20;
      if ( v21 )
      {
        v23 = GetDpiForSystem();
        v40 = v20 + GetDpiDependentMetric(0, v23);
      }
    }
    HIDWORD(v39) = DWORD1(v42);
    v41 = HIDWORD(v42);
  }
  else
  {
    v24 = (*(_BYTE *)(v18 + 16) & 4) == 0;
    v25 = HIDWORD(v42);
    HIDWORD(v39) = HIDWORD(v42);
    v41 = HIDWORD(v42);
    if ( !v24 )
    {
      v26 = GetDpiForSystem();
      v41 = v25 + GetDpiDependentMetric(1, v26);
    }
    v3 = a3;
    LODWORD(v39) = v19;
    v40 = v20;
  }
  inited = InitPwSB((__int64 *)v5);
  if ( inited )
  {
    LOBYTE(inited) = CalcSBStuff2(v4, (int *)&v39, (int *)(*((_QWORD *)v5 + 19) + (v3 != 0 ? 20LL : 4LL)), v3);
  }
  return inited;
}
