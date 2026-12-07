/*
 * XREFs of ?SetWindowCompositionPartColor@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?SetWindowCompositionInfo@@YAHPEAUtagWND@@PEBUWINDOWCOMPOSITIONINFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SetWindowCompositionPartColor(
        struct tagWND *a1,
        const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *a2)
{
  __int64 v2; // rsi
  int v4; // edi
  unsigned int v6; // ebx
  _OWORD v8[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-28h]

  v2 = *(int *)a2;
  v4 = *((_DWORD *)a2 + 1);
  if ( (unsigned int)v2 > 2 )
  {
    return 3221225485LL;
  }
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      if ( (unsigned int)v2 <= 1 )
      {
        goto LABEL_5;
      }
    }
    else if ( (v4 & 0xFF000000) == 0xFF000000 )
    {
      goto LABEL_5;
    }
    return 3221225485LL;
  }
LABEL_5:
  memset(v8, 0, sizeof(v8));
  v10 = 0LL;
  v6 = -1073741816;
  v9 = 0LL;
  if ( _GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)v8) )
  {
    if ( *((_DWORD *)&v9 + v2 + 1) == v4 )
    {
      return 0;
    }
    else
    {
      *((_DWORD *)&v9 + v2 + 1) = v4;
      if ( (unsigned int)SetWindowCompositionInfo(a1, (const struct WINDOWCOMPOSITIONINFO *)v8) )
      {
        return (unsigned int)_DwmAsyncSetCompositionAttribute((__int64 *)a1, 28, (__int128 *)a2);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return v6;
}
