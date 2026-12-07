/*
 * XREFs of EditionStopSonar
 * Callers:
 *     <none>
 * Callees:
 *     ?TryStopFindMyMouseOneShot@@YAXXZ
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     StopSonar
 */

_DWORD *EditionStopSonar()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _DWORD *result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
  {
    result = (_DWORD *)UPDWORDPointer(8248LL);
    if ( (*result & 0x10) == 0 )
    {
      return result;
    }
    EnterCrit(1LL, 0LL);
    v4 = *(unsigned int *)UPDWORDPointer(8248LL);
    if ( (v4 & 0x10) == 0 )
    {
      return (_DWORD *)UserSessionSwitchLeaveCrit(v4, v3);
    }
    TryStopFindMyMouseOneShot();
    goto LABEL_10;
  }
  result = (_DWORD *)W32GetUserSessionState(v1, v0);
  if ( (result[13589] & 0x4000) != 0 )
  {
    result = (_DWORD *)W32GetUserSessionState(v8, v7);
    if ( (result[11056] & 0x80u) != 0 )
    {
      EnterCrit(1LL, 0LL);
      if ( (*(_DWORD *)(W32GetUserSessionState(v10, v9) + 54356) & 0x4000) == 0 )
      {
        return (_DWORD *)UserSessionSwitchLeaveCrit(v4, v3);
      }
      v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3) + 44224);
      if ( (v4 & 0x80u) == 0LL )
      {
        return (_DWORD *)UserSessionSwitchLeaveCrit(v4, v3);
      }
      StopSonar();
LABEL_10:
      if ( (*(_DWORD *)(W32GetUserSessionState(v6, v5) + 54356) & 0x4000) != 0 )
      {
        if ( *(_BYTE *)(W32GetUserSessionState(v4, v3) + 15351) )
        {
          *(_BYTE *)(W32GetUserSessionState(v4, v3) + 15351) = 0;
        }
      }
      return (_DWORD *)UserSessionSwitchLeaveCrit(v4, v3);
    }
  }
  return result;
}
