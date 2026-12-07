/*
 * XREFs of ?_FindExistingCursorIcon@@YAPEAUtagCURSOR@@GPEAU_UNICODE_STRING@@PEAU1@PEAUtagCURSORFIND@@@Z
 * Callers:
 *     NtUserFindExistingCursorIcon
 * Callees:
 *     ?ResStrCmp@@YAHREAU_UNICODE_STRING@@PEAU1@@Z
 */

struct tagCURSOR *__fastcall _FindExistingCursorIcon(
        __int64 a1,
        struct _UNICODE_STRING *a2,
        struct tagCURSOR *a3,
        struct tagCURSORFIND *a4)
{
  __int64 v4; // rbx
  __int16 v8; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 i; // rdi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  int v19; // eax

  v4 = 0LL;
  v8 = a1;
  if ( *((_DWORD *)a4 + 2) && (_WORD)a1 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread )
    {
      v12 = *CurrentThreadWin32Thread;
    }
    else
    {
      v12 = 0LL;
    }
    for ( i = *(_QWORD *)(*(_QWORD *)(v12 + 464) + 736LL); i; i = *(_QWORD *)(i + 32) )
    {
      if ( a3 && (struct tagCURSOR *)i == a3 )
      {
        return a3;
      }
      if ( v8 == *(_WORD *)(i + 72)
        && (*(_DWORD *)(i + 80) & 0x1004) == 4
        && *(_WORD *)(i + 74) == *((_WORD *)a4 + 4)
        && (unsigned int)ResStrCmp(a2, (struct _UNICODE_STRING *)(i + 56)) )
      {
        if ( (*(_DWORD *)(i + 80) & 8) != 0 )
        {
          return (struct tagCURSOR *)i;
        }
        v15 = *((_DWORD *)a4 + 3);
        if ( !v15 || *(_DWORD *)(i + 140) == v15 )
        {
          v11 = *((unsigned int *)a4 + 4);
          if ( !(_DWORD)v11 || *(_DWORD *)(i + 144) >> 1 == (_DWORD)v11 )
          {
            v16 = *((_DWORD *)a4 + 5);
            if ( !v16 || *(_DWORD *)(i + 136) == v16 )
            {
              return (struct tagCURSOR *)i;
            }
          }
        }
      }
    }
    for ( i = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 37464); i; i = *(_QWORD *)(i + 32) )
    {
      if ( a3 && (struct tagCURSOR *)i == a3 )
      {
        return a3;
      }
      if ( v8 == *(_WORD *)(i + 72)
        && (*(_DWORD *)(i + 80) & 0x1004) == 4
        && *(_WORD *)(i + 74) == *((_WORD *)a4 + 4)
        && (unsigned int)ResStrCmp(a2, (struct _UNICODE_STRING *)(i + 56)) )
      {
        if ( (*(_DWORD *)(i + 80) & 8) != 0 )
        {
          return (struct tagCURSOR *)i;
        }
        v17 = *((_DWORD *)a4 + 3);
        if ( !v17 || *(_DWORD *)(i + 140) == v17 )
        {
          v18 = *((_DWORD *)a4 + 4);
          if ( !v18 || *(_DWORD *)(i + 144) >> 1 == v18 )
          {
            v19 = *((_DWORD *)a4 + 5);
            if ( !v19 || *(_DWORD *)(i + 136) == v19 )
            {
              return (struct tagCURSOR *)i;
            }
          }
        }
      }
    }
  }
  return (struct tagCURSOR *)v4;
}
