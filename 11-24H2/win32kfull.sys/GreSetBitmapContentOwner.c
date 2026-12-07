/*
 * XREFs of GreSetBitmapContentOwner
 * Callers:
 *     ChangeWindowBitmapOwner
 *     CreateOrGetRedirectionBitmap
 *     GreSetLWContentOwner
 * Callees:
 *     <none>
 */

__int64 __fastcall GreSetBitmapContentOwner(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // edx
  _OWORD v14[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  v6 = 0;
  if ( (unsigned int)GreSetBitmapOwner(a1, 0LL) )
  {
    memset(v14, 0, sizeof(v14));
    PushThreadGuardedObject(
      (__int64)v14,
      (__int64)v14,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v7) = 5;
    v8 = HmgShareLockCheck(a1, v7);
    v15 = v8;
    v9 = v8;
    if ( v8 && (*(_DWORD *)(v8 + 112) & 0x800) != 0 )
    {
      v10 = 0LL;
      v11 = v8 + 24;
      if ( v11 )
      {
        v12 = *(_DWORD *)(v11 + 88);
        if ( (v12 & 0x80004000) != 0 && (v12 & 0x200) == 0 )
        {
          v10 = v11 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v11 - 24 + 48));
          v9 = v15;
        }
      }
      W32PIDLOCK::vLockSingleThread(v9 + 272);
      v16 = *(_QWORD *)(v15 + 48);
      PDEVOBJ::vSync((__int64)&v16, v15 + 24, 0LL, 2LL);
      if ( a2 != -1 )
      {
        *(_QWORD *)(v15 + 648) = a2;
      }
      *(_DWORD *)(v15 + 656) = a3;
      W32PIDLOCK::vUnlockSingleThread(v15 + 272);
      v6 = 1;
      if ( a3 && (unsigned int)SURFACE::Map(v15) <= 1 )
      {
        SURFACE::bUnMap(v15);
      }
      if ( v10 )
      {
        GreUnlockDisplayDevice(*(_QWORD *)(v10 + 48));
      }
      v9 = v15;
    }
    if ( v9 )
    {
      DEC_SHARE_REF_CNT(v9);
    }
    PopThreadGuardedObject((__int64)v14);
  }
  return v6;
}
