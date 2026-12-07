/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     UHHeapFree
 *     WPP_SF_d
 *     WPP_SF_dd
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // eax
  unsigned int v5; // esi
  const wchar_t *v6; // r9
  int PwdResetInfo; // eax
  int v8; // r13d
  LONG dwHighDateTime; // eax
  __int64 v10; // rcx
  const wchar_t *v11; // r15
  const wchar_t *v12; // r9
  int v13; // edx
  int v14; // r12d
  ULONG v15; // ecx
  DWORD v16; // edx
  CGlobalStore *v17; // r14
  DWORD dwLowDateTime; // esi
  HKEY v19; // rcx
  unsigned __int16 *v20; // r12
  int v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  LPBYTE lpData; // [rsp+20h] [rbp-48h]
  ULONG Type; // [rsp+30h] [rbp-38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER Time; // [rsp+48h] [rbp-20h] BYREF
  _FILETIME v29; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v30; // [rsp+B0h] [rbp+48h] BYREF
  struct _FILETIME SecondsSince1980; // [rsp+B8h] [rbp+50h] BYREF
  ULONG v32; // [rsp+C0h] [rbp+58h] BYREF
  int v33; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((_QWORD *)this + 20);
  v30 = 0;
  v33 = 0;
  SecondsSince1980 = 0LL;
  v3 = 2;
  v27 = 0LL;
  v29 = 0LL;
  v32 = 0;
  if ( !v2 )
  {
    goto LABEL_17;
  }
  v4 = LsaLookupUserAccountType(v2, (__int64)&v33);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Bu,
        (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
        v4);
    }
    v6 = L"LsaLookupUserAccountTypeFailed";
LABEL_8:
    CUser::TracePwdExpiryNotfn(this, 2, v5, (const BYTE *)v6);
    return;
  }
  if ( (unsigned int)(v33 - 4) <= 2 )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(this, &SecondsSince1980, &v27);
    v5 = PwdResetInfo;
    if ( PwdResetInfo < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Cu,
          (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
          PwdResetInfo);
      }
      v6 = L"GetPwdResetInfoFailed";
      goto LABEL_8;
    }
    v8 = 10;
    Time.LowPart = SecondsSince1980.dwLowDateTime;
    dwHighDateTime = SecondsSince1980.dwHighDateTime;
  }
  else
  {
LABEL_17:
    v10 = *((_QWORD *)this + 30);
    v8 = 0;
    Time.LowPart = *(_DWORD *)(v10 + 48);
    dwHighDateTime = *(_DWORD *)(v10 + 52);
  }
  Time.HighPart = dwHighDateTime;
  SecondsSince1980.dwLowDateTime = 0;
  Type = 0;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v11 = L"RtlTimeToSecondsSince1980Failed";
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, (PULONG)&SecondsSince1980) )
  {
    v12 = L"RtlTimeToSecondsSince1980Failed";
    v13 = 2;
LABEL_20:
    CUser::TracePwdExpiryNotfn(this, v13, 0, (const BYTE *)v12);
    v14 = 0;
    goto LABEL_30;
  }
  if ( RtlTimeToSecondsSince1980(&Time, &Type) )
  {
    v15 = Type;
  }
  else
  {
    if ( Time.QuadPart > *(_QWORD *)&SystemTimeAsFileTime )
    {
      v12 = L"PasswordNeverExpires";
      v13 = 1;
      goto LABEL_20;
    }
    v15 = -1;
  }
  if ( v15 >= SecondsSince1980.dwLowDateTime )
  {
    v16 = (v15 - SecondsSince1980.dwLowDateTime) / 0x15180;
  }
  else
  {
    v16 = -1;
  }
  v30 = v16;
  v14 = 1;
LABEL_30:
  v17 = (CGlobalStore *)*((_QWORD *)this + 8);
  dwLowDateTime = 5;
  SecondsSince1980.dwLowDateTime = 5;
  if ( !*((_QWORD *)v17 + 23) )
  {
    CGlobalStore::FetchHKLMSoftwareWinlogon(v17);
    dwLowDateTime = SecondsSince1980.dwLowDateTime;
  }
  v19 = (HKEY)*((_QWORD *)v17 + 23);
  if ( v19 )
  {
    Type = 0;
    SystemTimeAsFileTime.dwLowDateTime = 4;
    if ( RegQueryValueExW(
           v19,
           L"PasswordExpiryWarning",
           0LL,
           &Type,
           (LPBYTE)&SecondsSince1980,
           (LPDWORD)&SystemTimeAsFileTime)
      || (dwLowDateTime = 5, Type == 4) )
    {
      dwLowDateTime = SecondsSince1980.dwLowDateTime;
    }
  }
  if ( !v14 )
  {
    goto LABEL_70;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    LODWORD(lpData) = dwLowDateTime;
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Du,
      (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
      v30,
      lpData);
  }
  if ( v30 > dwLowDateTime && v30 != -1 )
  {
LABEL_70:
    if ( *((_DWORD *)this + 69) )
    {
      v23 = WlRemindersClear(v8);
      v22 = v23;
      if ( v23 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
            v23);
        }
        v11 = L"WlRemindersClearFailed";
      }
      else
      {
        *((_DWORD *)this + 69) = 0;
        v22 = 0;
        v11 = 0LL;
        v3 = 3;
      }
      v20 = v27;
      goto LABEL_66;
    }
    v3 = 1;
    v11 = L"NotWithinExpiryPeriod";
    goto LABEL_64;
  }
  GetSystemTimeAsFileTime(&v29);
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&v29, &v32) )
  {
    *((_DWORD *)this + 68) = 0;
LABEL_64:
    v20 = v27;
    goto LABEL_65;
  }
  v20 = v27;
  if ( *((_DWORD *)this + 68) <= v32 - 13800 )
  {
    v21 = WlRemindersDisplay(v8, (unsigned __int16 *)&v30, v27, 0);
    v22 = v21;
    if ( v21 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Eu,
          (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
          v21);
      }
      v11 = L"WlRemindersDisplayFailed";
    }
    else
    {
      v3 = 0;
      v22 = 0;
      *((_DWORD *)this + 68) = v32;
      v11 = 0LL;
      *((_DWORD *)this + 69) = 1;
    }
    goto LABEL_66;
  }
  v3 = 1;
  v11 = L"LastNotificationShownLessThan4HoursAgo";
LABEL_65:
  v22 = 0;
LABEL_66:
  CUser::TracePwdExpiryNotfn(this, v3, v22, (const BYTE *)v11);
  if ( v20 )
  {
    UHHeapFree((void **)&v27);
  }
}
