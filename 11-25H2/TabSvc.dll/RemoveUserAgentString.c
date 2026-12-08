/*
 * XREFs of ?RemoveUserAgentString@@YAJK@Z
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 * Callees:
 *     WPP_SF_sd
 */

__int64 __fastcall RemoveUserAgentString(REGSAM samDesired)
{
  unsigned __int32 v1; // ebx
  unsigned __int32 v3; // [rsp+20h] [rbp-18h]

  v1 = RegDeleteKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\5.0\\User Agent\\Post Platform\\Tablet PC 2.0",
         samDesired,
         0);
  if ( v1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    v3 = v1;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x15u,
      (__int64)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
      "PENSERVICE_RemoveUserAgentString",
      v3);
  }
  return v1;
}
