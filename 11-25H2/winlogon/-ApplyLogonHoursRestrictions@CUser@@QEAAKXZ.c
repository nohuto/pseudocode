/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14000C26C
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400526F0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085720 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14000CE34 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002EB10 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WaitForAndDeleteTimer @ 0x140042810 (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x1400967D0 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this)
{
  unsigned int v2; // ebx
  PTP_TIMER *v3; // r15
  _TP_TIMER *v4; // rcx
  PTP_TIMER *v5; // r12
  _TP_TIMER *v6; // rcx
  CUser *v7; // rcx
  __int64 v8; // rdx
  int *v9; // r14
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  LARGE_INTEGER v14; // rax
  NTSTATUS v15; // eax
  CUser *v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  ULONG v19; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v2 = 5;
  SystemTimeAsFileTime = 0LL;
  FileTime2 = 0LL;
  v3 = (PTP_TIMER *)((char *)this + 280);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 35);
  if ( v4 )
    TpSetTimer(v4, 0LL, 0, 0);
  v5 = (PTP_TIMER *)((char *)this + 288);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 36);
  if ( v6 )
    TpSetTimer(v6, 0LL, 0, 0);
  WlRemindersTerminate(4LL);
  if ( *((_DWORD *)this + 38) )
  {
    v2 = 0;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v8 = 97LL;
LABEL_70:
      WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
      goto LABEL_71;
    }
    goto LABEL_71;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 30) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    v9 = (int *)((char *)this + 296);
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"LogonHoursAction",
      0,
      (unsigned int *)this + 74);
    v10 = *((_DWORD *)this + 74);
    if ( !v10 )
    {
      v2 = 0;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v8 = 99LL;
        goto LABEL_70;
      }
      goto LABEL_71;
    }
    v11 = v10 - 1;
    if ( v11 && (unsigned int)(v11 - 1) >= 2 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
          *v9);
      }
      *v9 = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 30) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 101LL;
        goto LABEL_70;
      }
      goto LABEL_71;
    }
    v12 = *((_QWORD *)this + 30);
    v13 = *(_QWORD *)(v12 + 16);
    if ( v13 - *(_QWORD *)&SystemTimeAsFileTime <= 1200000000 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v17 = 104LL;
        goto LABEL_49;
      }
    }
    else
    {
      DueTime.QuadPart = 0LL;
      if ( v13 - *(_QWORD *)&SystemTimeAsFileTime <= 9000000000LL )
      {
        if ( v13 - *(_QWORD *)&SystemTimeAsFileTime <= 600000000 )
        {
          *((_DWORD *)this + 75) = 2;
          v14.QuadPart = *(_QWORD *)(v12 + 16) - 1200000000LL;
        }
        else
        {
          *((_DWORD *)this + 75) = 1;
          v14.QuadPart = *(_QWORD *)(v12 + 16) - 600000000LL;
        }
      }
      else
      {
        *((_DWORD *)this + 75) = 15;
        v14.QuadPart = *(_QWORD *)(v12 + 16) - 9000000000LL;
      }
      DueTime = v14;
      if ( !*v3 )
      {
        v15 = TpAllocTimer(v3, CUser::LogonHoursWarningCallback, this, 0LL);
        if ( v15 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x66u,
            (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
            v15);
        }
      }
      if ( *v3 )
      {
        TpSetTimer(*v3, &DueTime, 0, 0);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v17 = 103LL;
LABEL_49:
          WPP_SF_(*((_QWORD *)v16 + 2), v17, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
        }
      }
    }
    if ( *v5 || (v18 = TpAllocTimer((PTP_TIMER *)this + 36, CUser::LogonHoursActionCallback, this, 0LL), v18 >= 0) )
    {
      TpSetTimer(*v5, (PLARGE_INTEGER)(*((_QWORD *)this + 30) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v2 = 0;
        goto LABEL_71;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 107LL;
        goto LABEL_70;
      }
    }
    else
    {
      v19 = RtlNtStatusToDosError(v18);
      v2 = v19;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x69u,
          (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
          v19);
      }
    }
    goto LABEL_71;
  }
  v2 = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = 98LL;
    goto LABEL_70;
  }
LABEL_71:
  if ( v2 )
  {
    if ( *((_QWORD *)this + 35) )
      WaitForAndDeleteTimer((char *)this + 280);
    if ( *((_QWORD *)this + 36) )
      WaitForAndDeleteTimer((char *)this + 288);
    if ( *((_DWORD *)this + 74) )
      CUser::LogonHoursTakeAction(this);
  }
  return v2;
}
