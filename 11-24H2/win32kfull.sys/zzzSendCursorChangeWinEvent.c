/*
 * XREFs of ?zzzSendCursorChangeWinEvent@@YAXPEAUtagCURSOR@@0@Z
 * Callers:
 *     zzzUpdateCursorImage
 * Callees:
 *     xxxWindowEvent
 */

void __fastcall zzzSendCursorChangeWinEvent(struct tagCURSOR *a1, struct tagCURSOR *a2)
{
  char v4; // si
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  char v7; // dl
  __int64 v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // edx

  v4 = a2 != 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v7 = a1 != 0LL;
  v8 = *(_QWORD *)(UserSessionState + 20328);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 48);
    v6 = v9;
    LODWORD(v6) = v9 | 0x800;
    if ( !a2 )
    {
      v6 = *(_DWORD *)(v8 + 48) & 0xFFFFF7FF;
    }
    v7 = (v9 & 0x800) != 0;
    *(_DWORD *)(v8 + 48) = v6 & 0xFFFFEFFF;
    if ( (v6 & 0x1000) != 0 )
    {
      goto LABEL_8;
    }
  }
  if ( v4 != v7 )
  {
LABEL_8:
    v10 = 32771 - (a2 != 0LL);
  }
  else
  {
    if ( a2 == a1 )
    {
      return;
    }
    v10 = 32780;
  }
  v11 = W32GetUserSessionState(v6);
  v12 = 3;
  if ( !*(_DWORD *)(v11 + 58088) )
  {
    v12 = 1;
  }
  xxxWindowEvent(v10, 0LL, -9, 0, v12);
}
