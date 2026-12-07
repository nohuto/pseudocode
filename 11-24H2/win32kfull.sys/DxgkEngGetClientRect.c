/*
 * XREFs of DxgkEngGetClientRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall DxgkEngGetClientRect(Gre::Base *a1, _OWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // rbx
  __int64 *v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+28h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  int v14; // [rsp+40h] [rbp-30h]
  _OWORD v15[2]; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+90h] [rbp+20h] BYREF

  v13 = 0LL;
  v11 = 0;
  v14 = 0;
  v12 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v15);
  v4 = 1;
  LOBYTE(v5) = 1;
  v6 = HmgShareLockEx((__int64)a1, v5, 0LL);
  v10 = (__int64 *)v6;
  if ( v6 )
  {
    v7 = *(_OWORD *)(v6 + 1032);
    v16 = 0;
    *a2 = v7;
    v8 = *(_QWORD *)v6;
    HmgDecrementShareReferenceCountEx(v6, (__int64)&v16);
    if ( v16 )
    {
      GrepDeleteDC(v8, 0x2000000LL);
    }
  }
  else
  {
    XDCOBJ::vAltUnlockNoNullSet(&v10);
    v4 = 0;
  }
  PopThreadGuardedObject((__int64)v15);
  return v4;
}
