/*
 * XREFs of ?AddUserAgentString@@YAJK@Z @ 0x180011680
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180015F0C (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 * Callees:
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 */

LSTATUS __fastcall AddUserAgentString(int a1)
{
  LSTATUS result; // eax
  LSTATUS v2; // ebx
  LSTATUS v3; // eax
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
    v3 = RegSetValueExW(hKey, L"Tablet PC 2.0", 0, 1u, &Class, 2u);
    v2 = v3;
    if ( v3 && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        19,
        (unsigned int)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
        (unsigned int)"PENSERVICE_AddUserAgentString",
        v3);
    RegCloseKey(hKey);
    return v2;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      20,
      (unsigned int)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
      (unsigned int)"PENSERVICE_AddUserAgentString",
      result);
    return v2;
  }
  return result;
}
