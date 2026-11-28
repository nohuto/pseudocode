/*
 * XREFs of ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x180089DC0
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180089720 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18008999C (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180089B34 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1802CBB00 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateTimers(__int64 a1, int a2)
{
  unsigned __int16 *v4; // r15
  int v5; // r14d
  int v6; // ebx
  int v7; // eax
  _TP_TIMER *v8; // rcx
  int v9; // ebx
  int v10; // r8d
  int v11; // ecx
  int v12; // edx
  int v13; // ebx
  _TP_TIMER *v14; // rcx
  int v15; // ebx
  int v16; // eax
  _TP_TIMER *v17; // rcx
  _TP_TIMER *v18; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-18h] BYREF

  SystemTimeAsFileTime = 0LL;
  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  v4 = (unsigned __int16 *)(a1 + 192);
  v5 = (unsigned __int16)(SystemTime.wMinute + 60 * SystemTime.wHour);
  if ( (a2 & 0xFFFFFFFB) == 0 )
  {
    v6 = *v4 - v5;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = v6 + 1440;
    if ( v6 > 0 )
      v7 = v6;
    v8 = *(_TP_TIMER **)(a1 + 200);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v7;
    SetThreadpoolTimer(v8, &SystemTimeAsFileTime, 0, 0x7530u);
    if ( a2 == 4 )
      goto LABEL_9;
  }
  if ( a2 == 1 )
  {
LABEL_9:
    v9 = *(unsigned __int16 *)(a1 + 194);
    v10 = *v4;
    v11 = *(unsigned __int16 *)(a1 + 196);
    v12 = v9 - v10;
    if ( (unsigned __int16)v10 >= (unsigned __int16)v9 )
    {
      if ( v11 >= v12 + 1440 )
        LOWORD(v11) = v9 - v10 + 1440;
    }
    else if ( v11 >= v12 )
    {
      LOWORD(v11) = v9 - v10;
    }
    v13 = v9 - (unsigned __int16)v11 - v5;
    if ( v13 > -1440 )
    {
      if ( v13 <= 0 )
        v13 += 1440;
    }
    else
    {
      v13 += 2880;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v14 = *(_TP_TIMER **)(a1 + 208);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v13;
    SetThreadpoolTimer(v14, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( ((a2 - 2) & 0xFFFFFFFD) == 0 )
  {
    v15 = *(unsigned __int16 *)(a1 + 194) - v5;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v16 = v15 + 1440;
    if ( v15 > 0 )
      v16 = v15;
    v17 = *(_TP_TIMER **)(a1 + 216);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v16;
    SetThreadpoolTimer(v17, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( a2 == 3 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v18 = *(_TP_TIMER **)(a1 + 224);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL;
    SetThreadpoolTimer(v18, &SystemTimeAsFileTime, 0, 0x7530u);
  }
}
