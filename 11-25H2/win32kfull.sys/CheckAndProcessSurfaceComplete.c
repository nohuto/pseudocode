/*
 * XREFs of CheckAndProcessSurfaceComplete
 * Callers:
 *     <none>
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHSPRITE__@@@Z
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall CheckAndProcessSurfaceComplete(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  struct DWMSPRITE *v5; // rcx
  _BYTE v7[32]; // [rsp+20h] [rbp-60h] BYREF
  struct DWMSPRITE *v8; // [rsp+40h] [rbp-40h]
  _OWORD v9[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h]
  int v11; // [rsp+70h] [rbp-10h]

  memset(v9, 0, sizeof(v9));
  PushThreadGuardedObject(
    (__int64)v9,
    (__int64)v9,
    (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
  v3 = 0LL;
  v11 = 0;
  v10 = 0LL;
  if ( a1 )
  {
    LOBYTE(v2) = 18;
    v3 = HmgLock(a1, v2);
    v10 = v3;
    if ( v3 )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v7, *(_QWORD *)(v3 + 296));
      v5 = v8;
      if ( v8 )
      {
        if ( *((_DWORD *)v8 + 31) == 3 )
        {
          *((_DWORD *)v8 + 31) = 1;
        }
        CheckAndProcessWindowResizeComplete(v5, 0LL, 0LL);
      }
      DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v7);
    }
  }
  SFMLOGICALSURFACEREF_vDestructor((__int64)v9);
  return PopThreadGuardedObject((__int64)v9);
}
