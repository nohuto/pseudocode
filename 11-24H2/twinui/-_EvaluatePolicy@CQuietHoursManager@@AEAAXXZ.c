/*
 * XREFs of ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180089C6C
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180089720 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18008999C (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180089B34 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1802CBB00 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1802CBED0 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_EvaluatePolicy(CQuietHoursManager *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  int v9; // ecx

  v2 = *((_DWORD *)this + 47);
  if ( !*((_BYTE *)this + 173) )
  {
    if ( v2 )
    {
      if ( v2 != 2 )
        return;
LABEL_30:
      BiChangeSessionState(10LL);
      *((_DWORD *)this + 47) = 1;
      return;
    }
    goto LABEL_29;
  }
  if ( !v2 )
  {
    v9 = *((_DWORD *)this + 45);
    if ( v9 )
    {
      if ( v9 != 1 )
        return;
      if ( *((_DWORD *)this + 46) != 1 )
      {
        if ( *((_DWORD *)this + 46) != 2 )
          return;
        goto LABEL_12;
      }
    }
LABEL_29:
    BiChangeSessionState(9LL);
    goto LABEL_30;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    if ( *((_DWORD *)this + 45) != 1 )
      return;
    v4 = *((_DWORD *)this + 46);
    if ( !v4 )
    {
LABEL_21:
      v8 = 7LL;
      if ( *((_BYTE *)this + 174) != 1 )
        v8 = 8LL;
      BiChangeSessionState(v8);
      *((_DWORD *)this + 47) = 0;
      return;
    }
    if ( v4 != 2 )
      return;
    v5 = 7LL;
    if ( *((_BYTE *)this + 174) != 1 )
      v5 = 8LL;
    BiChangeSessionState(v5);
LABEL_12:
    BiChangeSessionState(9LL);
    *((_DWORD *)this + 47) = 2;
    return;
  }
  if ( v3 != 1 )
    return;
  v6 = *((_DWORD *)this + 45);
  if ( !v6 )
    goto LABEL_30;
  if ( v6 != 1 )
    return;
  v7 = *((_DWORD *)this + 46);
  if ( !v7 )
    goto LABEL_21;
  if ( v7 == 1 )
    goto LABEL_30;
}
