/*
 * XREFs of ?xxxInternalKeyEventDirect@@YA_NEGKK_K@Z
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     ?InjectInput@Keyboard@InputTraceLogging@@SAXW4InjectionSource@12@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 */

char __fastcall xxxInternalKeyEventDirect(__int64 a1, __int64 a2, char a3, int a4, unsigned __int64 a5)
{
  __int16 v6; // r15
  unsigned __int8 v8; // bl
  struct tagTHREADINFO *v9; // r13
  __int64 v10; // rdx
  int v11; // r14d
  __int64 v12; // rcx
  __int16 v13; // ax
  _BYTE *i; // rax
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  __int64 v17; // r8
  __int128 v19; // [rsp+48h] [rbp-28h] BYREF
  __int128 v20; // [rsp+58h] [rbp-18h]

  v6 = a2;
  v8 = a1;
  v9 = PtiCurrent(a1, a2);
  v20 = 0LL;
  InputTraceLogging::Keyboard::InjectInput();
  v19 = (unsigned __int8)v6;
  if ( (a3 & 8) != 0 )
  {
    v11 = a3 & 1;
    LOBYTE(v10) = v11 != 0 ? 0xE0 : 0;
    v8 = VKFromVSC((__int64)&v19, v10);
    v12 = v8;
    WORD1(v19) = v8;
  }
  else
  {
    switch ( v8 )
    {
      case 0x10u:
        v8 = ((v6 & 0x7F) == 54) - 96;
        break;
      case 0x11u:
        v8 = ((a3 & 1) != 0) - 94;
        break;
      case 0x12u:
        v8 = ((a3 & 1) != 0) - 92;
        break;
    }
    v12 = v8;
    LOWORD(v12) = v8 | 0x2000;
    WORD1(v19) = v12;
    v11 = a3 & 1;
  }
  if ( v8 == 0xA1 )
  {
    LOWORD(v12) = v12 | 0x100;
    WORD1(v19) = v12;
  }
  if ( (a3 & 2) != 0 )
  {
    LOWORD(v12) = v12 | 0x8000;
    WORD1(v19) = v12;
  }
  if ( (a3 & 4) != 0 )
  {
    v13 = 4096;
    LOWORD(v19) = v6;
LABEL_25:
    LOWORD(v12) = v13 | v12;
    goto LABEL_26;
  }
  if ( v11 )
  {
    LOWORD(v12) = v12 | 0x100;
LABEL_26:
    WORD1(v19) = v12;
    goto LABEL_27;
  }
  if ( (unsigned __int8)(v8 - 96) <= 9u || v8 == 110 )
  {
LABEL_24:
    v13 = 2048;
    goto LABEL_25;
  }
  for ( i = (_BYTE *)ausNumPadCvt; *(_WORD *)i; i += 2 )
  {
    if ( v8 == *i )
    {
      goto LABEL_24;
    }
  }
LABEL_27:
  WORD1(v20) = (unsigned __int8)v6;
  WORD2(v20) = (a3 & 2) != 0;
  if ( v11 )
  {
    WORD2(v20) = ((a3 & 2) != 0) | 2;
  }
  LOWORD(v20) = -2;
  DWORD2(v20) = a5;
  WORD3(v20) = 0;
  v15 = *((_QWORD *)v9 + 58);
  UserSessionState = W32GetUserSessionState(v12);
  LOBYTE(v17) = 1;
  *(_QWORD *)(UserSessionState + 20008) = v15;
  DWORD1(v19) = a4;
  xxxProcessKeyEvent((__int64)&v19, a5, v17, 0LL, 0LL, 0LL, -1LL);
  return 1;
}
