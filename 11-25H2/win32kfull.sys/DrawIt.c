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
  int v10; // r9d
  int v11; // r15d
  __int64 v12; // rdx
  unsigned int v13; // ebp
  int v14; // r12d
  __int64 v15; // rcx
  int v16; // edx
  unsigned int v17; // esi
  int v18; // r14d
  int v19; // ebp
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  LOWORD(v24) = a4;
  top = a2->top;
  v7 = a2->right - a2->left;
  v8 = (unsigned int)v7;
  v9 = a2->bottom - top;
  if ( v7 >= v9 )
  {
    v8 = (unsigned int)v9;
  }
  v10 = v9 - v8;
  v11 = (v7 - (int)v8) / 2 + a2->left;
  v12 = (unsigned int)(v10 >> 31);
  LODWORD(v12) = v10 % 2;
  v13 = v10 / 2 + top;
  v14 = a3 & 0x100;
  if ( (a3 & 0x100) != 0 )
  {
    v16 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v12) + 21056) + 4648LL);
  }
  else
  {
    v15 = *(_QWORD *)(W32GetUserSessionState(v8, v12) + 21056);
    if ( (a3 & 0x1000) != 0 )
    {
      v16 = *(_DWORD *)(v15 + 4672);
    }
    else
    {
      v16 = *(_DWORD *)(v15 + 4640);
    }
  }
  v17 = v13 + 1;
  v18 = GreSetTextColor(a1, v16);
  if ( (a3 & 0x300) == 0 )
  {
    v17 = v13;
  }
  v19 = v11 + 1;
  if ( (a3 & 0x300) == 0 )
  {
    v19 = v11;
  }
  GreExtTextOutW((__int64)a1, v19, v17, 0, 0LL, (unsigned __int16 *)&v24, 1u);
  if ( v14 )
  {
    UserSessionState = W32GetUserSessionState(v21, v20);
    GreSetTextColor(a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4632LL));
    GreExtTextOutW((__int64)a1, v19 - 1, v17 - 1, 0, 0LL, (unsigned __int16 *)&v24, 1u);
  }
  GreSetTextColor(a1, v18);
  return 1LL;
}
