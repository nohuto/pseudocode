/*
 * XREFs of DxgkEngGetDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@W4HandleLockOptions@@@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall DxgkEngGetDC(__int64 a1, __int64 *a2)
{
  __int64 DC; // rax
  __int64 v4; // rdi
  __int64 *v6[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  DC = NtUserGetDC();
  v4 = DC;
  if ( DC )
  {
    if ( !a2 )
    {
      return v4;
    }
    MDCOBJA::MDCOBJA((__int64)v6, DC);
    if ( v6[0] )
    {
      *a2 = GreCreateDisplayDC(v6[0][6], 0LL, 0LL);
    }
    XDCOBJ::vAltUnlockNoNullSet(v6);
    if ( *a2 )
    {
      return v4;
    }
    UserReleaseDC(v4);
  }
  return 0LL;
}
