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

__int64 __fastcall InvalidateWEFCOMPOSITEDDCEs(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 *i; // rbx
  __int64 v5; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  const RECT *Prop; // rax
  bool v10; // al
  struct tagWND *v11; // rcx
  RECT rcSrc2; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v3 = *(_QWORD *)(W32GetUserSessionState(v2) + 44480);
  for ( i = *(__int64 **)(v3 + 24); ; i = (__int64 *)*i )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v3) + 44480) + 24LL;
    if ( i == (__int64 *)v3 )
    {
      break;
    }
    if ( (i[6] & 0x4400800) == 0 )
    {
      if ( i[10] )
      {
        if ( !(unsigned int)GreIsRendering(i[2]) && (i[6] & 0x5000) == 0x5000 )
        {
          v3 = *(_QWORD *)(i[12] + 40);
          if ( (*(_BYTE *)(v3 + 27) & 2) != 0 )
          {
            v7 = i[2];
            rcSrc2 = 0LL;
            if ( (unsigned int)GreGetBounds(v7, (__int64)&rcSrc2, 4LL) )
            {
              v8 = W32GetUserSessionState(v3);
              Prop = (const RECT *)GetProp(i[12], *(unsigned __int16 *)(v8 + 42558), 1u);
              if ( (*(_BYTE *)(*(_QWORD *)(i[12] + 40) + 27LL) & 0x10) != 0 )
              {
                UnionRect((LPRECT)&Prop[1], Prop + 1, &rcSrc2);
              }
              else
              {
                v10 = IS_USERCRIT_OWNED_EXCLUSIVE();
                v11 = (struct tagWND *)i[12];
                if ( v10 )
                {
                  InvalidateWEFCOMPOSITEDWindow(v11, (__m128i *)&rcSrc2);
                }
                else
                {
                  PostCOMPOSITEDInvalidateAPC(v11, &rcSrc2);
                }
              }
            }
          }
        }
      }
    }
  }
  v5 = W32GetUserSessionState(v3);
  return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v5 + 44480) + 48LL));
}
