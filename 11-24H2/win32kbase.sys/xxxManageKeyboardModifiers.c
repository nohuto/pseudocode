/*
 * XREFs of ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 * Callers:
 *     xxxChangeForegroundKeyboardTable
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxAdjustPushStateForKL@@YAXPEAUtagTHREADINFO@@PEAEPEAUtagKL@@22@Z
 *     __security_check_cookie
 *     xxxKeyEventEx
 */

void __fastcall xxxManageKeyboardModifiers(struct tagKL *a1, struct tagKL *a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int8 v16[16]; // [rsp+60h] [rbp-48h] BYREF
  __int128 v17; // [rsp+70h] [rbp-38h]

  v4 = PtiCurrent();
  v7 = 0LL;
  v8 = v4;
  if ( *((_QWORD *)v4 + 59) )
  {
    if ( a1 )
    {
      *(_OWORD *)v16 = 0LL;
      v17 = 0LL;
      xxxAdjustPushStateForKL(v4, v16, a1, a1, a2);
      xxxAdjustPushStateForKL(v8, v16, a2, a1, a2);
      v10 = *((_QWORD *)a1 + 6);
      if ( v10 )
      {
        v11 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 80LL);
        if ( (v11 & 1) != 0 && (*(_BYTE *)(W32GetUserSessionState(v11, v9) + 15424) & 4) == 0 )
        {
          xxxKeyEventEx(0x80A2u, 0x21Du, 0, 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
        }
      }
    }
    else
    {
      do
      {
        *(_BYTE *)(*((_QWORD *)v8 + 59) + v7 + 344) &= 0xAAu;
        UserSessionState = W32GetUserSessionState(v6, v5);
        *(_BYTE *)(UserSessionState + v7 + 15356) &= 0xAAu;
        v15 = W32GetUserSessionState(v14, v13);
        *(_BYTE *)(v15 + v7++ + 15420) &= 0xAAu;
      }
      while ( v7 < 64 );
    }
  }
}
