/*
 * XREFs of ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180136938
 * Callers:
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1804FD764 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x180137C5C (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CSlideshow::PowerChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  char v3; // r14
  unsigned int v4; // ebx
  signed int Error; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // al
  LSTATUS ValueW; // eax
  bool v11; // sf
  DWORD v12; // eax
  char v13; // al
  char v14; // al
  DWORD AcValueIndex; // [rsp+40h] [rbp-30h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-28h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+50h] [rbp-20h] BYREF

  v3 = *((_BYTE *)this + 56);
  v4 = 0;
  Error = 0;
  if ( a2 == 18 )
  {
    pcbData[0] = 4;
    AcValueIndex = 300000;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Control Panel\\Personalization\\Desktop Slideshow",
               L"Interval",
               0x10u,
               0LL,
               &AcValueIndex,
               pcbData);
    v11 = ValueW < 0;
    if ( ValueW > 0 )
      v11 = 1;
    if ( v11 )
    {
      v12 = 1800000;
      AcValueIndex = 1800000;
    }
    else
    {
      v12 = AcValueIndex;
    }
    if ( v12 >= 0x493E0 && SetTimer(*((HWND *)this + 3), *((_QWORD *)this + 4), 0x493E0u, 0LL) )
      *((_BYTE *)this + 56) |= 0x10u;
    goto LABEL_3;
  }
  if ( a2 != 32787 )
    goto LABEL_3;
  v7 = *(_QWORD *)a3 - 0x4119BEF4309DCE9BLL;
  if ( *(_QWORD *)a3 == 0x4119BEF4309DCE9BLL )
    v7 = *(_QWORD *)(a3 + 8) + 0xB0FED04AE57DE67LL;
  if ( !v7 )
  {
    *(_QWORD *)&SystemPowerStatus.ACLineStatus = 0LL;
    SystemPowerStatus.BatteryFullLifeTime = 0;
    if ( !GetSystemPowerStatus(&SystemPowerStatus) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_3;
    }
    *(_QWORD *)pcbData = 0LL;
    if ( PowerGetActiveScheme(0LL, (GUID **)pcbData) )
      goto LABEL_3;
    AcValueIndex = 0;
    if ( SystemPowerStatus.ACLineStatus )
    {
      if ( PowerReadACValueIndex(
             0LL,
             *(const GUID **)pcbData,
             &SubGroupOfPowerSettingsGuid,
             &PowerSettingGuid,
             &AcValueIndex) )
      {
LABEL_26:
        LocalFree(*(HLOCAL *)pcbData);
        goto LABEL_3;
      }
    }
    else if ( PowerReadDCValueIndex(
                0LL,
                *(const GUID **)pcbData,
                &SubGroupOfPowerSettingsGuid,
                &PowerSettingGuid,
                &AcValueIndex) )
    {
      Error = -2147467259;
    }
    if ( Error >= 0 )
    {
      v13 = *((_BYTE *)this + 56);
      if ( AcValueIndex )
        v14 = v13 | 4;
      else
        v14 = v13 & 0xFB;
      *((_BYTE *)this + 56) = v14;
    }
    goto LABEL_26;
  }
  v8 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
    v8 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
  if ( !v8 )
  {
    if ( !*(_DWORD *)(a3 + 20) )
    {
      v9 = v3 | 0x40;
LABEL_13:
      *((_BYTE *)this + 56) = v9;
      goto LABEL_3;
    }
    if ( (v3 & 0x40) != 0 )
    {
      v4 = 60000;
      v9 = v3 & 0xBF;
      goto LABEL_13;
    }
  }
LABEL_3:
  if ( v3 != *((_BYTE *)this + 56) )
    CSlideshow::_LightRefresh(this, v4);
}
