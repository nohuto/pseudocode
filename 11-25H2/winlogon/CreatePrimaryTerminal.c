/*
 * XREFs of CreatePrimaryTerminal @ 0x1400616F0
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400556A8 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x14000CAD8 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x14002C890 (ResilientSwitchDesktopWithFade.c)
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x14003A1C8 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     SetUserDesktopSecurity @ 0x140042A30 (SetUserDesktopSecurity.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140061410 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140061C1C (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ResilientSetThreadDesktop @ 0x140064E98 (ResilientSetThreadDesktop.c)
 */

__int64 __fastcall CreatePrimaryTerminal(
        HWINSTA *a1,
        void **a2,
        HDESK *a3,
        HANDLE *a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8)
{
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  unsigned int v14; // ebx
  DWORD v15; // edx
  HWINSTA WindowStationW; // rax
  DWORD LastError; // eax
  int v18; // eax
  enum _MANDATORY_LEVEL v19; // edx
  CUser *v20; // rcx
  unsigned __int16 v21; // dx
  HDESK DesktopW; // rax
  HDESK v23; // rax
  enum _MANDATORY_LEVEL v24; // edx
  _QWORD v26[8]; // [rsp+38h] [rbp-40h] BYREF

  v26[0] = 0LL;
  *a1 = 0LL;
  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)RegisterLogonProcess(LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), a5) )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v13 = 13;
LABEL_6:
    WPP_SF_(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids);
LABEL_7:
    v14 = 87;
    goto LABEL_76;
  }
  if ( a6 )
  {
    v15 = 2;
  }
  else if ( a7 )
  {
    if ( a8 == -1 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v13 = 14;
      goto LABEL_6;
    }
    if ( a8 > 0xFFFF )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v13 = 15;
      goto LABEL_6;
    }
    v15 = ((unsigned __int16)a8 << 16) | 0xC;
  }
  else
  {
    v15 = 0;
  }
  WindowStationW = CreateWindowStationW((LPCWSTR)L"WinSta0", v15, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v14 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError);
    }
    if ( !v14 )
      v14 = 8;
    goto LABEL_76;
  }
  SetProcessWindowStation(WindowStationW);
  v18 = SetDefaultWinstaSecurity(*a1, a2);
  v14 = v18;
  if ( v18 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_76;
    }
    v21 = 17;
    goto LABEL_35;
  }
  v18 = SetUserIntegrityLabel(*a1, v19);
  v14 = v18;
  if ( v18 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_76;
    }
    v21 = 18;
    goto LABEL_35;
  }
  DesktopW = CreateDesktopW(L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v18 = GetLastError();
    v14 = v18;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_76;
    }
    v21 = 19;
    goto LABEL_35;
  }
  v23 = CreateDesktopW((LPCWSTR)L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v23;
  if ( !v23 )
  {
    v18 = GetLastError();
    v14 = v18;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_76;
    }
    v21 = 20;
    goto LABEL_35;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids);
  }
  v14 = SetWinlogonDesktopSecurity(*a3);
  if ( !v14 )
  {
    v14 = SetUserDesktopSecurity(*a4, 0LL);
    if ( !v14 )
    {
      v18 = SetUserIntegrityLabel(*a4, v24);
      v14 = v18;
      if ( v18 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_76;
        }
        v21 = 22;
LABEL_35:
        WPP_SF_d(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, v18);
        goto LABEL_76;
      }
      v14 = ResilientSwitchDesktopWithFade(*a3, 0, 0, 0);
      if ( v14 )
        goto LABEL_76;
      v14 = ResilientSetThreadDesktop(*a3);
      if ( v14 )
        goto LABEL_76;
      if ( !(unsigned int)SetWindowStationUser(*a1, v26, 0LL, 0LL) )
      {
LABEL_75:
        v14 = 14;
        goto LABEL_76;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids);
      }
      if ( byte_1400E2B4C )
      {
        byte_1400E2B4C = 0;
        if ( !LaunchUmfdHostWithVirtualAccountAsync() )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x18u,
              (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids);
          }
          goto LABEL_75;
        }
      }
    }
  }
LABEL_76:
  if ( v14 )
  {
    if ( *a4 )
    {
      CloseDesktop((HDESK)*a4);
      *a4 = 0LL;
    }
    if ( *a3 )
    {
      CloseDesktop(*a3);
      *a3 = 0LL;
    }
    if ( *a1 )
    {
      CloseWindowStation(*a1);
      *a1 = 0LL;
    }
  }
  return v14;
}
