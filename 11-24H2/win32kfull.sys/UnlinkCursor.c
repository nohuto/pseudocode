/*
 * XREFs of ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 * Callers:
 *     ?DestroyEmptyCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ZombieCursor
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall UnlinkCursor(struct tagCURSOR *a1)
{
  __int64 v1; // rdx
  int v2; // edi
  int v4; // ebx
  struct tagCURSOR **i; // rdx
  struct tagCURSOR *v6; // rax
  __int64 UserSessionState; // rdi
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  unsigned __int64 j; // rax
  __int64 v14; // rdx

  v1 = *((_QWORD *)a1 + 3);
  v2 = 0;
  if ( !v1 )
  {
    goto LABEL_11;
  }
  v4 = 0;
  while ( 2 )
  {
    for ( i = (struct tagCURSOR **)(v1 + 736); ; i = (struct tagCURSOR **)(W32GetUserSessionState(a1) + 37464) )
    {
      while ( 1 )
      {
        v6 = *i;
        if ( !*i )
        {
          break;
        }
        if ( v6 == a1 )
        {
          *i = (struct tagCURSOR *)*((_QWORD *)a1 + 4);
LABEL_8:
          *((_QWORD *)a1 + 4) = 0LL;
          *((_DWORD *)a1 + 20) &= ~0x100u;
          return;
        }
        i = (struct tagCURSOR **)((char *)v6 + 32);
      }
      if ( v4 )
      {
        break;
      }
LABEL_11:
      v4 = 1;
    }
    if ( !v2 )
    {
      v2 = 1;
      v1 = *((_QWORD *)PtiCurrent((__int64)a1, (__int64)i) + 58);
      continue;
    }
    break;
  }
  UserSessionState = W32GetUserSessionState(a1);
  v8 = *(_QWORD *)(UserSessionState + 21072);
  v10 = v8 + 32LL * *(unsigned int *)(W32GetUserSessionState(v9) + 21000);
  v12 = *(_QWORD **)(W32GetUserSessionState(v11) + 21016);
  for ( j = *(_QWORD *)(UserSessionState + 21072); j <= v10; j += 32LL )
  {
    if ( *(_BYTE *)(j + 24) == 3 )
    {
      if ( *(struct tagCURSOR **)(*v12 + 32LL) == a1 )
      {
        *(_QWORD *)(*v12 + 32LL) = *((_QWORD *)a1 + 4);
        goto LABEL_8;
      }
      v14 = v12[1];
      if ( v14 && *(struct tagCURSOR **)(v14 + 736) == a1 )
      {
        *(_QWORD *)(v14 + 736) = *((_QWORD *)a1 + 4);
        goto LABEL_8;
      }
    }
    v12 += 5;
  }
}
