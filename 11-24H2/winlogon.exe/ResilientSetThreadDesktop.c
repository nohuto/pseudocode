/*
 * XREFs of ResilientSetThreadDesktop
 * Callers:
 *     CreatePrimaryTerminal
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall ResilientSetThreadDesktop(HDESK hDesktop)
{
  DWORD v2; // ebx
  DWORD LastError; // edi

  v2 = 0;
  while ( !SetThreadDesktop(hDesktop) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, LastError);
    }
    if ( v2 >= 0x3E8 )
    {
      return LastError;
    }
    v2 += 100;
    Sleep(v2);
  }
  return 0;
}
