/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14003C8EC
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003E300 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048500 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14003CB18 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(CUser *this)
{
  unsigned int LastError; // ebx
  CUser *v4; // rcx
  unsigned __int16 v5; // dx
  HANDLE EventW; // rax
  CUser *v7; // rcx
  unsigned __int16 v8; // dx

  if ( *((_DWORD *)this + 160) != 1 )
  {
    CUser::StopWinlogonRegistryKeyListener(this);
    LastError = RegOpenKeyExW(
                  *((HKEY *)this + 29),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  0x20019u,
                  (PHKEY)this + 76);
    if ( LastError )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_31;
      }
      v5 = 244;
      goto LABEL_30;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 77) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(
             (PHANDLE)this + 78,
             EventW,
             (WAITORTIMERCALLBACK)CUser::WinlogonKeyChangedCallback,
             this,
             0xFFFFFFFF,
             0) )
      {
        LastError = RegNotifyChangeKeyValue(*((HKEY *)this + 76), 0, 4u, *((HANDLE *)this + 77), 1);
        if ( !LastError )
        {
          *((_DWORD *)this + 160) = 1;
          return LastError;
        }
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_31:
          CUser::StopWinlogonRegistryKeyListener(this);
          return LastError;
        }
        v5 = 247;
LABEL_30:
        WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, LastError);
        goto LABEL_31;
      }
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 246;
        goto LABEL_22;
      }
    }
    else
    {
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 245;
LABEL_22:
        WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, LastError);
      }
    }
    if ( !LastError )
      return LastError;
    goto LABEL_31;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 243LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
  }
  return 0LL;
}
