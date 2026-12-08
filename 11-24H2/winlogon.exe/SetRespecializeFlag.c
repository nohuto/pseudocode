/*
 * XREFs of SetRespecializeFlag
 * Callers:
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 * Callees:
 *     CloseRegKey
 *     OpenSetupKey
 *     WPP_SF_d
 */

__int64 __fastcall SetRespecializeFlag(int a1)
{
  __int64 result; // rax
  LSTATUS v2; // eax
  BOOL Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  Data = a1 != 0;
  result = OpenSetupKey(0x20006u, &hKey);
  if ( !(_DWORD)result )
  {
    v2 = RegSetValueExW(hKey, L"Respecialize", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v2
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v2);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
