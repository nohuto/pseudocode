/*
 * XREFs of TelIsTelemetryTypeAllowedWinRE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     TelpReadOfflineOsPolicySetting
 */

__int64 __fastcall TelIsTelemetryTypeAllowedWinRE(int a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v4 = TelpReadOfflineOsPolicySetting(&v10, a2, a3);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = 0;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        v8 = 6;
      }
      v8 |= 1u;
    }
    return (a1 & v8) != a1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 1752LL, v5, (const char *)(unsigned int)v4);
    return v6;
  }
}
