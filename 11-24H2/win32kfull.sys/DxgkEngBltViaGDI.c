/*
 * XREFs of DxgkEngBltViaGDI
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?DxEngSelectPaletteToSurface@@YAPEAUHPALETTE__@@PEAU_SURFOBJ@@PEAU1@@Z
 *     ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IntersectRect
 *     UserGetRedirectedWindowOrigin
 */

__int64 __fastcall DxgkEngBltViaGDI(
        __int64 a1,
        __int64 a2,
        const RECT *a3,
        __int64 a4,
        PVOID pvBits,
        LONG lWidth,
        LONG a7,
        LONG a8,
        char a9,
        char a10,
        unsigned int a11,
        __int64 a12,
        __int64 a13)
{
  unsigned int v16; // r12d
  HPALETTE v17; // rax
  HPALETTE v18; // r14
  HBITMAP Bitmap; // r15
  __int64 v20; // rdx
  Gre::Base *v21; // rcx
  struct Gre::Base::SESSION_GLOBALS *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  char v25; // bl
  __int64 DisplayDC; // rax
  HDC v27; // r14
  __int64 v28; // rbx
  __int64 v29; // r9
  __int64 v30; // rcx
  int v31; // ebx
  __int64 v32; // rax
  RECT v33; // xmm2
  LONG right; // r11d
  LONG left; // eax
  LONG bottom; // r10d
  int v37; // edx
  LONG top; // rax^4
  int v40; // r9d
  LONG v41; // r8d
  LONG v42; // r14d
  int v43; // esi
  LONG v44; // edi
  int v45; // r8d
  LONG v46; // r11d
  LONG v47; // ebx
  int v48; // r10d
  LONG v49; // edx
  unsigned int v50; // eax
  int v51; // r12d
  int *v52; // rcx
  int v53; // r15d
  LONG v54; // ebx
  LONG v55; // r13d
  LONG v56; // edi
  Gre::Base *v57; // rcx
  LONG v58; // esi
  struct Gre::Base::SESSION_GLOBALS *v59; // rax
  RECT v60; // xmm0
  LONG v61; // eax
  int v62; // r12d
  int v63; // r9d
  int v64; // r14d
  int v65; // r15d
  __int64 v66; // rcx
  char v67; // r13
  __int64 v68; // rax
  unsigned int v69; // edi
  __int64 v70; // r13
  void (__fastcall *v71)(RECT *, RECT *, tagRECT *, tagRECT *, int, int); // rbx
  char v72; // [rsp+70h] [rbp-90h]
  SIZEL sizl; // [rsp+78h] [rbp-88h] BYREF
  struct _POINTL v74; // [rsp+80h] [rbp-80h] BYREF
  struct _POINTL v75; // [rsp+88h] [rbp-78h] BYREF
  HDC v76; // [rsp+90h] [rbp-70h]
  tagRECT v77; // [rsp+98h] [rbp-68h] BYREF
  tagRECT rcDst; // [rsp+A8h] [rbp-58h] BYREF
  HPALETTE hpal; // [rsp+B8h] [rbp-48h]
  int v80; // [rsp+C0h] [rbp-40h]
  unsigned int v81; // [rsp+C4h] [rbp-3Ch]
  __int64 v82; // [rsp+C8h] [rbp-38h]
  HBITMAP v83; // [rsp+D0h] [rbp-30h]
  __int64 v84; // [rsp+E0h] [rbp-20h] BYREF
  int v85; // [rsp+E8h] [rbp-18h]
  struct Gre::Base::SESSION_GLOBALS *v86; // [rsp+F0h] [rbp-10h]
  __int64 v87; // [rsp+F8h] [rbp-8h]
  int v88; // [rsp+100h] [rbp+0h]
  _OWORD v89[2]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v90[2]; // [rsp+128h] [rbp+28h] BYREF
  HDC v91; // [rsp+148h] [rbp+48h]
  __int16 v92; // [rsp+150h] [rbp+50h]
  _OWORD v93[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v94; // [rsp+180h] [rbp+80h]
  __int64 v95[5]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v96[32]; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v97[40]; // [rsp+1D8h] [rbp+D8h] BYREF
  RECT rcSrc1; // [rsp+200h] [rbp+100h] BYREF
  RECT rcSrc2; // [rsp+210h] [rbp+110h] BYREF
  tagRECT v100; // [rsp+220h] [rbp+120h] BYREF
  tagRECT v101; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v102[96]; // [rsp+240h] [rbp+140h] BYREF

  *(_QWORD *)&v77.left = a12;
  *(_QWORD *)&v100.left = a1;
  *(_QWORD *)&v101.left = a13;
  v82 = a4;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v102);
  v16 = 0;
  if ( !a2 )
  {
    goto LABEL_34;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v95, a2);
  if ( v95[0] )
  {
    v17 = a9
        ? EngCreatePalette(2u, 0, 0LL, 0xF800u, 0x7E0u, 0x1Fu)
        : EngCreatePalette(2u, 0, 0LL, 0xFF0000u, 0xFF00u, 0xFFu);
    hpal = v17;
    if ( v17 )
    {
      sizl = (SIZEL)__PAIR64__(a8, a7);
      v18 = hpal;
      Bitmap = EngCreateBitmap((SIZEL)__PAIR64__(a8, a7), lWidth, a9 != 0 ? 4 : 6, 1u, pvBits);
      v83 = Bitmap;
      DxEngSetPaletteState((__int64)hpal, v20);
      if ( !Bitmap )
      {
LABEL_30:
        EngDeletePalette(v18);
        goto LABEL_31;
      }
      v22 = Gre::Base::Globals(v21);
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((__int64 *)&sizl, v22);
      memset(v93, 0, sizeof(v93));
      PushThreadGuardedObject(
        (__int64)v93,
        (__int64)v93,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      v94 = 0LL;
      LOBYTE(v23) = 5;
      v24 = HmgShareLockCheckIgnoreStockBit((__int64)Bitmap, v23);
      v94 = v24;
      if ( v24 )
      {
        v25 = 1;
        DxEngSelectPaletteToSurface((struct _SURFOBJ *)(v24 + 24), (__int64)v18);
        *(_DWORD *)(v94 + 112) |= 0x100000u;
        *(_DWORD *)(v94 + 112) |= 0x4000u;
        *(_DWORD *)(v94 + 112) |= 0x200u;
        v24 = v94;
      }
      else
      {
        v25 = 0;
      }
      if ( v24 )
      {
        DEC_SHARE_REF_CNT(v24);
      }
      PopThreadGuardedObject((__int64)v93);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, *(_QWORD *)&sizl);
      if ( !v25 )
      {
LABEL_29:
        EngDeleteSurface((HSURF)Bitmap);
        goto LABEL_30;
      }
      DisplayDC = GreCreateDisplayDC(*(_QWORD *)(v95[0] + 48), 1LL, 0LL);
      v76 = (HDC)DisplayDC;
      v27 = (HDC)DisplayDC;
      if ( !DisplayDC )
      {
LABEL_28:
        v18 = hpal;
        goto LABEL_29;
      }
      v28 = 0LL;
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v84, DisplayDC);
      if ( v84 )
      {
        LOBYTE(v29) = 7;
        v28 = *(_QWORD *)GrepSelectBitmap((__int64)&rcDst, (__int64)&v84, (__int64)Bitmap, v29);
      }
      if ( (_BYTE)v91 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v84);
      }
      v84 = 0LL;
      PopThreadGuardedObject((__int64)v90);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v84);
      PopThreadGuardedObject((__int64)v89);
      if ( !v28 )
      {
LABEL_27:
        GrepDeleteDC((__int64)v27, 20971520LL);
        goto LABEL_28;
      }
      v30 = v95[0];
      sizl = 0LL;
      v31 = 0;
      rcSrc1 = 0LL;
      v32 = *(_QWORD *)(v95[0] + 976);
      rcDst = 0LL;
      v81 = *(_DWORD *)(v32 + 108);
      v80 = v81 & 7;
      if ( (v81 & 7) != 0 )
      {
        DC::dwSetLayout(v95[0], 0xFFFFFFFFLL, 0LL);
        v30 = v95[0];
      }
      GreLockVisRgnShared(*(_QWORD *)(v30 + 48));
      if ( !a3 )
      {
        v33 = *(RECT *)(v95[0] + 1032);
        right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v33, 8));
