/*
 * XREFs of ?PanSynchronize@@YAXPEAUDHPDEV__@@PEAU_RECTL@@@Z
 * Callers:
 *     ?PanEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?PanMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@@Z
 * Callees:
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?vLockShadow@PANSURFLOCK@@QEAAXPEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     ?vUnLockBmp1AndRemovePunt@MULTIPANSURFLOCK@@QEAAXXZ
 *     ?vUnLockShadow@PANSURFLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall PanSynchronize(struct DHPDEV__ *a1, __m128i *a2)
{
  __m128i *v3; // rdx
  __int64 v5; // rcx
  HSEMAPHORE v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v9; // rcx
  unsigned __int64 v10; // kr00_8
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+4Ch] [rbp-B4h]
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  struct DHPDEV__ *v18; // [rsp+70h] [rbp-90h]
  struct _CLIPOBJ v19; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v20; // [rsp+108h] [rbp+8h]
  __int64 v21; // [rsp+120h] [rbp+20h]
  int v22; // [rsp+128h] [rbp+28h]
  int v23; // [rsp+150h] [rbp+50h]
  __int64 v24; // [rsp+160h] [rbp+60h]

  v13 = 0LL;
  v3 = (__m128i *)&v13;
  v5 = *((_QWORD *)a1 + 8);
  v16 = 0LL;
  if ( a2 )
  {
    v3 = a2;
  }
  v17 = 0LL;
  v14 = *(_DWORD *)(v5 + 32);
  v15 = *(_DWORD *)(v5 + 36);
  v18 = a1;
  PANSURFLOCK::vLockShadow((PANSURFLOCK *)&v17, v3, 0LL, 1);
  v6 = (HSEMAPHORE)*((_QWORD *)a1 + 14);
  EngAcquireSemaphore(v6);
  if ( *((_DWORD *)a1 + 26) )
  {
    v7 = *((_QWORD *)a1 + 10);
    v21 = 0LL;
    v22 = 0;
    v24 = 0LL;
    v20 = 0LL;
    v23 = 1;
    XCLIPOBJ::vSetup((__int64)&v19, v7, (__int64)(a1 + 4), 0LL);
    if ( !ERECTL::bEmpty((ERECTL *)&v19.rclBounds) )
    {
      CLIPOBJ_vOffset(&v19, -*((_DWORD *)a1 + 4), -*((_DWORD *)a1 + 5));
      *(_QWORD *)(*((_QWORD *)a1 + 9) + 16LL) = *((_QWORD *)a1 + 4);
      v8 = *((_QWORD *)a1 + 8);
      v9 = *((_QWORD *)a1 + 9) - 24LL;
      v10 = *((_QWORD *)a1 + 9);
      v11 = v9 & ((unsigned __int128)-(__int128)v10 >> 64);
      DWORD2(v16) = *(_DWORD *)(v11 + 0x38);
      HIDWORD(v16) = *(_DWORD *)(v11 + 0x3C);
      if ( v8 )
      {
        if ( (*(_DWORD *)((v9 & ((unsigned __int128)-(__int128)v10 >> 64)) + 0x70) & 0x400) != 0 )
        {
          (*((void (__fastcall **)(__int64, __int64, struct _CLIPOBJ *, _QWORD, __int128 *, struct DHPDEV__ *))a1 + 118))(
            (v11 + 24) & -(__int64)(v11 != 0),
            v8,
            &v19,
            0LL,
            &v16,
            a1 + 4);
        }
        else
        {
          ((void (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, _QWORD, __int128 *, struct DHPDEV__ *))EngCopyBits)(
            (v11 + 24) & -(__int64)(v11 != 0),
            v8,
            &v19,
            0LL,
            &v16,
            a1 + 4);
        }
      }
    }
    v12 = *((_QWORD *)a1 + 10);
    *((_DWORD *)a1 + 26) = 0;
    v13 = v12;
    RGNOBJ::vSet((__int64)&v13);
  }
  if ( v6 )
  {
    EngReleaseSemaphore(v6);
  }
  if ( (_QWORD)v17 )
  {
    MULTIPANSURFLOCK::vUnLockBmp1AndRemovePunt((MULTIPANSURFLOCK *)&v17);
  }
  if ( v18 )
  {
    PANSURFLOCK::vUnLockShadow((PANSURFLOCK *)&v17);
  }
}
