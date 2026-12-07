/*
 * XREFs of GetTopMostInsertAfter
 * Callers:
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 */

_QWORD *__fastcall GetTopMostInsertAfter(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rbx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 DesktopWindow; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *i; // rdx

  UserSessionState = W32GetUserSessionState(a1);
  v4 = *(_QWORD *)(a1 + 40);
  v5 = UserSessionState;
  if ( (*(_WORD *)(v4 + 42) & 0x2FFF) != 0x29C )
  {
    v6 = PtiCurrent(v3, v4);
    if ( v6 != *(struct tagTHREADINFO **)(v5 + 20256) )
    {
      v7 = *((_QWORD *)v6 + 58);
      if ( (*(_DWORD *)(v7 + 12) & 0x200000) == 0 )
      {
        v8 = *((_QWORD *)v6 + 62);
        if ( v8 != *(_QWORD *)(W32GetUserSessionState(v7) + 50488) && v8 == *(_QWORD *)(*(_QWORD *)(v5 + 20256) + 496LL) )
        {
          DesktopWindow = GetDesktopWindow(a1);
          if ( DesktopWindow == v10 )
          {
            for ( i = *(_QWORD **)(v10 + 112); i && (*(_BYTE *)(i[5] + 24LL) & 8) != 0; i = (_QWORD *)i[11] )
            {
              if ( v11 == i[2] )
              {
                return i;
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
