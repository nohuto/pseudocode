/*
 * XREFs of ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 * Callers:
 *     GreDrawStream
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngDrawStream
 */

__int64 __fastcall NtGdiDrawStreamInternal(
        struct XDCOBJ *a1,
        struct EXFORMOBJ *a2,
        struct SURFACE *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        int a7,
        char *a8,
        struct _DRAWSTREAMINFO *a9)
{
  struct XDCOBJ *v9; // r13
  unsigned int v10; // ebx
  struct EXFORMOBJ *v11; // r12
  LONG left; // esi
  LONG top; // r15d
  LONG right; // edi
  LONG bottom; // r14d
  __int64 v16; // rax
  struct SURFACE *v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  Gre::Base *v20; // rcx
  _DWORD *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r11
  unsigned __int64 v25; // r12
  _DWORD *i; // r13
  int v27; // eax
  LONG v28; // eax
  LONG v29; // eax
  __int64 v30; // r12
  int v31; // r8d
  __int32 v32; // ecx
  __int32 v33; // r10d
  __int32 v34; // r9d
  __int64 v35; // r11
  __int64 v36; // r12
  __int64 v37; // r11
  XDCOBJ *v38; // r13
  int v39; // esi
  __int32 v40; // edi
  __int32 v41; // r15d
  __int32 v42; // r14d
  __int64 v43; // r12
  struct REGION *v44; // rax
  unsigned int v45; // r10d
  __m128i v46; // xmm1
  DC *v47; // rcx
  int v48; // r10d
  __int64 v49; // rax
  int v50; // r8d
  int v51; // edx
  int v52; // r9d
  int v53; // r10d
  __int64 v54; // r9
  __int64 v55; // r14
  __int64 (__fastcall *v56)(struct _SURFOBJ *, __int64, __int64, struct _XLATEOBJ *); // rsi
  __int64 v57; // rax
  char v58; // al
  struct SURFACE *v59; // r15
  __int64 v60; // rdx
  __int64 v61; // rdx
  struct _SURFOBJ *v62; // rcx
  int v63; // eax
  int v64; // eax
  bool v65; // zf
  XDCOBJ *v66; // [rsp+50h] [rbp-91h] BYREF
  struct EXFORMOBJ *v67; // [rsp+58h] [rbp-89h] BYREF
  __int64 v68; // [rsp+60h] [rbp-81h] BYREF
  struct _POINTL v69; // [rsp+68h] [rbp-79h] BYREF
  signed int v70; // [rsp+74h] [rbp-6Dh]
  _DWORD *v71; // [rsp+78h] [rbp-69h]
  char *v72; // [rsp+80h] [rbp-61h]
  struct _DRAWSTREAMINFO *v73; // [rsp+88h] [rbp-59h]
  struct _XLATEOBJ *v74; // [rsp+90h] [rbp-51h]
  __int64 v75; // [rsp+98h] [rbp-49h]
  struct SURFACE *v76; // [rsp+A0h] [rbp-41h]
  __m128i v77; // [rsp+B0h] [rbp-31h] BYREF
  __m128i v78; // [rsp+C0h] [rbp-21h] BYREF

