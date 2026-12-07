/*
 * XREFs of ?GetLastTopMostWindowNoIME@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 * Callees:
 *     _GetDesktopWindow
 */

struct tagWND *__fastcall GetLastTopMostWindowNoIME(struct tagWND *a1)
{
  __int64 DesktopWindow; // rax
  __int64 v3; // rcx
  struct tagWND *v4; // rbp
  struct tagWND *v5; // rdi
  struct tagWND *v6; // rsi
  __int16 *v7; // rbx
  __int16 v8; // bx

  DesktopWindow = GetDesktopWindow((__int64)a1);
  v4 = 0LL;
  if ( !DesktopWindow )
  {
    return 0LL;
  }
  v5 = *(struct tagWND **)(DesktopWindow + 112);
  if ( !v5 )
  {
    return 0LL;
  }
  do
  {
    if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 24LL) & 8) == 0 )
    {
      break;
    }
    v6 = v5;
    v7 = *(__int16 **)(*((_QWORD *)v5 + 17) + 8LL);
    if ( (v7[5] & 1) == 0 )
    {
      v8 = *v7;
      v3 = *(_QWORD *)(W32GetUserSessionState(v3) + 21056);
      if ( v8 != *(_WORD *)(v3 + 898) )
      {
        continue;
      }
    }
    while ( v6 )
    {
      if ( a1 == v6 )
      {
        goto LABEL_7;
      }
      v6 = (struct tagWND *)*((_QWORD *)v6 + 15);
    }
    v4 = v5;
LABEL_7:
    v5 = (struct tagWND *)*((_QWORD *)v5 + 11);
  }
  while ( v5 );
  return v4;
}
