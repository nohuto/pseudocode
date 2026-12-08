/*
 * XREFs of EngDrawStream
 * Callers:
 *     ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?RedirDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 * Callees:
 *     ?bRedirHooked@SURFACE@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngNineGrid
 */

__int64 __fastcall EngDrawStream(
        struct _SURFOBJ *a1,
        __int64 a2,
        CLIPOBJ *a3,
        __int64 a4,
        int a5,
        struct _POINTL *a6,
        unsigned int a7,
        __int64 a8,
        _QWORD *a9)
{
  int v9; // esi
  struct _POINTL *v10; // r12
  unsigned int v12; // r14d
  unsigned int v13; // edx
  unsigned __int64 v14; // r15
  __int64 v15; // rbx
  int *v16; // rdi
  __int64 x; // r11
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 y; // r10
  LONG v23; // edx
  int v24; // ecx
  __int64 (__fastcall *v25)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64); // r9
  __int64 v26; // r8
  __int64 (__fastcall *v27)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64); // r10
  unsigned int v28; // eax
  _QWORD v32[4]; // [rsp+78h] [rbp-49h] BYREF
  _QWORD *v33; // [rsp+98h] [rbp-29h]
  LONG v34; // [rsp+A0h] [rbp-21h] BYREF
  int v35; // [rsp+A4h] [rbp-1Dh]
  int v36; // [rsp+A8h] [rbp-19h]
  int v37; // [rsp+ACh] [rbp-15h]

  v9 = 0;
  v10 = a6;
  v12 = a7;
  v33 = a9;
  v13 = 1;
  v14 = (unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL);
  v15 = *(_QWORD *)(v14 + 0x30);
  if ( a7 >= 4 )
  {
    v16 = (int *)(a8 + 12);
    do
    {
      if ( *(v16 - 3) != 9 || v12 < 0x3C )
      {
        return v13;
      }
      x = v10->x;
      v34 = *(v16 - 2);
      v18 = *(v16 - 1);
      v35 = *(v16 - 1);
      v19 = *v16;
      v36 = *v16;
      v20 = v16[1];
      v37 = v16[1];
      if ( (unsigned __int64)(x + v34 + 0x80000000LL) <= 0xFFFFFFFF
        && (unsigned __int64)(x + v19 + 0x80000000LL) <= 0xFFFFFFFF )
      {
        y = a6->y;
        if ( (unsigned __int64)(y + v18 + 0x80000000LL) <= 0xFFFFFFFF
          && (unsigned __int64)(y + v20 + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v23 = x + v34;
          v24 = x + v19;
          v34 = v23;
          v36 = v24;
          v35 = y + v18;
          v37 = y + v20;
          if ( v23 >= v24 )
          {
            if ( v23 - v24 >= 0 )
            {
LABEL_14:
              v25 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64))EngNineGrid;
              v26 = 0LL;
              v27 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64))(*(_QWORD *)(v14 + 48)
                                                                                             + 3408LL);
              if ( v27 )
              {
                v9 |= 1u;
              }
              else
              {
                v27 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64))EngNineGrid;
              }
              if ( (v9 & 1) != 0 )
              {
                v9 &= ~1u;
              }
              if ( (!a1->dhpdev || (*(_DWORD *)(v15 + 2112) & 0x400) == 0)
                && !(unsigned int)SURFACE::bRedirHooked((SURFACE *)v14)
                && (*(_BYTE *)(v14 + 112) & 0x10) == 0 )
              {
                v27 = v25;
              }
              v32[3] = v33[6];
              v32[2] = v33[5];
              v32[1] = v33[4];
              v32[0] = 33488896LL;
              if ( v27 == v25 )
              {
                v28 = EngNineGrid(a1, a2, a3, a4, &v34, v16 + 2, v16 + 6, (__int64)v32, v26);
              }
              else
              {
                v28 = v27(a1, a2, a3, a4);
              }
              v13 = v28;
              goto LABEL_7;
            }
          }
          else if ( ((v24 - v23) & 0x80000000) == 0 )
          {
            goto LABEL_14;
          }
        }
      }
      v13 = 0;
LABEL_7:
      v10 = a6;
      v12 -= 60;
      v16 += 15;
    }
    while ( v12 >= 4 );
  }
  return v13;
}