  v9 = a1;
  v10 = 0;
  v70 = a7;
  v11 = a2;
  left = a6->left;
  top = a6->top;
  right = a6->right;
  bottom = a6->bottom;
  v72 = a8;
  v73 = a9;
  v74 = a4;
  v66 = a1;
  v69 = 0LL;
  v76 = a3;
  v78 = *(__m128i *)a5;
  v16 = *(_QWORD *)a1;
  v67 = a2;
  v77.m128i_i64[0] = __PAIR64__(top, left);
  v17 = *(struct SURFACE **)(v16 + 496);
  v77.m128i_i64[1] = __PAIR64__(bottom, right);
  if ( (unsigned int)DestSurfaceAccessCheck(v17, (__int64)a2) )
  {
    v18 = *(_QWORD *)v11;
    if ( (*(_BYTE *)(*(_QWORD *)v11 + 32LL) & 1) != 0 )
    {
      v19 = *(_DWORD *)(v18 + 32);
      if ( (v19 & 2) != 0 )
      {
        if ( (v19 & 0x43) != 0x43 )
        {
          bCvtPts1(v18, (__int64)&v69, 1LL);
        }
      }
      else
      {
        v25 = (unsigned __int64)&v72[v70];
        for ( i = v72 + 36; (unsigned __int64)(i - 9) < v25; i += 15 )
        {
          if ( *(i - 9) != 9 )
          {
            return v10;
          }
          DC::bXform(*(DC **)v66, v67, (struct ERECTL *)(i - 8));
          if ( (unsigned int)DC::bDpiScaledSurface(*(DC **)v66) )
          {
            *i &= ~0x20u;
          }
        }
        v9 = v66;
        v11 = v67;
      }
      v20 = *(Gre::Base **)v11;
      v71 = *(_DWORD **)v9;
      if ( (*((_BYTE *)v20 + 32) & 0x43) == 0x43
        || (v27 = bCvtPts1((__int64)v20, (__int64)&v77, 2LL),
            bottom = v77.m128i_i32[3],
            right = v77.m128i_i32[2],
            top = v77.m128i_i32[1],
            left = v77.m128i_i32[0],
            v27) )
      {
        if ( (*(_BYTE *)(*((_QWORD *)v71 + 122) + 108LL) & 1) != 0 )
        {
          ++left;
          ++right;
        }
      }
      if ( left > right )
      {
        v29 = left;
        left = right;
        right = v29;
      }
      if ( top > bottom )
      {
        v28 = top;
        top = bottom;
        bottom = v28;
      }
      if ( v78.m128i_i32[0] != v78.m128i_i32[2] && v78.m128i_i32[1] != v78.m128i_i32[3] )
      {
        v71 = (_DWORD *)(*(_QWORD *)Gre::Base::Globals(v20) + 624LL);
        GreAcquireSemaphoreSharedInternal((__int64)v71);
        GrepAcquireLockValidate<1>();
        v21 = *(_DWORD **)v9;
        v22 = *(_DWORD *)(*(_QWORD *)v9 + 40LL) & 1;
        v75 = *(_QWORD *)(*(_QWORD *)v9 + 496LL);
        v69.x += v21[2 * v22 + 254];
        v69.y += v21[2 * v22 + 255];
        v23 = v21[10] & 1;
        LODWORD(v68) = v21[2 * v23 + 254];
        if ( (unsigned __int64)(v78.m128i_i32[0] + (__int64)(int)v68 + 0x80000000LL) <= 0xFFFFFFFF
          && (unsigned __int64)((int)v68 + (__int64)v78.m128i_i32[2] + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v30 = (int)v21[2 * v23 + 255];
          if ( (unsigned __int64)(v30 + v78.m128i_i32[1] + 0x80000000LL) <= 0xFFFFFFFF
            && (unsigned __int64)(v30 + v78.m128i_i32[3] + 0x80000000LL) <= 0xFFFFFFFF )
          {
            v31 = v68 + v78.m128i_i32[0];
            v78.m128i_i32[0] += v68;
            v32 = v21[2 * v23 + 254] + v78.m128i_i32[2];
            v33 = v21[2 * v23 + 255] + v78.m128i_i32[1];
            *(__int64 *)((char *)v78.m128i_i64 + 4) = __PAIR64__(v32, v33);
            v34 = v21[2 * v23 + 255] + v78.m128i_i32[3];
            v78.m128i_i32[3] = v34;
            v35 = v21[10] & 1;
            v36 = (int)v21[2 * v35 + 254];
            if ( (unsigned __int64)(v36 + left + 0x80000000LL) <= 0xFFFFFFFF
              && (unsigned __int64)(v36 + right + 0x80000000LL) <= 0xFFFFFFFF )
            {
              v37 = (int)v21[2 * v35 + 255];
              if ( (unsigned __int64)(v37 + top + 0x80000000LL) <= 0xFFFFFFFF )
              {
                v38 = v66;
                if ( (unsigned __int64)(v37 + bottom + 0x80000000LL) <= 0xFFFFFFFF )
                {
                  v39 = v36 + left;
                  v40 = v36 + right;
                  v41 = v37 + top;
                  v42 = v37 + bottom;
                  v43 = 0LL;
                  if ( v34 >= v42
                    && v31 <= v39
                    && v32 >= v40
                    && v33 <= v41
                    && (v64 = v21[250], v64 <= v39)
                    && v21[252] >= v40
                    && v21[251] <= v41
                    && v21[253] >= v42 )
                  {
                    if ( v64 > v31 )
                    {
                      v31 = v21[250];
                    }
                    v78.m128i_i32[0] = v31;
                    if ( v21[251] > v33 )
                    {
                      v33 = v21[251];
                    }
                    v78.m128i_i32[1] = v33;
                    if ( v21[252] < v32 )
                    {
                      v32 = v21[252];
                    }
                    v78.m128i_i32[2] = v32;
                    if ( v21[253] < v34 )
                    {
                      v34 = v21[253];
                    }
                    v78.m128i_i32[3] = v34;
                    if ( v32 < v31 )
                    {
                      v78.m128i_i32[0] = v32;
                      goto LABEL_98;
                    }
                    if ( v34 < v33 )
                    {
                      v78.m128i_i32[1] = v34;
                    }
                    v46 = v78;
                  }
                  else
                  {
                    v43 = (__int64)(v21 + 442);
                    v44 = XDCOBJ::prgnEffRao((DC **)v66);
                    XCLIPOBJ::vSetup(v43, (__int64)v44, (__int64)&v78, v45);
                    v78 = *(__m128i *)(v43 + 4);
                    v46 = v78;
                    v32 = _mm_cvtsi128_si32(_mm_srli_si128(v78, 8));
                    v31 = _mm_cvtsi128_si32(v78);
                  }
                  if ( v31 != v32 && v46.m128i_i32[1] != _mm_srli_si128(v46, 8).m128i_i32[1] )
                  {
                    v47 = *(DC **)v66;
                    v48 = *(_DWORD *)(*(_QWORD *)v66 + 36LL);
                    if ( (v48 & 0xE0) != 0 )
                    {
                      v77 = v46;
                      v49 = *((_DWORD *)v47 + 10) & 1;
                      v50 = v31 - *((_DWORD *)v47 + 2 * v49 + 254);
                      v77.m128i_i32[0] = v50;
                      v51 = v46.m128i_i32[2] - *((_DWORD *)v47 + 2 * v49 + 254);
                      v52 = v46.m128i_i32[1] - *((_DWORD *)v47 + 2 * v49 + 255);
                      *(__int64 *)((char *)v77.m128i_i64 + 4) = __PAIR64__(v51, v52);
                      v77.m128i_i32[3] = v46.m128i_i32[3] - *((_DWORD *)v47 + 2 * v49 + 255);
                      if ( (v48 & 0x40) != 0 )
                      {
                        v53 = *((_DWORD *)v47 + 270);
                        if ( v53 == *((_DWORD *)v47 + 272) || *((_DWORD *)v47 + 271) == *((_DWORD *)v47 + 273) )
                        {
                          *(__m128i *)((char *)v47 + 1080) = v77;
                        }
                        else
                        {
                          if ( v50 < v53 )
                          {
                            *((_DWORD *)v47 + 270) = v50;
                            v51 = v77.m128i_i32[2];
                            v52 = v77.m128i_i32[1];
                          }
                          if ( v52 < *((_DWORD *)v47 + 271) )
                          {
                            *((_DWORD *)v47 + 271) = v52;
                            v51 = v77.m128i_i32[2];
                          }
                          if ( v51 > *((_DWORD *)v47 + 272) )
                          {
                            *((_DWORD *)v47 + 272) = v51;
                          }
                          if ( v77.m128i_i32[3] > *((_DWORD *)v47 + 273) )
                          {
                            *((_DWORD *)v47 + 273) = v77.m128i_i32[3];
                          }
                        }
                        v67 = *(struct EXFORMOBJ **)(*(_QWORD *)v38 + 1184LL);
                        if ( v67 )
                        {
                          v68 = 0LL;
                          RGNMEMOBJ::vInitialize((__int64)&v68, 112LL);
                          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v68);
                          v66 = 0LL;
                          RGNMEMOBJ::vInitialize((__int64)&v66, 112LL);
                          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v66);
                          if ( v68 )
                          {
                            if ( v66 )
                            {
                              RGNOBJ::vSet((__int64)&v66, (__int64)&v77);
                              LOBYTE(v54) = 14;
                              if ( (unsigned int)RGNOBJ::bMerge((__int64)&v68, (__int64)&v67, (__int64)&v66, v54) )
                              {
                                RGNOBJ::vSwap((__int64)&v67, (__int64)&v68);
                                *(_QWORD *)(*(_QWORD *)v38 + 1184LL) = v67;
                              }
                            }
                          }
                          RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v66);
                          RGNOBJ::vDeleteRGNOBJ((__int64)&v66);
                          RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v68);
                          RGNOBJ::vDeleteRGNOBJ((__int64)&v68);
                        }
                      }
                    }
                    v55 = v75;
                    v56 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, struct _XLATEOBJ *))EngDrawStream;
                    ++*(_DWORD *)(v75 + 92);
                    v57 = *(_QWORD *)(v55 + 48);
                    if ( *(_QWORD *)(v57 + 3400) )
                    {
                      v56 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, struct _XLATEOBJ *))(v57 + 3400);
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)v38 + 36LL) & 0x200) == 0
                      || !v57
                      || (v65 = (*(_DWORD *)(v57 + 40) & 0x20000) == 0, v58 = 1, v65) )
                    {
                      v58 = 0;
                    }
                    if ( *(int *)(v55 + 112) >= 0 && (!v58 || *(_WORD *)(v55 + 100) != 3) )
                    {
                      v56 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, struct _XLATEOBJ *))EngDrawStream;
                    }
                    v59 = v76;
                    v60 = (__int64)v76 + 24;
                    if ( !v76 )
                    {
                      v60 = 0LL;
                    }
                    v77.m128i_i64[0] = 0LL;
                    SURFREFVIEW::bMap((__int64)&v77, v60);
                    if ( v77.m128i_i64[0] )
                    {
                      v61 = (__int64)v59 + 24;
                      if ( !v59 )
                      {
                        v61 = 0LL;
                      }
                      v62 = (struct _SURFOBJ *)(v55 + 24);
                      if ( (char *)v56 == (char *)EngDrawStream )
                      {
                        v63 = EngDrawStream(
                                v62,
                                v61,
                                (CLIPOBJ *)v43,
                                (__int64)v74,
                                (int)&v78,
                                &v69,
                                v70,
                                (__int64)v72,
                                v73);
                      }
                      else
                      {
                        v63 = v56(v62, v61, v43, v74);
                      }
                      if ( v63 )
                      {
                        v10 = 1;
                      }
                    }
                    SURFREFVIEW::bUnMap((__int64)&v77);
                    goto LABEL_75;
                  }
LABEL_98:
                  v10 = 1;
LABEL_75:
                  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", (__int64)v71);
                  GrepReleaseLockValidate<1>();
                  GreReleaseSemaphoreSharedInternal((__int64)v71);
                  return v10;
                }
              }
            }
          }
        }
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, (__int64)v71);
      }
    }
  }
  else
  {
    EngSetLastError(5u);
  }
  return v10;
}
