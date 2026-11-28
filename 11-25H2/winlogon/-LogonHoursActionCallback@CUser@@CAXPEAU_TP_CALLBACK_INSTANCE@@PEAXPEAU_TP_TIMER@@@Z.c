/*
 * XREFs of ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400964C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14000CE34 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x140096234 (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x140096660 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x1400967D0 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

void __fastcall CUser::LogonHoursActionCallback(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_TIMER a3)
{
  unsigned int LogonHoursExtension; // eax
  unsigned int v5; // edi
  _TP_TIMER *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  LARGE_INTEGER v10; // rax
  _TP_TIMER *v11; // rcx
  LARGE_INTEGER v12; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
  }
  LogonHoursExtension = GetLogonHoursExtension((struct CUser *)a2, 1);
  v5 = LogonHoursExtension;
  if ( LogonHoursExtension )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)a2 + 36);
    DueTime.QuadPart = -600000000LL * LogonHoursExtension;
    TpSetTimer(v6, &DueTime, 0, 0);
    WlRemindersTerminate(4u, v7, v8);
    LogonHoursDisplayWarning((struct CUser *)a2, a2[74], v5);
    v12.QuadPart = 0LL;
    if ( v5 < 0xF )
    {
      v10.QuadPart = 0LL;
      if ( !v5 )
        goto LABEL_11;
      a2[75] = 1;
      v9 = v5 - 1;
    }
    else
    {
      a2[75] = 15;
      v9 = v5 - 15;
    }
    v10.QuadPart = 600000000 * v9 + 10000000;
    v12 = v10;
LABEL_11:
    if ( v10.QuadPart )
    {
      v11 = (_TP_TIMER *)*((_QWORD *)a2 + 35);
      if ( v11 )
      {
        v12.QuadPart = -v10.QuadPart;
        TpSetTimer(v11, &v12, 0, 0);
      }
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Bu,
        (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
        v5);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Cu,
      (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
      a2[74]);
  }
  CUser::LogonHoursTakeAction((CUser *)a2);
}
