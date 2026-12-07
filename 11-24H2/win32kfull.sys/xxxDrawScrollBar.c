/*
 * XREFs of xxxDrawScrollBar
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxEnableWndSBArrows
 * Callees:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     __security_check_cookie
 *     CalcSBStuff
 *     GetWndSBDisableFlags
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_ql
 */

void __fastcall xxxDrawScrollBar(struct tagWND *a1, Gre::Base *a2, int a3)
{
  __int64 v6; // rdi
  char v7; // bp
  char v8; // si
  __int64 UserSessionState; // rax
  __m128i *v10; // rbx
  char WndSBDisableFlags; // al
  __int64 v12; // [rsp+28h] [rbp-B0h]
  __int64 v13; // [rsp+38h] [rbp-A0h]
  _BYTE v14[64]; // [rsp+50h] [rbp-88h] BYREF

  memset_0(v14, 0, sizeof(v14));
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      5u,
      v12,
      0x22u,
      v13);
  }
  if ( v6 && a1 == *(struct tagWND **)(v6 + 8) && a3 == ((*(_DWORD *)v6 >> 1) & 1) )
  {
    v10 = *(__m128i **)(v6 + 96);
  }
  else
  {
    v10 = (__m128i *)v14;
  }
  CalcSBStuff(a1, v10->m128i_i32, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64 *)a1, a3);
  xxxDrawSB2(a1, v10, a2, a3, WndSBDisableFlags);
}
