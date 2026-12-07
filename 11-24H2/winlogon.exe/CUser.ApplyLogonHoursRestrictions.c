/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 *     WaitForAndDeleteTimer
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  PTP_TIMER *v5; // r15
  _TP_TIMER *v6; // rcx
  PTP_TIMER *v7; // r12
  _TP_TIMER *v8; // rcx
  CUser *v9; // rcx
  unsigned __int16 v10; // dx
  int *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  LARGE_INTEGER v14; // rax
  NTSTATUS v15; // eax
  CUser *v16; // rcx
  unsigned __int16 v17; // dx
  int v18; // eax
  ULONG v19; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v4 = 5;
  SystemTimeAsFileTime = 0LL;
  FileTime2 = 0LL;
  v5 = (PTP_TIMER *)((char *)this + 280);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 35);
  if ( v6 )
  {
    TpSetTimer(v6, 0LL, 0, 0);
  }
  v7 = (PTP_TIMER *)((char *)this + 288);
  v8 = (_TP_TIMER *)*((_QWORD *)this + 36);
  if ( v8 )
  {
    TpSetTimer(v8, 0LL, 0, 0);
  }
  WlRemindersTerminate(4, a2, a3);
  if ( *((_DWORD *)this + 38) )
  {
    v4 = 0;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v10 = 97;
LABEL_70:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      goto LABEL_71;
    }
    goto LABEL_71;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 30) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    v11 = (int *)((char *)this + 296);
    CUser::RegQueryDWORD(
      (HKEY *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"LogonHoursAction",
      0,
      (BYTE *)this + 296);
    if ( !*((_DWORD *)this + 74) )
    {
      v4 = 0;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v10 = 99;
        goto LABEL_70;
      }
      goto LABEL_71;
    }
    if ( *((_DWORD *)this + 74) != 1 && (unsigned int)(*((_DWORD *)this + 74) - 2) >= 2 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          *v11);
      }
      *v11 = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 30) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 101;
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
        v17 = 104;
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
      if ( !*v5 )
      {
        v15 = TpAllocTimer(v5, CUser::LogonHoursWarningCallback, this, 0LL);
        if ( v15 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x66u,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            v15);
        }
      }
      if ( *v5 )
      {
        TpSetTimer(*v5, &DueTime, 0, 0);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v17 = 103;
LABEL_49:
          WPP_SF_(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        }
      }
    }
    if ( *v7 || (v18 = TpAllocTimer((PTP_TIMER *)this + 36, CUser::LogonHoursActionCallback, this, 0LL), v18 >= 0) )
    {
      TpSetTimer(*v7, (PLARGE_INTEGER)(*((_QWORD *)this + 30) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Au, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v4 = 0;
        goto LABEL_71;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 107;
        goto LABEL_70;
      }
    }
    else
    {
      v19 = RtlNtStatusToDosError(v18);
      v4 = v19;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x69u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v19);
      }
    }
    goto LABEL_71;
  }
  v4 = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v10 = 98;
    goto LABEL_70;
  }
LABEL_71:
  if ( v4 )
  {
    if ( *((_QWORD *)this + 35) )
    {
      WaitForAndDeleteTimer((PTP_TIMER *)this + 35);
    }
    if ( *((_QWORD *)this + 36) )
    {
      WaitForAndDeleteTimer((PTP_TIMER *)this + 36);
    }
    if ( *((_DWORD *)this + 74) )
    {
      CUser::LogonHoursTakeAction(this);
    }
  }
  return v4;
}
