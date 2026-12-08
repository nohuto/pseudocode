/*
 * XREFs of DxgkEngGetRedirBitmapSharedHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     GreGetDxSharedSurface
 */

__int64 __fastcall DxgkEngGetRedirBitmapSharedHandle(Gre::Base *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  __int64 *v9; // [rsp+40h] [rbp-9h]
  int v10; // [rsp+48h] [rbp-1h]
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+50h] [rbp+7h]
  __int64 v12; // [rsp+58h] [rbp+Fh]
  int v13; // [rsp+60h] [rbp+17h]
  _OWORD v14[3]; // [rsp+68h] [rbp+1Fh] BYREF
  int v15; // [rsp+B8h] [rbp+6Fh] BYREF
  int v16; // [rsp+C0h] [rbp+77h] BYREF
  struct _LUID v17; // [rsp+C8h] [rbp+7Fh] BYREF

  v12 = 0LL;
  v10 = 0;
  v13 = 0;
  v11 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v14);
  LOBYTE(v4) = 1;
  v5 = (__int64 *)HmgShareLockEx((__int64)a1, v4, 0LL);
  *a2 = 0LL;
  v9 = v5;
  if ( v5 )
  {
    v15 = 0;
    v17 = 0LL;
    GreGetDxSharedSurface((Gre::Base *)v5[59], a2, &v17, &v16, &v15, &v8);
    if ( v9 )
    {
      v15 = 0;
      v6 = *v9;
      HmgDecrementShareReferenceCountEx((__int64)v9, (__int64)&v15);
      if ( v15 )
      {
        GrepDeleteDC(v6, 0x2000000LL);
      }
    }
  }
  return PopThreadGuardedObject((__int64)v14);
}
