/*
 * XREFs of GreMarkPendingDestroyDC
 * Callers:
 *     DestroyCacheDC
 * Callees:
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 */

void __fastcall GreMarkPendingDestroyDC(__int64 a1)
{
  __int64 v2; // rax
  HDC *v3; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v4 = 0;
  v7 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v2 = HmgShareLockEx(a1, 1, 0);
  v3 = (HDC *)v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 36) |= 0x80000u;
    XDCOBJ::vAltUnlockFast(&v3);
  }
}
