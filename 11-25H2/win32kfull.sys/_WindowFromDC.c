/*
 * XREFs of _WindowFromDC
 * Callers:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     _ServerFixupMenuDC
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINPAINTCLIPBRD
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowFromDC(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *i; // rbx
  __int64 v10; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v4 = 0LL;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 44480);
  for ( i = *(__int64 **)(v7 + 24); ; i = (__int64 *)*i )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 44480) + 24LL;
    if ( i == (__int64 *)v8 )
    {
      break;
    }
    if ( i[2] == a1 )
    {
      if ( (i[6] & 0x80C01000) == 0x1000 )
      {
        v4 = i[10];
      }
      break;
    }
  }
  v10 = W32GetUserSessionState(v8, v7);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v10 + 44480) + 48LL));
  return v4;
}
