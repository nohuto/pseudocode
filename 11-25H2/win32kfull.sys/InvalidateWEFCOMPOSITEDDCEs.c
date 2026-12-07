/*
 * XREFs of InvalidateWEFCOMPOSITEDDCEs
 * Callers:
 *     xxxSystemTimerProc
 * Callees:
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PostCOMPOSITEDInvalidateAPC@@YAHQEAUtagWND@@PEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     UnionRect
 */

__int64 __fastcall InvalidateWEFCOMPOSITEDDCEs(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *i; // rbx
  __int64 v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  const RECT *Prop; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  bool v15; // al
  struct tagWND *v16; // rcx
  RECT rcSrc2; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 44480);
  for ( i = *(__int64 **)(v6 + 24); ; i = (__int64 *)*i )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 44480) + 24LL;
    if ( i == (__int64 *)v6 )
    {
      break;
    }
    if ( (i[6] & 0x4400800) == 0 )
    {
      if ( i[10] )
      {
        if ( !(unsigned int)GreIsRendering(i[2]) && (i[6] & 0x5000) == 0x5000 )
        {
          v6 = *(_QWORD *)(i[12] + 40);
          if ( (*(_BYTE *)(v6 + 27) & 2) != 0 )
          {
            v10 = i[2];
            rcSrc2 = 0LL;
            if ( (unsigned int)GreGetBounds(v10, (__int64)&rcSrc2, 4LL) )
            {
              v11 = W32GetUserSessionState(v6, v5);
              Prop = (const RECT *)GetProp(i[12], *(unsigned __int16 *)(v11 + 42558), 1u);
              v13 = i[12];
              v14 = *(_QWORD *)(v13 + 40);
              if ( (*(_BYTE *)(v14 + 27) & 0x10) != 0 )
              {
                UnionRect((LPRECT)&Prop[1], Prop + 1, &rcSrc2);
              }
              else
              {
                v15 = IS_USERCRIT_OWNED_EXCLUSIVE(v13, v14);
                v16 = (struct tagWND *)i[12];
                if ( v15 )
                {
                  InvalidateWEFCOMPOSITEDWindow(v16, (__m128i *)&rcSrc2);
                }
                else
                {
                  PostCOMPOSITEDInvalidateAPC(v16, &rcSrc2);
                }
              }
            }
          }
        }
      }
    }
  }
  v8 = W32GetUserSessionState(v6, v5);
  return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v8 + 44480) + 48LL));
}
