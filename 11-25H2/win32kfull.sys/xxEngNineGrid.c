/*
 * XREFs of xxEngNineGrid
 * Callers:
 *     EngNineGrid
 * Callees:
 *     __security_check_cookie
 *     RenderNineGrid
 */

__int64 __fastcall xxEngNineGrid(
        struct _SURFOBJ *a1,
        __int64 a2,
        CLIPOBJ *a3,
        __int64 a4,
        LONG *a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  unsigned int v9; // r11d
  struct _SURFOBJ *v10; // r8
  LONG v11; // ecx
  LONG v12; // edx
  LONG v13; // r10d
  unsigned int v14; // r9d
  char v15; // bl
  LONG v16; // edi
  LONG right; // esi
  __int64 top; // rcx
  __int64 v19; // rdx
  char v20; // al
  char v21; // r8
  char v22; // al
  int v23; // esi
  int v24; // edi
  SURFOBJ *v25; // r13
  __int64 v26; // r12
  __int64 v27; // rbx
  RTL_BITMAP *v28; // r15
  signed int ClearBits; // eax
  __int64 v30; // r14
  LONG v32; // edi
  LONG v33; // ecx
  LONG v34; // r12d
  LONG v35; // esi
  LONG v36; // r15d
  LONG v37; // eax
  LONG v38; // eax
  LONG v39; // eax
  int v40; // r8d
  int v41; // edx
  LONG left; // eax
  bool v43; // cc
  LONG v44; // eax
  LONG v45; // eax
  LONG bottom; // eax
  __int64 v47; // rax
  _QWORD *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r15
  __int64 v51; // r8
  RECTL *v52; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+38h] [rbp-C8h]
  __int64 v54; // [rsp+40h] [rbp-C0h]
  __int64 v55; // [rsp+48h] [rbp-B8h]
  __int64 v56; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v57; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  char v60; // [rsp+78h] [rbp-88h]
  int v61; // [rsp+7Ch] [rbp-84h]
  __int64 v62; // [rsp+80h] [rbp-80h]
  PRTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-78h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  __int64 v65; // [rsp+98h] [rbp-68h]
  __int64 v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+A8h] [rbp-58h]
  CLIPOBJ *v68; // [rsp+B0h] [rbp-50h]
  __int128 v69; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v70; // [rsp+C8h] [rbp-38h]
  RECTL v71; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v72[2]; // [rsp+F0h] [rbp-10h] BYREF
  RECTL v73; // [rsp+100h] [rbp+0h] BYREF

  v9 = a5[1];
  v68 = a3;
  v10 = a1;
  v64 = a8;
  v11 = *a5;
  v62 = a2;
  v12 = a5[2];
  v13 = v12;
  v67 = a4;
  v14 = a5[3];
  v66 = (__int64)a6;
  v65 = (__int64)a7;
  v72[0] = __PAIR64__(v9, v11);
  v72[1] = __PAIR64__(v14, v12);
  if ( v11 > v12 )
  {
    v13 = v11;
    LODWORD(v72[1]) = v11;
    v11 = v12;
    LODWORD(v72[0]) = v12;
    v15 = 1;
  }
  else
  {
    v15 = 0;
  }
  v57 = v15;
  if ( (*a7 & 0x20) != 0 )
  {
    v40 = a6[2] - *a6;
    v41 = a6[3] - a6[1];
    if ( v13 - v11 > v40 )
    {
      if ( v15 )
      {
        v11 = v13 - v40;
        LODWORD(v72[0]) = v13 - v40;
      }
      else
      {
        LODWORD(v72[1]) = v40 + v11;
      }
    }
    v10 = a1;
    if ( (int)(v14 - v9) > v41 )
    {
      if ( v15 )
      {
        HIDWORD(v72[0]) = v14 - v41;
      }
      else
      {
        HIDWORD(v72[1]) = v9 + v41;
      }
    }
  }
  v71 = *(RECTL *)v72;
  if ( a3 && a3->iDComplexity )
  {
    left = a3->rclBounds.left;
    v43 = left <= v11;
    top = (unsigned int)v71.top;
    right = v71.right;
    v19 = (unsigned int)v71.left;
    if ( !v43 )
    {
      v19 = (unsigned int)left;
    }
    v44 = a3->rclBounds.top;
    v71.left = v19;
    if ( v44 > v71.top )
    {
      top = (unsigned int)v44;
    }
    v45 = a3->rclBounds.right;
    v71.top = top;
    if ( v45 < v71.right )
    {
      right = v45;
    }
    bottom = a3->rclBounds.bottom;
    v16 = v71.bottom;
    v71.right = right;
    if ( bottom < v71.bottom )
    {
      v16 = bottom;
    }
    v71.bottom = v16;
    if ( right < (int)v19 )
    {
      v19 = (unsigned int)right;
      v71.left = right;
    }
    else
    {
      if ( v16 < (int)top )
      {
        top = (unsigned int)v16;
      }
      v71.top = top;
    }
  }
  else
  {
    v16 = v71.bottom;
    right = v71.right;
    top = (unsigned int)v71.top;
    v19 = (unsigned int)v71.left;
  }
  if ( (int)v19 < 0 || (int)top < 0 || right > v10->sizlBitmap.cx || (v20 = 1, v16 > v10->sizlBitmap.cy) )
  {
    v20 = 0;
  }
  if ( (int)v19 >= right || (v21 = 1, (int)top >= v16) )
  {
    v21 = 0;
  }
  v22 = v21 & v20;
  if ( (_DWORD)top != v16 && (_DWORD)v19 != right && v22 )
  {
    v23 = right - v19;
    v59 = 0LL;
    v24 = v16 - top;
    v60 = 0;
    v61 = 0;
    v25 = 0LL;
    v26 = *(_QWORD *)(W32GetSessionState(top, v19) + 96);
    v27 = v26 + 688;
    if ( v26 != -688 )
    {
      GreAcquirePushLockExclusive(v26 + 688);
    }
    v28 = (RTL_BITMAP *)(v26 + 664);
    BitMapHeader = (PRTL_BITMAP)(v26 + 664);
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v26 + 664), 1u, 0);
    v30 = ClearBits;
    if ( ClearBits != -1 )
    {
      v25 = *(SURFOBJ **)(v26 + 8LL * ClearBits + 152);
      if ( v25 )
      {
        goto LABEL_19;
      }
    }
    v69 = 0LL;
    v47 = v62 + 104;
    if ( !v62 )
    {
      v47 = 128LL;
    }
    v70 = 0LL;
    v48 = *(_QWORD **)v47;
    if ( v48 )
    {
      *(_QWORD *)((char *)&v69 + 4) = 0x4000000100LL;
      v49 = v62 + 72;
      if ( !v62 )
      {
        v49 = 96LL;
      }
      LODWORD(v56) = 0;
      LODWORD(v55) = 0;
      DWORD2(v70) = 0;
      LODWORD(v54) = 1;
      LODWORD(v53) = 0;
      LODWORD(v52) = 0;
      LODWORD(v69) = *(_DWORD *)v49;
      *(_QWORD *)&v70 = *v48;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&v59,
                           (__int64)&v69,
                           0LL,
                           0LL,
                           (__int64)v52,
                           0LL,
                           0LL,
                           v53,
                           v54,
                           v55,
                           v56) )
      {
        v50 = v59;
        if ( (_DWORD)v30 != -1 )
        {
          *(_QWORD *)(v26 + 8 * v30 + 152) = EngLockSurface(*(HSURF *)(v59 + 32));
          LOBYTE(v51) = 5;
          v60 |= 1u;
          HmgSetOwner(*(_QWORD *)(v59 + 32), 0LL, v51);
          *(_DWORD *)(v59 + 92) = 0;
        }
        if ( v50 )
        {
          v25 = (SURFOBJ *)(v50 + 24);
        }
        else
        {
          v25 = 0LL;
        }
        v28 = BitMapHeader;
      }
    }
    if ( (_DWORD)v30 != -1 )
    {
LABEL_19:
      RtlSetBits(v28, v30, 1u);
    }
    if ( v26 != -688 )
    {
      GreReleasePushLockExclusive(v26 + 688);
    }
    if ( v25 )
    {
      if ( v23 > 256 || v24 > 64 )
      {
        v32 = v71.top;
        v33 = v71.right;
        do
        {
          if ( v32 >= v71.bottom )
          {
            break;
          }
          v34 = v32 + 64;
          if ( v32 + 64 > v71.bottom || v34 < v32 )
          {
            v34 = v71.bottom;
          }
          v35 = v71.left;
          do
          {
            if ( v35 >= v33 )
            {
              break;
            }
            v36 = v35 + 256;
            v37 = v35 + 256;
            if ( v35 + 256 > v33 || v36 < v35 )
            {
              v37 = v33;
            }
            v73.right = v37;
            v73.left = v35;
            v73.top = v32;
            v73.bottom = v34;
            RenderNineGrid(a1, v62, v25, v68, &v73, (XLATEOBJ *)v67, v72, (int *)v66, (_DWORD *)v65, (_QWORD *)v64, v57);
            v33 = v71.right;
            v38 = v35;
            v35 += 256;
          }
          while ( v36 >= v38 );
          v39 = v32;
          v32 += 64;
        }
        while ( v32 >= v39 );
      }
      else
      {
        RenderNineGrid(a1, v62, v25, v68, &v71, (XLATEOBJ *)v67, v72, (int *)v66, (_DWORD *)v65, (_QWORD *)v64, v57);
      }
    }
    if ( v27 )
    {
      GreAcquirePushLockExclusive(v27);
    }
    if ( (_DWORD)v30 != -1 )
    {
      RtlClearBits(BitMapHeader, v30, 1u);
    }
    if ( v27 )
    {
      GreReleasePushLockExclusive(v27);
    }
    SURFMEM::~SURFMEM((__int64)&v59);
  }
  return 1LL;
}
