/*
 * XREFs of GreMarkDCUnreadable
 * Callers:
 *     InitUserScreen
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 */

void __fastcall GreMarkDCUnreadable(__int64 a1)
{
  HDC *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  HDC v5; // rax
  HDC *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+40h] [rbp-18h]
  _ERESOURCE *v11; // [rsp+68h] [rbp+10h] BYREF

  v9 = 0LL;
  v7 = 0;
  v10 = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v6 = (HDC *)HmgShareLockEx(a1, 1, 0);
  v2 = v6;
  SEMOBJ<20>::SEMOBJ<20>(&v11);
  if ( v6 )
  {
    *((_DWORD *)v6[62] + 28) |= 0x10000000u;
    v5 = v2[6];
    *((_DWORD *)v5 + 43) |= 0x10000000u;
    *((_DWORD *)v5 + 45) |= 0x10000000u;
    XDCOBJ::vAltUnlockFast(&v6);
  }
  SEMOBJ<20>::vUnlock(&v11, v3, v4);
}
