/*
 * XREFs of DxgkEngAccumD3DPresentBounds
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall DxgkEngAccumD3DPresentBounds(Gre::Base *a1, int *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r9
  int v7; // edx
  int v8; // r8d
  int v9; // r10d
  int v10; // r11d
  __int64 v11; // rcx
  int v12; // eax
  int v13; // r11d
  int v14; // eax
  int v16; // [rsp+20h] [rbp-60h] BYREF
  int v17; // [rsp+24h] [rbp-5Ch]
  int v18; // [rsp+28h] [rbp-58h]
  int v19; // [rsp+2Ch] [rbp-54h]
  __int64 *v20; // [rsp+30h] [rbp-50h] BYREF
  int v21; // [rsp+38h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h]
  int v24; // [rsp+50h] [rbp-30h]
  _OWORD v25[2]; // [rsp+58h] [rbp-28h] BYREF

  v23 = 0LL;
  v21 = 0;
  v24 = 0;
  v22 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v25);
  LOBYTE(v4) = 1;
  v5 = HmgShareLockEx((__int64)a1, v4, 0LL);
  v20 = (__int64 *)v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = a2[1];
    v8 = a2[3];
    v9 = *a2;
    v10 = a2[2];
    v16 = *a2;
    v17 = v7;
    v18 = v10;
    v19 = v8;
    if ( v7 != v8 && v9 != v10 && (*(_DWORD *)(v5 + 36) & 0xE0) != 0 )
    {
      v11 = *(_DWORD *)(v5 + 40) & 1;
      v12 = *(_DWORD *)(v5 + 8 * v11 + 1016);
      v13 = v10 - v12;
      v16 = v9 - v12;
      v14 = *(_DWORD *)(v6 + 8 * v11 + 1020);
      v17 = v7 - v14;
      v18 = v13;
      v19 = v8 - v14;
      XDCOBJ::vAccumulate((XDCOBJ *)&v20, (struct ERECTL *)&v16);
    }
  }
  XDCOBJ::vAltUnlockNoNullSet(&v20);
  return PopThreadGuardedObject((__int64)v25);
}
