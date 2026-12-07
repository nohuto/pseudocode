/*
 * XREFs of ?SessionInitialize@DesktopRecalc@@YAXXZ
 * Callers:
 *     EditionUserInitialize
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_ds
 */

void __fastcall DesktopRecalc::SessionInitialize(DesktopRecalc *this)
{
  char v1; // si
  __int64 v2; // rcx
  __int64 UserSessionState; // rdi
  bool v4; // r14
  WPP_TRACE_CONTROL_BLOCK **v5; // rcx
  char v6; // bp
  char v7; // bl
  void *v8; // r9
  const char *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v11) = 0;
  v1 = 1;
  v15 = 0;
  FastGetProfileIntFromID(0LL, 39LL, 616LL, 1LL, (__int64)&v15, v11);
  UserSessionState = W32GetUserSessionState(v2);
  v4 = v15 != 0;
  *(_BYTE *)(UserSessionState + 58756) = v15 != 0;
  v5 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v5 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v5 & 0x40) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v1 = 0;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = v15;
    v8 = *(void **)(W32GetUserSessionState(v5) + 56744);
    v9 = "ENABLED";
    if ( !v4 )
    {
      v9 = "DISABLED";
    }
    WPP_RECORDER_AND_TRACE_SF_ds(WPP_GLOBAL_Control->Logger, v1, v6, v8, v10, v12, v13, v14, v7, v9);
  }
  *(_QWORD *)(UserSessionState + 58760) = 0LL;
  *(_DWORD *)(UserSessionState + 58768) = 0;
  *(_DWORD *)(UserSessionState + 58728) = 5000;
  *(_BYTE *)(UserSessionState + 58757) = 0;
  *(_BYTE *)(UserSessionState + 58772) = 0;
}
