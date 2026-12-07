/*
 * XREFs of ?Get@CContentRects@@AEAA_NIPEAUtagRECT@@PEAI@Z
 * Callers:
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

char __fastcall CContentRects::Get(CContentRects *this, __int64 a2, struct tagRECT *a3, unsigned int *a4)
{
  int v5; // esi
  unsigned int v6; // r14d
  char v8; // bl
  char v9; // di
  __int64 v10; // rax
  char v12; // si
  char v13; // bp
  __int64 UserSessionState; // rax

  *a4 = *((_DWORD *)this + 20);
  v5 = a2;
  v6 = *((_DWORD *)this + 20);
  if ( (unsigned int)a2 >= v6 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 56728),
        4u,
        2u,
        0xCu,
        &WPP_4d552ac7fe0e36d399e48fd58d7f07e5_Traceguids,
        v6);
    }
    memmove(a3, (char *)this + 16, 16LL * *((unsigned int *)this + 20));
    return 1;
  }
  else
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 56728),
        2u,
        2u,
        0xBu,
        &WPP_4d552ac7fe0e36d399e48fd58d7f07e5_Traceguids,
        v5,
        v6);
    }
    return 0;
  }
}
