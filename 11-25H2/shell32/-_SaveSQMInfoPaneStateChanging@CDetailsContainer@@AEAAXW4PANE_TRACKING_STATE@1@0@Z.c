/*
 * XREFs of ?_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z @ 0x180222ADC
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800AFCE0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDetailsContainer::_SaveSQMInfoPaneStateChanging(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  _DWORD v4[8]; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 != a3 )
  {
    v4[3] = 0;
    v4[7] = 0;
    v4[2] = a2;
    v4[0] = 16;
    v4[4] = 16;
    v4[1] = 1;
    v4[6] = a3;
    v4[5] = 1;
    return WinSqmAddToStreamEx(0LL, 7974LL, 2LL, v4, 0);
  }
  return result;
}
