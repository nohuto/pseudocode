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
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError);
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
