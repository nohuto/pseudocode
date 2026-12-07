/*
 * XREFs of FlushWEFCOMPOSITEDDCEBounds
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PostCOMPOSITEDInvalidateAPC@@YAHQEAUtagWND@@PEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     UnionRect
 */

int __fastcall FlushWEFCOMPOSITEDDCEBounds(__int64 a1)
{
  __int64 v2; // rcx
  int result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  const RECT *Prop; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  bool v10; // al
  struct tagWND *v11; // rcx
  RECT rcSrc2; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  rcSrc2 = 0LL;
  result = GreGetBounds(v2, (__int64)&rcSrc2, 4LL);
  if ( result )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    Prop = (const RECT *)GetProp(*(_QWORD *)(a1 + 96), *(unsigned __int16 *)(UserSessionState + 42558), 1u);
    v8 = *(_QWORD *)(a1 + 96);
    v9 = *(_QWORD *)(v8 + 40);
    if ( (*(_BYTE *)(v9 + 27) & 0x10) != 0 )
    {
      return UnionRect((LPRECT)&Prop[1], Prop + 1, &rcSrc2);
    }
    else
    {
      v10 = IS_USERCRIT_OWNED_EXCLUSIVE(v8, v9);
      v11 = *(struct tagWND **)(a1 + 96);
      if ( v10 )
      {
        return InvalidateWEFCOMPOSITEDWindow(v11, (__m128i *)&rcSrc2);
      }
      else
      {
        return PostCOMPOSITEDInvalidateAPC(v11, &rcSrc2);
      }
    }
  }
  return result;
}
