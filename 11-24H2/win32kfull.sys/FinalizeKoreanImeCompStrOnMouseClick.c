/*
 * XREFs of ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 * Callers:
 *     EditionFinalizeKoreanImeCompStrOnMouseClick
 * Callees:
 *     _PostMessage
 *     GetAppImeCompatFlags
 *     PostInputMessage
 */

void __fastcall FinalizeKoreanImeCompStrOnMouseClick(struct tagWND *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  struct tagWND *v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // [rsp+90h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v6 = 0LL;
  if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 20064) + 128LL)
    && (GetAppImeCompatFlags((struct tagTHREADINFO *)v1, v2) & 0x400000) == 0 )
  {
    if ( *(_WORD *)(v1 + 680) <= 0x400u )
    {
      SetSystemInputSource((__int64)&v6);
      UserSessionState = W32GetUserSessionState(v4);
      PostInputMessage(
        *(struct tagQ **)(UserSessionState + 20064),
        0LL,
        0,
        257LL,
        229LL,
        0,
        0LL,
        0LL,
        0,
        (ULONG *)&v6,
        0LL,
        0LL,
        0,
        0,
        0LL,
        -1LL);
    }
    else
    {
      v3 = *(struct tagWND **)(v1 + 832);
      if ( v3 )
      {
        if ( *(char *)(*((_QWORD *)v3 + 5) + 20LL) >= 0 )
        {
          PostMessage(v3, 0x287u, 32LL, 0LL);
        }
      }
    }
  }
}
