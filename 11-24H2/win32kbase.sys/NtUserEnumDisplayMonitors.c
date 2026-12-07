/*
 * XREFs of NtUserEnumDisplayMonitors
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     EtwTraceEnumDisplayMonitors
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxEnumDisplayMonitors
 */

BOOL NtUserEnumDisplayMonitors(HDC hdc, LPCRECT lprcClip, MONITORENUMPROC lpfnEnum, LPARAM dwData)
{
  LONG *p_left; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // [rsp+48h] [rbp-50h] BYREF
  __int128 v19; // [rsp+58h] [rbp-40h] BYREF

  p_left = &lprcClip->left;
  v19 = 0LL;
  EtwTraceEnumDisplayMonitors(hdc != 0LL, lprcClip != 0LL);
  EnterLeaveCritShared::EnterLeaveCritShared(&v18, 1LL, v8);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v9) + 32) )
  {
    if ( p_left )
    {
      if ( (unsigned __int64)p_left >= MmUserProbeAddress )
      {
        p_left = (LONG *)MmUserProbeAddress;
      }
      v19 = *(_OWORD *)p_left;
      p_left = (LONG *)&v19;
    }
    v13 = xxxEnumDisplayMonitors(
            hdc,
            p_left,
            (__int64 (__fastcall *)(struct tagMONITOR *, __int64, struct tagRECT *, __int64))lpfnEnum,
            dwData,
            0);
    UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
    return v13;
  }
  else
  {
    UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
    return 0;
  }
}
