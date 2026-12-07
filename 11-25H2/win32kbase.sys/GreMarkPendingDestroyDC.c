/*
 * XREFs of GreMarkPendingDestroyDC
 * Callers:
 *     DestroyCacheDC
 * Callees:
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 */

void __fastcall GreMarkPendingDestroyDC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HDC *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]

  v4 = a1;
  v12 = 0LL;
  v10 = 0;
  v13 = 0;
  v11 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v5 = HmgShareLockEx(v4, 1, 0);
  v9 = (HDC *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 36) |= 0x80000u;
    XDCOBJ::vAltUnlockFast(&v9, v6, v7, v8);
  }
}
