/*
 * XREFs of ?xxxInternalKeyEventDirect@@YA_NEGKK_K@Z
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     ?InjectInput@Keyboard@InputTraceLogging@@SAXW4InjectionSource@12@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 */

char __fastcall xxxInternalKeyEventDirect(unsigned __int8 a1, __int16 a2, char a3, int a4, unsigned __int64 a5)
{
  struct tagTHREADINFO *v9; // r13
  __int64 v10; // rdx
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int16 v14; // ax
  _BYTE *i; // rax
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  __int64 v18; // r8
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h]

  v9 = PtiCurrent();
  v21 = 0LL;
  InputTraceLogging::Keyboard::InjectInput();
  v20 = (unsigned __int8)a2;
  if ( (a3 & 8) != 0 )
  {
    v11 = a3 & 1;
    LOBYTE(v10) = v11 != 0 ? 0xE0 : 0;
    a1 = VKFromVSC((__int64)&v20, v10);
    v12 = a1;
    WORD1(v20) = a1;
  }
  else
  {
    switch ( a1 )
    {
      case 0x10u:
        a1 = ((a2 & 0x7F) == 54) - 96;
        break;
      case 0x11u:
        a1 = ((a3 & 1) != 0) - 94;
        break;
      case 0x12u:
        a1 = ((a3 & 1) != 0) - 92;
        break;
    }
    v12 = a1;
    LOWORD(v12) = a1 | 0x2000;
    WORD1(v20) = v12;
    v11 = a3 & 1;
  }
  if ( a1 == 0xA1 )
  {
    LOWORD(v12) = v12 | 0x100;
    WORD1(v20) = v12;
  }
  v13 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    LOWORD(v12) = v12 | 0x8000;
    WORD1(v20) = v12;
  }
  if ( (a3 & 4) != 0 )
  {
    v14 = 4096;
    LOWORD(v20) = a2;
LABEL_25:
    LOWORD(v12) = v14 | v12;
    goto LABEL_26;
  }
  if ( v11 )
  {
    LOWORD(v12) = v12 | 0x100;
LABEL_26:
    WORD1(v20) = v12;
    goto LABEL_27;
  }
  if ( (unsigned __int8)(a1 - 96) <= 9u || a1 == 110 )
  {
LABEL_24:
    v14 = 2048;
    goto LABEL_25;
  }
  for ( i = (_BYTE *)ausNumPadCvt; *(_WORD *)i; i += 2 )
  {
    if ( a1 == *i )
    {
      goto LABEL_24;
    }
  }
LABEL_27:
  WORD1(v21) = (unsigned __int8)a2;
  WORD2(v21) = (_DWORD)v13 != 0;
  if ( v11 )
  {
    WORD2(v21) = ((_DWORD)v13 != 0) | 2;
  }
  LOWORD(v21) = -2;
  DWORD2(v21) = a5;
  WORD3(v21) = 0;
  v16 = *((_QWORD *)v9 + 58);
  UserSessionState = W32GetUserSessionState(v12, v13);
  LOBYTE(v18) = 1;
  *(_QWORD *)(UserSessionState + 20008) = v16;
  DWORD1(v20) = a4;
  xxxProcessKeyEvent((__int64)&v20, a5, v18, 0LL, 0LL, 0LL, -1LL);
  return 1;
}
