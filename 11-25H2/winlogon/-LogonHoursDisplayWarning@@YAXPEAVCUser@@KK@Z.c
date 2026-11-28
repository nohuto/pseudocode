/*
 * XREFs of ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x140096660
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400964C0 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400969A0 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002EB10 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140064DF4 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14008AF70 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall LogonHoursDisplayWarning(HKEY *a1, int a2, int a3)
{
  int v5; // r9d
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  v7 = 0;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DontDisplayLogonHoursWarnings",
    0,
    (BYTE *)&v7);
  if ( v7 )
  {
    WLEventWrite(&WLEvt_LogonHoursExpiryWarning_Info, a2, a3);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 1:
        LODWORD(v6) = 2025;
        break;
      case 2:
        LODWORD(v6) = 2016;
        break;
      case 3:
        LODWORD(v6) = 2026;
        break;
    }
    HIDWORD(v6) = a3;
    v5 = WlRemindersDisplay(4, (unsigned __int16 *)&v6, 0LL, 0);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x54u,
          (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
          v5);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
        a2);
    }
  }
}
