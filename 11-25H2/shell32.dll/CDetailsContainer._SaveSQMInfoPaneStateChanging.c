/*
 * XREFs of ?_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CDetailsContainer::_SaveSQMInfoPaneStateChanging(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-48h]
  _DWORD v5[8]; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 != a3 )
  {
    v5[3] = 0;
    v5[7] = 0;
    v5[2] = a2;
    LODWORD(v4) = 0;
    v5[0] = 16;
    v5[4] = 16;
    v5[1] = 1;
    v5[6] = a3;
    v5[5] = 1;
    return WinSqmAddToStreamEx(0LL, 7974LL, 2LL, (__int64)v5, v4);
  }
  return result;
}
