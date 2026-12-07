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
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  HDC DCEx; // rbp
  char WndSBDisableFlags; // si
  HBRUSH v10; // rbx
  __int64 v11; // rdi
  HDC v12; // rdx
  __int64 v13; // [rsp+28h] [rbp-A0h]
  __int64 v14; // [rsp+38h] [rbp-90h]
  int v15[16]; // [rsp+50h] [rbp-78h] BYREF

  memset_0(v15, 0, sizeof(v15));
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v6 || v5 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v6,
      v5,
      *(void **)(UserSessionState + 56744),
      5u,
      v13,
      0x1Bu,
      v14);
  }
  DCEx = _GetDCEx((HWND)a1, 0LL, 0x10001u);
  CalcSBStuff(a1, v15, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64 *)a1, a3);
  v10 = (HBRUSH)xxxDefWindowProc(a1, 0x137u, (__int64)DCEx, *(_QWORD *)a1);
  v11 = GreSelectBrush((__int64)DCEx, (__int64)v10);
  DrawThumb2(a1, (struct tagSBCALC *)v15, DCEx, v10, a3, WndSBDisableFlags);
  GreSelectBrush((__int64)DCEx, v11);
  _ReleaseDC((HWND)DCEx, v12);
}
