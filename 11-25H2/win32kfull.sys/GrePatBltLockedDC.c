/*
 * XREFs of ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 * Callers:
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GrePatBlt
 *     NtGdiPatBlt
 * Callees:
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     _guard_dispatch_icall
 *     EngBitBlt
 */

__int64 __fastcall GrePatBltLockedDC(
        DC **this,
        struct EXFORMOBJ *a2,
        struct _RECTL *a3,
        ROP4 a4,
        struct SURFACE *a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9)
{
  ROP4 rop4; // edi
  DC **v11; // r10
  unsigned int v12; // r12d
  int v13; // eax
  int v14; // eax
  DC *v15; // rdx
  __int64 left; // rsi
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 right; // r11
  __int64 v20; // rcx
  __int64 top; // r15
  __int64 bottom; // rbx
  int v23; // r9d
  int v24; // ecx
  unsigned __int64 v25; // rdx
  LONG v26; // ecx
  LONG v27; // eax
  DC *v28; // rbx
  unsigned int *v29; // rcx
  struct _BRUSHOBJ *pbo; // r15
  unsigned int v31; // ebx
  unsigned int v32; // edi
  unsigned int v33; // esi
  unsigned int v34; // ebp
  __int64 v35; // r9
  int (*v36)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  struct _POINTL *pptlBrush; // rdx
  struct _SURFOBJ *v38; // r11
  struct REGION *v41; // rax
  int v42; // eax
  ULONG v43; // ecx
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-88h]
  POINTL *pptlSrc; // [rsp+30h] [rbp-78h]
  __m128i v46[4]; // [rsp+60h] [rbp-48h] BYREF
  CLIPOBJ *pco; // [rsp+B8h] [rbp+10h]

  rop4 = a4;
  pco = 0LL;
  v11 = this;
  v12 = 1;
  if ( ((*((_DWORD *)a5 + 29) & 8) != 0 || *((_QWORD *)a5 + 28)) && _bittest16((const signed __int16 *)a5 + 51, 9u) )
  {
    goto LABEL_47;
  }
  v13 = *((_DWORD *)a5 + 28);
  if ( (v13 & 0x800) != 0 )
  {
    v14 = UserSurfaceAccessCheck(*((_QWORD *)a5 + 81));
  }
  else
  {
    if ( (v13 & 0x10000000) == 0 )
    {
      goto LABEL_8;
    }
    v14 = UserScreenAccessCheck(this, a2);
  }
  if ( v14 )
  {
    v11 = this;
LABEL_8:
    v15 = *v11;
    if ( (*((_DWORD *)*v11 + 9) & 0x10000) != 0 )
    {
      v43 = 87;
      goto LABEL_49;
    }
    left = a3->left;
    v17 = *((_DWORD *)v15 + 10) & 1LL;
    v18 = *((int *)v15 + 2 * v17 + 254);
    if ( (unsigned __int64)(v18 + left + 0x80000000LL) <= 0xFFFFFFFF )
    {
      right = a3->right;
      if ( (unsigned __int64)(v18 + right + 0x80000000LL) <= 0xFFFFFFFF )
      {
        v20 = *((int *)v15 + 2 * v17 + 255);
        top = a3->top;
        if ( (unsigned __int64)(v20 + top + 0x80000000LL) <= 0xFFFFFFFF )
        {
          bottom = a3->bottom;
          if ( (unsigned __int64)(v20 + bottom + 0x80000000LL) <= 0xFFFFFFFF )
          {
            v23 = left + v18;
            a3->left = v23;
            a3->right = right + *((_DWORD *)v15 + 2 * v17 + 254);
            a3->top = top + *((_DWORD *)v15 + 2 * v17 + 255);
            v24 = *((_DWORD *)v15 + 2 * v17 + 255);
            v25 = (unsigned int)a3->right;
            v26 = bottom + v24;
            a3->bottom = v26;
            if ( v23 < (int)v25 )
            {
              v27 = a3->top;
              if ( v27 < v26 )
              {
                v28 = *v11;
                if ( v23 >= *((_DWORD *)*v11 + 250)
                  && (int)v25 <= *((_DWORD *)v28 + 252)
                  && v27 >= *((_DWORD *)v28 + 251)
                  && v26 <= *((_DWORD *)v28 + 253) )
                {
                  goto LABEL_19;
                }
                pco = (CLIPOBJ *)((char *)v28 + 1768);
                v41 = XDCOBJ::prgnEffRao(v11);
                XCLIPOBJ::vSetup((__int64)v28 + 1768, (__int64)v41, (__int64)a3, 2LL);
                *a3 = *(struct _RECTL *)((char *)v28 + 1772);
                if ( a3->left != a3->right && a3->top != a3->bottom )
                {
                  v11 = this;
LABEL_19:
                  if ( (((unsigned __int8)rop4 ^ (unsigned __int8)(16 * rop4)) & 0xF0) != 0 )
                  {
                    v29 = (unsigned int *)*((_QWORD *)*v11 + 122);
                    pbo = (struct _BRUSHOBJ *)((char *)*v11 + 1200);
                    v25 = v29[38];
                    if ( (v25 & 1) != 0
                      || (*((_DWORD *)*v11 + 79) & 1) != 0
                      || (v42 = *((_DWORD *)*v11 + 330), (v42 & 1) != 0) && *((_DWORD *)*v11 + 312) != a6
                      || (v42 & 2) != 0 && *((_DWORD *)*v11 + 313) != a7 )
                    {
                      v31 = v29[46];
                      v32 = v29[44];
                      v33 = v29[47];
                      v34 = v29[45];
                      v29[38] = v25 & 0xFFFFFFFE;
                      LODWORD(pptlSrc) = 1;
                      *((_DWORD *)*v11 + 79) &= ~1u;
                      pxlo = (XLATEOBJ *)*((_QWORD *)a5 + 16);
                      v35 = *((_QWORD *)*v11 + 11);
                      *(_DWORD *)(*((_QWORD *)*v11 + 122) + 184LL) = a6;
                      *(_DWORD *)(*((_QWORD *)*v11 + 122) + 176LL) = a7;
                      *(_DWORD *)(*((_QWORD *)*v11 + 122) + 188LL) = a8;
                      *(_DWORD *)(*((_QWORD *)*v11 + 122) + 180LL) = a9;
                      EBRUSHOBJ::vInitBrush(
                        (__int64)pbo,
                        (__int64)*v11,
                        *((_QWORD *)*v11 + 17),
                        v35,
                        (__int64)pxlo,
                        (__int64)a5,
                        (__int64)pptlSrc);
                      v11 = this;
                      *(_DWORD *)(*((_QWORD *)*this + 122) + 184LL) = v31;
                      *(_DWORD *)(*((_QWORD *)*this + 122) + 176LL) = v32;
                      rop4 = a4;
                      *(_DWORD *)(*((_QWORD *)*this + 122) + 188LL) = v33;
                      *(_DWORD *)(*((_QWORD *)*this + 122) + 180LL) = v34;
                    }
                  }
                  else
                  {
                    pbo = 0LL;
                  }
                  if ( (*((_DWORD *)*v11 + 9) & 0xE0) != 0 && (!pbo || (pbo[5].iSolidColor & 0x100) == 0) )
                  {
                    v46[0] = *(__m128i *)a3;
                    XDCOBJ::vAccumulateTight((XDCOBJ *)v11, (struct ECLIPOBJ *)v25, v46);
                  }
                  ++*((_DWORD *)a5 + 23);
                  v36 = SURFACE::pfnBitBlt(a5);
                  if ( v36 == EngBitBlt )
                  {
                    return EngBitBlt(v38, 0LL, 0LL, pco, 0LL, a3, 0LL, 0LL, pbo, pptlBrush, rop4);
                  }
                  else if ( (char *)v36 == (char *)SpBitBlt )
                  {
                    return (unsigned int)SpBitBlt(v38, 0LL, 0LL, pco, 0LL, a3, 0LL, 0LL, pbo, pptlBrush, rop4);
                  }
                  else if ( (char *)v36 == (char *)MulBitBlt )
                  {
                    return (unsigned int)MulBitBlt(v38, 0LL, 0LL, pco, 0LL, a3, 0LL, 0LL, pbo, pptlBrush, rop4);
                  }
                  else
                  {
                    return ((unsigned int (__fastcall *)(struct _SURFOBJ *, _QWORD, _QWORD, CLIPOBJ *))v36)(
                             v38,
                             0LL,
                             0LL,
                             pco);
                  }
                }
              }
            }
          }
        }
      }
    }
    return v12;
  }
LABEL_47:
  v43 = 5;
LABEL_49:
  EngSetLastError(v43);
  return 0LL;
}
