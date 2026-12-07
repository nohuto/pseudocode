/*
 * XREFs of ?_FindWindowEx@@YAPEAUtagWND@@PEAU1@0GPEBG@Z
 * Callers:
 *     NtUserFindWindowEx
 * Callees:
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 */

struct tagWND *__fastcall _FindWindowEx(struct tagWND *a1, __int64 a2, __int16 a3, const unsigned __int16 *a4)
{
  bool v4; // di
  struct tagWND *v7; // rsi
  struct tagWND *v8; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *i; // rbx
  __int64 v14; // r15
  __int64 v15; // rcx
  __int16 v16; // ax
  bool v17; // zf
  const wchar_t *v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax

  v4 = 0;
  v7 = (struct tagWND *)a2;
  v8 = a1;
  if ( !a1 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(0LL, a2);
    if ( CurrentThreadWin32Thread )
    {
      v10 = *CurrentThreadWin32Thread;
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 512);
        if ( v11 )
        {
          v8 = *(struct tagWND **)(v11 + 24);
        }
      }
    }
    v4 = v7 == 0LL;
  }
  if ( !v7 )
  {
    goto LABEL_11;
  }
  if ( *((struct tagWND **)v7 + 13) != v8 )
  {
    return 0LL;
  }
  for ( i = (_QWORD *)*((_QWORD *)v7 + 11); ; i = (_QWORD *)*((_QWORD *)v8 + 14) )
  {
    v14 = 0LL;
    while ( i )
    {
      if ( (unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline()
        && *(_DWORD *)(W32GetUserSessionState(v15, a2) + 20312) )
      {
        if ( a3 )
        {
          a2 = 0x8000LL;
          if ( a3 != -32765 )
          {
            LOWORD(a2) = a3;
          }
          a1 = *(struct tagWND **)(i[17] + 8LL);
          v16 = *((_WORD *)a1 + 1);
          if ( v16 == -32765 )
          {
            v16 = 0x8000;
          }
          v17 = (_WORD)a2 == (unsigned __int16)v16;
LABEL_23:
          if ( !v17 )
          {
            goto LABEL_29;
          }
        }
      }
      else if ( a3 )
      {
        a1 = *(struct tagWND **)(i[17] + 8LL);
        v17 = a3 == *((_WORD *)a1 + 1);
        goto LABEL_23;
      }
      if ( !a4 )
      {
        return (struct tagWND *)i;
      }
      v18 = *(_DWORD *)(i[5] + 184LL) ? (const wchar_t *)i[23] : szNull;
      if ( !_wcsicmp(a4, v18) )
      {
        return (struct tagWND *)i;
      }
LABEL_29:
      i = (_QWORD *)i[11];
    }
    if ( !v4 )
    {
      break;
    }
    v4 = 0;
    v8 = 0LL;
    v19 = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    if ( v19 )
    {
      v20 = *v19;
      if ( v20 )
      {
        v21 = *(_QWORD *)(v20 + 496);
        if ( v21 )
        {
          v8 = *(struct tagWND **)(v21 + 112);
        }
      }
    }
LABEL_11:
    ;
  }
  return (struct tagWND *)v14;
}
