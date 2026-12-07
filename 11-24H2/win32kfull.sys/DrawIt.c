/*
 * XREFs of ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 * Callers:
 *     DrawFrameControl
 * Callees:
 *     GreExtTextOutW
 *     GreSetTextColor
 */

__int64 __fastcall DrawIt(Gre::Base *a1, struct tagRECT *a2, __int16 a3, __int16 a4)
{
  LONG top; // r11d
  int v7; // eax
  __int64 v8; // rcx
  int v9; // r9d
  int v10; // r15d
  unsigned int v11; // ebp
  int v12; // r12d
  __int64 v13; // rcx
  int v14; // edx
  unsigned int v15; // esi
  int v16; // r14d
  int v17; // ebp
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // [rsp+88h] [rbp+20h] BYREF

  LOWORD(v21) = a4;
  top = a2->top;
  v7 = a2->right - a2->left;
  v8 = (unsigned int)v7;
  v9 = a2->bottom - top;
  if ( v7 >= v9 )
  {
    v8 = (unsigned int)v9;
  }
  v10 = (v7 - (int)v8) / 2 + a2->left;
  v11 = (v9 - (int)v8) / 2 + top;
  v12 = a3 & 0x100;
  if ( (a3 & 0x100) != 0 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 4648LL);
  }
  else
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
    if ( (a3 & 0x1000) != 0 )
    {
      v14 = *(_DWORD *)(v13 + 4672);
    }
    else
    {
      v14 = *(_DWORD *)(v13 + 4640);
    }
  }
  v15 = v11 + 1;
  v16 = GreSetTextColor(a1, v14);
  if ( (a3 & 0x300) == 0 )
  {
    v15 = v11;
  }
  v17 = v10 + 1;
  if ( (a3 & 0x300) == 0 )
  {
    v17 = v10;
  }
  GreExtTextOutW((__int64)a1, v17, v15, 0, 0LL, (unsigned __int16 *)&v21, 1u);
  if ( v12 )
  {
    UserSessionState = W32GetUserSessionState(v18);
    GreSetTextColor(a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4632LL));
    GreExtTextOutW((__int64)a1, v17 - 1, v15 - 1, 0, 0LL, (unsigned __int16 *)&v21, 1u);
  }
  GreSetTextColor(a1, v16);
  return 1LL;
}
