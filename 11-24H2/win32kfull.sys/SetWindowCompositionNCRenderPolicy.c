/*
 * XREFs of ?SetWindowCompositionNCRenderPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?SetWindowCompositionInfo@@YAHPEAUtagWND@@PEBUWINDOWCOMPOSITIONINFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SetWindowCompositionNCRenderPolicy(
        struct tagWND *a1,
        const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *a2)
{
  unsigned int v4; // ebx
  _OWORD v6[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  v4 = -1073741816;
  v7 = 0LL;
  if ( _GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)v6) )
  {
    if ( DWORD1(v6[0]) == *(_DWORD *)a2 )
    {
      return 0;
    }
    else
    {
      DWORD1(v6[0]) = *(_DWORD *)a2;
      if ( (unsigned int)SetWindowCompositionInfo(a1, (const struct WINDOWCOMPOSITIONINFO *)v6) )
      {
        return (unsigned int)_DwmAsyncSetCompositionAttribute((__int64 *)a1, 2, (__int128 *)a2);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return v4;
}
