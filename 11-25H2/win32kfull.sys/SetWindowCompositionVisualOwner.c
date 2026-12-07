/*
 * XREFs of ?SetWindowCompositionVisualOwner@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?SetWindowCompositionInfo@@YAHPEAUtagWND@@PEBUWINDOWCOMPOSITIONINFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SetWindowCompositionVisualOwner(
        struct tagWND *a1,
        const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *a2)
{
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  v4 = -1073741816;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( _GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)&v6) )
  {
    if ( *((_QWORD *)&v7 + 1) == *(_QWORD *)a2 )
    {
      return 0;
    }
    else
    {
      *((_QWORD *)&v7 + 1) = *(_QWORD *)a2;
      if ( (unsigned int)SetWindowCompositionInfo(a1, (const struct WINDOWCOMPOSITIONINFO *)&v6) )
      {
        return (unsigned int)_DwmAsyncSetCompositionAttribute((__int64 *)a1, 22, (__int128 *)a2);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return v4;
}
