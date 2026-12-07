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
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  const RECT *Prop; // rax
  bool v7; // al
  struct tagWND *v8; // rcx
  RECT rcSrc2; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  rcSrc2 = 0LL;
  result = GreGetBounds(v2, (__int64)&rcSrc2, 4LL);
  if ( result )
  {
    UserSessionState = W32GetUserSessionState(v4);
    Prop = (const RECT *)GetProp(*(_QWORD *)(a1 + 96), *(unsigned __int16 *)(UserSessionState + 42558), 1u);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL) + 27LL) & 0x10) != 0 )
    {
      return UnionRect((LPRECT)&Prop[1], Prop + 1, &rcSrc2);
    }
    else
    {
      v7 = IS_USERCRIT_OWNED_EXCLUSIVE();
      v8 = *(struct tagWND **)(a1 + 96);
      if ( v7 )
      {
        return InvalidateWEFCOMPOSITEDWindow(v8, (__m128i *)&rcSrc2);
      }
      else
      {
        return PostCOMPOSITEDInvalidateAPC(v8, &rcSrc2);
      }
    }
  }
  return result;
}