LABEL_22:
        left = _mm_cvtsi128_si32((__m128i)v33);
        bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v33, 12));
        rcSrc1 = v33;
        goto LABEL_23;
      }
      if ( *(_QWORD *)(a1 + 8) )
      {
        if ( (*(_DWORD *)(v95[0] + 36) & 0x4000) != 0 )
        {
          v31 = 1;
          goto LABEL_72;
        }
        if ( *(_QWORD *)(a1 + 8) )
        {
LABEL_72:
          v60 = *(RECT *)(v95[0] + 1032);
          v74 = 0LL;
          rcSrc1 = v60;
          if ( (*(_DWORD *)(v95[0] + 36) & 0x4000) != 0 )
          {
            v75 = 0LL;
            if ( (unsigned int)UserGetRedirectedWindowOrigin(a2, (__int64)&v75) )
            {
              ERECTL::bOffsetAdd((ERECTL *)&rcSrc1, &v75, 0);
            }
          }
          if ( v31 && (unsigned int)UserGetRedirectedWindowOrigin(a2, (__int64)&v74) )
          {
            ERECTL::bOffsetAdd((ERECTL *)&rcSrc1, &v74, 0);
          }
          IntersectRect(&rcDst, &rcSrc1, a3);
          left = rcSrc1.left;
          bottom = rcSrc1.bottom;
          right = rcSrc1.right;
          if ( rcSrc1.left != rcDst.left
            || rcSrc1.right != rcDst.right
            || rcSrc1.top != rcDst.top
            || rcSrc1.bottom != rcDst.bottom )
          {
            sizl = (SIZEL)a3;
            rcDst.left -= rcSrc1.left;
            rcDst.right -= rcSrc1.left;
            rcDst.top -= rcSrc1.top;
            rcDst.bottom -= rcSrc1.top;
          }
LABEL_23:
          v37 = *(_DWORD *)(a1 + 88);
          rcSrc2.top = 0;
          top = rcSrc1.top;
          rcSrc1.left = 0;
          rcSrc1.top = 0;
          rcSrc2.left = 0;
          rcSrc1.right = right - left;
          rcSrc2.right = a7;
          rcSrc2.bottom = a8;
          rcSrc1.bottom = bottom - top;
          if ( (*(unsigned int (__fastcall **)(RECT *, RECT *, __int64, __int64))&v101.left)(
                 &rcSrc2,
                 &rcSrc1,
                 (a1 + 48) & -(__int64)((v37 & 0x80u) != 0),
                 (a1 + 32) & -(__int64)((v37 & 0x40) != 0))
            && (v40 = rcSrc1.right) != 0
            && (v41 = rcSrc1.bottom) != 0 )
          {
            if ( !a3 || *(_QWORD *)(a1 + 8) )
            {
              v42 = rcSrc1.top;
              v43 = rcSrc1.left;
            }
            else
            {
              v40 = a3->left + rcSrc1.right;
              v43 = a3->left + rcSrc1.left;
              v61 = a3->top;
              v42 = v61 + rcSrc1.top;
              v41 = v61 + rcSrc1.bottom;
              rcSrc1.left = v43;
              rcSrc1.bottom += v61;
              rcSrc1.right = v40;
              rcSrc1.top += v61;
            }
            v44 = rcSrc2.bottom;
            v45 = v41 - v42;
            v46 = rcSrc2.top;
            v47 = rcSrc2.right;
            v48 = rcSrc2.bottom - rcSrc2.top;
            v49 = rcSrc2.left;
            if ( v45 == rcSrc2.bottom - rcSrc2.top && v40 - v43 == rcSrc2.right - rcSrc2.left )
            {
              v50 = 0;
              v74.x = 0;
              if ( *(_DWORD *)(a1 + 64) )
              {
                while ( 1 )
                {
                  v51 = v49;
                  v52 = (int *)(v82 + 16LL * v50);
                  v77 = 0LL;
                  if ( *v52 > v49 )
                  {
                    v51 = *v52;
                  }
                  if ( v52[2] < v47 )
                  {
                    v47 = v52[2];
                  }
                  if ( v51 >= v47 )
                  {
                    goto LABEL_53;
                  }
                  v53 = v46;
                  if ( v52[1] > v46 )
                  {
                    v53 = v52[1];
                  }
                  if ( v52[3] < v44 )
                  {
                    v44 = v52[3];
                  }
                  if ( v53 >= v44 )
                  {
LABEL_53:
                    v44 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
                    v53 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
                    v77 = 0LL;
                    v47 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
                    v51 = _mm_cvtsi128_si32((__m128i)0LL);
                  }
                  v54 = v43 - v49 + v47;
                  v55 = v43 + v51 - v49;
                  v77.left = v55;
                  v77.right = v54;
                  v56 = v42 - v46 + v44;
                  v77.bottom = v56;
                  v57 = (Gre::Base *)(unsigned int)(v42 + v53 - v46);
                  v75.x = v42 + v53 - v46;
                  v77.top = v75.x;
                  if ( sizl )
                  {
                    IntersectRect(&v77, &v77, &rcDst);
                    v55 = v77.left;
                    v56 = v77.bottom;
                    v62 = v77.left - v43;
                    v58 = v77.top;
                    v51 = rcSrc2.left + v62;
                    v53 = rcSrc2.top + v77.top - v42;
                    v54 = v77.right;
                  }
                  else
                  {
                    v58 = v42 + v53 - v46;
                  }
                  if ( a10 )
                  {
                    v27 = v76;
                    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v84, (__int64)v76);
                    if ( v84 )
                    {
                      v16 = GrepTransparentBlt(
                              (struct XDCOBJ *)v95,
                              v55,
                              v58,
                              v54 - v55,
                              v56 - v58,
                              (struct XDCOBJ *)&v84,
                              v51,
                              v53,
                              v54 - v55,
                              v56 - v58,
                              a11);
                    }
                    else
                    {
                      v16 = 0;
                    }
                    if ( (_BYTE)v91 )
                    {
                      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v84);
                    }
                  }
                  else
                  {
                    v59 = Gre::Base::Globals(v57);
                    v87 = 0LL;
                    v86 = v59;
                    v84 = 0LL;
                    v85 = 0;
                    v88 = 0;
                    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v89);
                    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v90);
                    v27 = v76;
                    v91 = v76;
                    v92 = 1;
                    v16 = GrepBitBltImpl(
                            (struct XDCOBJ *)v95,
                            v55,
                            v58,
                            v54 - v55,
                            v56 - v58,
                            (struct OPTAPIDCOBJ *)&v84,
                            v51,
                            v53,
                            -2134114272,
                            0,
                            0);
                    if ( (_BYTE)v92 )
                    {
                      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v84);
                    }
                  }
                  v84 = 0LL;
                  PopThreadGuardedObject((__int64)v90);
                  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v84);
                  PopThreadGuardedObject((__int64)v89);
                  v50 = v74.x + 1;
                  v74.x = v50;
                  if ( v50 >= *(_DWORD *)(*(_QWORD *)&v100.left + 64LL) )
                  {
                    break;
                  }
                  v44 = rcSrc2.bottom;
                  v47 = rcSrc2.right;
                  v42 = rcSrc1.top;
                  v43 = rcSrc1.left;
                  v49 = rcSrc2.left;
                  v46 = rcSrc2.top;
                }
                Bitmap = v83;
                goto LABEL_25;
              }
            }
            else
            {
              v63 = v40 - v43;
              v64 = 0;
              v65 = 0;
              v66 = *(_QWORD *)(v95[0] + 976);
              v67 = *(_BYTE *)(v66 + 215);
              v74.x = (v63 << 16) / (rcSrc2.right - rcSrc2.left);
              v72 = v67;
              v75.x = (v45 << 16) / v48;
              if ( sizl )
              {
                v64 = ((rcSrc2.right - rcSrc2.left) << 16) / v63;
                v65 = (v48 << 16) / v45;
              }
              v68 = *(_QWORD *)&v100.left;
              v69 = 0;
              *(_BYTE *)(v66 + 215) = 3;
              if ( *(_DWORD *)(v68 + 64) )
              {
                v70 = v68;
                do
                {
                  v101 = 0LL;
                  v100 = 0LL;
                  IntersectRect(&v100, (const RECT *)(v82 + 16LL * v69), &rcSrc2);
                  v71 = *(void (__fastcall **)(RECT *, RECT *, tagRECT *, tagRECT *, int, int))&v77.left;
                  (*(void (__fastcall **)(RECT *, RECT *, tagRECT *, tagRECT *, LONG, LONG))&v77.left)(
                    &rcSrc1,
                    &rcSrc2,
                    &v101,
                    &v100,
                    v74.x,
                    v75.x);
                  v16 = 0;
                  if ( *(_QWORD *)&sizl && IntersectRect(&v101, &v101, &rcDst) )
                  {
                    v71(&rcSrc2, &rcSrc1, &v100, &v101, v64, v65);
                  }
                  if ( a10 )
                  {
                    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v84, (__int64)v76);
                    if ( v84 )
                    {
                      v16 = GrepTransparentBlt(
                              (struct XDCOBJ *)v95,
                              v101.left,
                              v101.top,
                              v101.right - v101.left,
                              v101.bottom - v101.top,
                              (struct XDCOBJ *)&v84,
                              v100.left,
                              v100.top,
                              v100.right - v100.left,
                              v100.bottom - v100.top,
                              a11);
                    }
                    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v84);
                  }
                  else
                  {
                    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)&v84, v76);
                    v16 = GrepStretchBlt(
                            (struct XDCOBJ *)v95,
                            v101.left,
                            v101.top,
                            v101.right - v101.left,
                            v101.bottom - v101.top,
                            (struct OPTAPIDCOBJ *)&v84,
                            v100.left,
                            v100.top,
                            v100.right - v100.left,
                            v100.bottom - v100.top,
                            -2134114272,
                            0,
                            0);
                    OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)&v84);
                  }
                  ++v69;
                }
                while ( v69 < *(_DWORD *)(v70 + 64) );
                v67 = v72;
              }
              Bitmap = v83;
              *(_BYTE *)(*(_QWORD *)(v95[0] + 976) + 215LL) = v67;
            }
            v27 = v76;
          }
          else
          {
            v16 = 1;
          }
LABEL_25:
          GreUnlockVisRgn(*(_QWORD *)(v95[0] + 48));
          if ( v80 )
          {
            DC::dwSetLayout(v95[0], 0xFFFFFFFFLL, v81);
          }
          goto LABEL_27;
        }
      }
      v33 = *a3;
      right = a3->right;
      goto LABEL_22;
    }
  }
LABEL_31:
  if ( v97[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v95);
  }
  v95[0] = 0LL;
  PopThreadGuardedObject((__int64)v97);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v95);
  PopThreadGuardedObject((__int64)v96);
LABEL_34:
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v102);
  return v16;
}
