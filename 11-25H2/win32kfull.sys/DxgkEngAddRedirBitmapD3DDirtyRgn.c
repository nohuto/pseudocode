/*
 * XREFs of DxgkEngAddRedirBitmapD3DDirtyRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ?MulAccumulateD3DDirtyRect@@YAHPEAU_SURFOBJ@@PEAUtagCDDDXGK_REDIRBITMAPPRESENTINFO@@@Z
 *     _guard_dispatch_icall
 *     GreAddBitmapD3DDirtyRgn
 */

__int64 __fastcall DxgkEngAddRedirBitmapD3DDirtyRgn(Gre::Base *a1, struct tagCDDDXGK_REDIRBITMAPPRESENTINFO *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(struct _SURFOBJ *, struct tagCDDDXGK_REDIRBITMAPPRESENTINFO *); // r8
  struct _SURFOBJ *v10; // rcx
  __int64 v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-50h]
  _OWORD v14[2]; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+90h] [rbp+20h] BYREF

  Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v14);
  LOBYTE(v4) = 1;
  v5 = HmgShareLockEx((__int64)a1, v4, 0LL);
  v13 = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 48);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v6 + 496);
      if ( (*(_DWORD *)(v8 + 116) & 1) != 0 )
      {
        ++*(_DWORD *)(v8 + 92);
        v9 = *(__int64 (__fastcall **)(struct _SURFOBJ *, struct tagCDDDXGK_REDIRBITMAPPRESENTINFO *))(v7 + 3464);
        if ( v9 )
        {
          v10 = (struct _SURFOBJ *)((*(_QWORD *)(v13 + 496) + 24LL) & -(__int64)(*(_QWORD *)(v13 + 496) != 0LL));
          if ( v9 == MulAccumulateD3DDirtyRect )
          {
            MulAccumulateD3DDirtyRect(v10, a2);
          }
          else
          {
            v9(v10, a2);
          }
        }
        v6 = v13;
      }
    }
    if ( a2 )
    {
      GreAddBitmapD3DDirtyRgn(*(Gre::Base **)(v6 + 472), a2->NumDirtyRects, a2->DirtyRect);
      v6 = v13;
    }
  }
  if ( v6 )
  {
    v15 = 0;
    v11 = *(_QWORD *)v6;
    HmgDecrementShareReferenceCountEx(v6, (__int64)&v15);
    if ( v15 )
    {
      GrepDeleteDC(v11, 0x2000000LL);
    }
  }
  return PopThreadGuardedObject((__int64)v14);
}
