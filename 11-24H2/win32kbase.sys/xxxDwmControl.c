/*
 * XREFs of xxxDwmControl
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     xxxVideoPortCalloutThread
 * Callees:
 *     PostWinlogonMessage
 */

__int64 __fastcall xxxDwmControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v3; // edi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rdx
  __int64 v9; // rcx

  v2 = (unsigned int)a2;
  v3 = a1;
  v4 = -1073741823;
  if ( (_DWORD)a1 == 1034 )
  {
LABEL_9:
    v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 58040) == 0LL;
LABEL_10:
    if ( v7 )
    {
      return v4;
    }
    goto LABEL_11;
  }
  if ( (_DWORD)a1 != 1035 && (_DWORD)a1 != 1036 )
  {
    if ( (_DWORD)a1 != 1037 )
    {
      if ( (_DWORD)a1 != 1038 )
      {
        return v4;
      }
      goto LABEL_11;
    }
    goto LABEL_9;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 58040) )
  {
    v7 = *(_DWORD *)(W32GetUserSessionState(v6, v5) + 58048) == 0;
    goto LABEL_10;
  }
LABEL_11:
  v4 = PostWinlogonMessage(v3, v2);
  if ( (v4 & 0x80000000) == 0 )
  {
    v9 = v3 - 1034;
    if ( (v9 & 0xFFFFFFFB) == 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v9, v8) + 58048) = 1;
    }
  }
  return v4;
}
