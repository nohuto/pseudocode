/*
 * XREFs of ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180089720
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18008999C (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x1800899F8 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180089B34 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180089C6C (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x180089DC0 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x1800BC4FC (-_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _wcsicmp @ 0x180111EA0 (_wcsicmp.c)
 */

__int64 __fastcall CQuietHoursManager::OnMessage(CQuietHoursManager *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // cl
  int v10; // ebx
  unsigned __int16 v11; // cx
  unsigned int v12; // edx
  unsigned int v13; // eax
  bool EffectiveUserPresence; // al
  CQuietHoursManager *v15; // rcx
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 == 26 )
  {
    if ( !a3 && a4 && !wcsicmp((const wchar_t *)a4, L"Policy") )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 15);
      CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)((char *)this - 112), 1);
LABEL_17:
      ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
    }
  }
  else
  {
    if ( *((_BYTE *)this + 61) != 1 )
      return 0LL;
    if ( a2 != 536 )
    {
      if ( a2 != 30 )
        return 0LL;
      AcquireSRWLockExclusive((PSRWLOCK)this + 15);
      if ( *((_WORD *)this + 40) != *((_WORD *)this + 41) )
      {
        CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)((char *)this - 112));
        CQuietHoursManager::_UpdateTimers((char *)this - 112, 4LL);
        CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)((char *)this - 112));
      }
      goto LABEL_17;
    }
    if ( a3 == 32787 && a4 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 15);
      v7 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v7 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( !v7 )
      {
        *((_BYTE *)this + 64) = *(_BYTE *)(a4 + 20) != 0;
        EffectiveUserPresence = CQuietHoursManager::_GetEffectiveUserPresence((CQuietHoursManager *)((char *)this - 112));
        CQuietHoursManager::_HandleUserPresenceChange(v15, EffectiveUserPresence);
        goto LABEL_17;
      }
      v8 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 )
        v8 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_USER_PRESENCE.Data4;
      if ( v8 )
        goto LABEL_17;
      v9 = *(_BYTE *)(a4 + 20);
      *((_BYTE *)this + 63) = v9 == 0;
      if ( !v9 || *((_BYTE *)this + 64) )
      {
        v10 = *((_DWORD *)this + 17);
        if ( v10 )
        {
          *((_DWORD *)this + 17) = 0;
          CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)((char *)this - 112));
          if ( v10 == 2 )
          {
            ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
            SetThreadpoolTimer(*((PTP_TIMER *)this + 14), 0LL, 0, 0);
            WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 14), 1);
            AcquireSRWLockExclusive((PSRWLOCK)this + 15);
          }
        }
        goto LABEL_17;
      }
      SystemTime = 0LL;
      GetLocalTime(&SystemTime);
      v11 = SystemTime.wMinute + 60 * SystemTime.wHour;
      if ( *((_DWORD *)this + 18) != 1 )
        goto LABEL_27;
      v12 = *((unsigned __int16 *)this + 40);
      v13 = v11 + 2;
      if ( v11 < (unsigned __int16)v12 )
      {
        if ( v13 < v12 )
          goto LABEL_30;
      }
      else if ( v13 < v12 + 1440 )
      {
LABEL_30:
        *((_DWORD *)this + 17) = 1;
        goto LABEL_17;
      }
LABEL_27:
      *((_DWORD *)this + 17) = 2;
      CQuietHoursManager::_UpdateTimers((char *)this - 112, 3LL);
      goto LABEL_17;
    }
  }
  return 0LL;
}
