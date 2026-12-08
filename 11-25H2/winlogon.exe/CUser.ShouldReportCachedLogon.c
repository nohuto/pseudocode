/*
 * XREFs of ?ShouldReportCachedLogon@CUser@@QEAAHK@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsCachedLogon@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     WPP_SF_
 *     WPP_SF_dd
 */

bool __fastcall CUser::ShouldReportCachedLogon(HKEY *this, unsigned int a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-20h]
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  hKey = 0LL;
  Type = 0;
  cbData = 0;
  Data = 0;
  if ( a2 == -1 )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      RegQueryValueExW(hKey, L"ReportControllerMissing", 0LL, &Type, (LPBYTE)&Data, &cbData);
      RegCloseKey(hKey);
    }
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"ReportControllerMissing",
      Data,
      (BYTE *)&Data);
  }
  else
  {
    Data = a2;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(phkResult) = (*((_DWORD *)this[30] + 38) >> 14) & 1;
    WPP_SF_dd(
      WPP_GLOBAL_Control->Logger,
      0x70u,
      (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
      (*((_DWORD *)this[30] + 38) >> 2) & 1,
      phkResult);
    v3 = WPP_GLOBAL_Control;
  }
  if ( !Data )
  {
    return 0;
  }
  if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 0x20) != 0 && v3->Level >= 4u )
  {
    WPP_SF_(v3->Logger, 0x71u, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids);
  }
  return CUser::IsCachedLogon((CUser *)this);
}
