/*
 * XREFs of ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14003C698
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003E380 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14000B6BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x14003C874 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     WPP_SF_I @ 0x1400979A4 (WPP_SF_I.c)
 *     WPP_SF_Il @ 0x1400979EC (WPP_SF_Il.c)
 */

void __fastcall CUser::GetUserPresenceMonitorConfiguration(CUser *this, unsigned __int64 *a2, int *a3)
{
  int v3; // edi
  LSTATUS v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  CUser *v9; // rcx
  DWORD cbData; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  HKEY *p_hKey; // [rsp+40h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-18h] BYREF
  char v14; // [rsp+50h] [rbp-10h]
  DWORD Type; // [rsp+90h] [rbp+30h] BYREF
  int v16; // [rsp+94h] [rbp+34h]
  int Data; // [rsp+A8h] [rbp+48h] BYREF

  v16 = HIDWORD(this);
  v3 = 0;
  v14 = 1;
  hKey = 0LL;
  p_hKey = &hKey;
  Type = 0;
  Data = 0;
  phkResult = 0LL;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\NaAuth",
         0,
         0x20019u,
         &phkResult);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&p_hKey);
  if ( !v6 )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Poll_Timer_Initial", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
    {
      *a2 = (unsigned int)(1000 * Data);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 197LL);
      }
    }
    if ( *a2 > 0xDBBA0 )
      *a2 = 900000LL;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Poll_Timer_Increment", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
    {
      LOBYTE(v3) = Data != 0;
      *a3 = v3;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
      {
LABEL_23:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_19:
        if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 4u )
          WPP_SF_Il(*((_QWORD *)v9 + 2), v7, v8, *a2, *a3);
        goto LABEL_23;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC6u,
        (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
        v3);
    }
    v9 = WPP_GLOBAL_Control;
    goto LABEL_19;
  }
  if ( hKey )
    RegCloseKey(hKey);
}
