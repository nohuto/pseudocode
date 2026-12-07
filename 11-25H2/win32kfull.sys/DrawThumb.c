/*
 * XREFs of ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 * Callers:
 *     xxxEndScroll
 *     xxxSetScrollBar
 * Callees:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     __security_check_cookie
 *     CalcSBStuff
 *     GetWndSBDisableFlags
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_ql
 *     xxxDefWindowProc
 */

void __fastcall DrawThumb(struct tagWND *a1, struct tagSBCALC *a2, int a3)
{
  __int64 v5; // rdx
  char v6; // di
  char v7; // si
  __int64 UserSessionState; // rax
  HDC DCEx; // rbp
  char WndSBDisableFlags; // si
  HBRUSH v11; // rbx
  __int64 v12; // rdi
  HDC v13; // rdx
  __int64 v14; // [rsp+28h] [rbp-A0h]
  __int64 v15; // [rsp+38h] [rbp-90h]
  int v16[16]; // [rsp+50h] [rbp-78h] BYREF

  memset_0(v16, 0, sizeof(v16));
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v7 || v6 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v7,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      v14,
      0x1Bu,
      v15);
  }
  DCEx = _GetDCEx((HWND)a1, 0LL, 0x10001u);
  CalcSBStuff(a1, v16, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64 *)a1, a3);
  v11 = (HBRUSH)xxxDefWindowProc(a1, 0x137u, (__int64)DCEx, *(_QWORD *)a1);
  v12 = GreSelectBrush((__int64)DCEx, (__int64)v11);
  DrawThumb2(a1, (struct tagSBCALC *)v16, DCEx, v11, a3, WndSBDisableFlags);
  GreSelectBrush((__int64)DCEx, v12);
  _ReleaseDC((HWND)DCEx, v13);
}
