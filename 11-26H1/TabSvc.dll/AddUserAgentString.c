/*
 * XREFs of ?AddUserAgentString@@YAJK@Z
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 * Callees:
 *     WPP_SF_sd
 */

LSTATUS __fastcall AddUserAgentString(int a1)
{
  LSTATUS result; // eax
  LSTATUS v2; // ebx
  LSTATUS v3; // eax
  DWORD dwOptions[2]; // [rsp+20h] [rbp-38h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  result = RegCreateKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\5.0\\User Agent\\Post Platform",
             0,
             0LL,
             0,
             a1 | 0x20006,
             0LL,
             &hKey,
             0LL);
  v2 = result;
  if ( !result )
  {
    v3 = RegSetValueExW(hKey, L"Tablet PC 2.0", 0, 1u, (const BYTE *)&Data, 2u);
    v2 = v3;
    if ( v3
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      dwOptionsa[0] = v3;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x13u,
        (__int64)&WPP_3d795717020432ba380685b8f8c58ff8_Traceguids,
        "PENSERVICE_AddUserAgentString",
        *(_QWORD *)dwOptionsa);
    }
    RegCloseKey(hKey);
    return v2;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    dwOptions[0] = result;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x14u,
      (__int64)&WPP_3d795717020432ba380685b8f8c58ff8_Traceguids,
      "PENSERVICE_AddUserAgentString",
      *(_QWORD *)dwOptions);
    return v2;
  }
  return result;
}
