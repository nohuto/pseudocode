/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x1800899F8
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180089720 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18008999C (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1802CBB00 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  int v2; // r11d
  int v3; // r10d
  unsigned __int16 v4; // r9
  int v5; // edx
  int v6; // edx
  int v7; // ecx
  __int16 v8; // r10
  int v9; // eax
  int *v10; // rbx
  int v11; // edx
  __int16 v12; // r8
  __int16 v13; // r9
  __int16 v14; // r8
  __int16 v15; // cx
  __int16 v16; // ax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  v2 = *((unsigned __int16 *)this + 96);
  v3 = *((unsigned __int16 *)this + 97);
  v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
  if ( (_WORD)v2 == (_WORD)v3 )
  {
    v5 = 0;
LABEL_16:
    v10 = (int *)((char *)this + 184);
    goto LABEL_25;
  }
  if ( (unsigned __int16)v2 >= (unsigned __int16)v3 )
  {
    if ( v4 < (unsigned __int16)v2 && v4 >= (unsigned __int16)v3 )
    {
      v5 = 1;
      goto LABEL_16;
    }
    v11 = *((unsigned __int16 *)this + 98);
    v12 = v3 - v2;
    if ( v11 >= v3 - v2 + 1440 )
      LOWORD(v11) = v12 + 1440;
    v13 = v4 - v2;
    v14 = v12 - v11;
    v10 = (int *)((char *)this + 184);
    v5 = 0;
    v15 = v13 + 1440;
    if ( v13 >= 0 )
      v15 = v13;
    v16 = v14 + 1440;
    if ( v14 >= 0 )
      v16 = v14;
    if ( v15 >= v16 )
      v5 = 2;
  }
  else
  {
    if ( v4 >= (unsigned __int16)v3 || v4 < (unsigned __int16)v2 )
    {
      v5 = 1;
    }
    else
    {
      v6 = *((unsigned __int16 *)this + 98);
      v7 = v3 - v2;
      v8 = v3 - v2;
      if ( v6 >= v7 )
        LOWORD(v6) = v8;
      v9 = (unsigned __int16)v6;
      v5 = 0;
      if ( v4 >= *((unsigned __int16 *)this + 97) - v9 )
        v5 = 2;
    }
    v10 = (int *)((char *)this + 184);
  }
LABEL_25:
  *v10 = v5;
}
