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

void __fastcall GreMarkDCUnreadable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  HDC *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HDC v9; // rax
  HDC *v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+40h] [rbp-18h]
  _ERESOURCE *v15; // [rsp+68h] [rbp+10h] BYREF

  v4 = a1;
  v13 = 0LL;
  v11 = 0;
  v14 = 0;
  v12 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v10 = (HDC *)HmgShareLockEx(v4, 1, 0);
  v5 = v10;
  SEMOBJ<20>::SEMOBJ<20>(&v15);
  if ( v10 )
  {
    *((_DWORD *)v10[62] + 28) |= 0x10000000u;
    v9 = v5[6];
    *((_DWORD *)v9 + 43) |= 0x10000000u;
    *((_DWORD *)v9 + 45) |= 0x10000000u;
    XDCOBJ::vAltUnlockFast(&v10, 0x10000000LL, v7, v8);
  }
  SEMOBJ<20>::vUnlock(&v15, v6, v7);
}
