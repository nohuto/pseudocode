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
  LONG v9; // r11d
  struct _SURFOBJ *v10; // r8
  LONG v11; // ecx
  LONG v12; // edx
  LONG v13; // r10d
  LONG v14; // r9d
  char v15; // bl
  LONG v16; // edi
  LONG right; // esi
  int top; // ecx
  int left; // edx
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
  bool v42; // cc
  LONG v43; // eax
  LONG v44; // eax
  LONG bottom; // eax
  __int64 v46; // rax
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r15
  __int64 v50; // r8
  RECTL *v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+38h] [rbp-C8h]
  __int64 v53; // [rsp+40h] [rbp-C0h]
  __int64 v54; // [rsp+48h] [rbp-B8h]
  __int64 v55; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v56; // [rsp+60h] [rbp-A0h]
  __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  char v59; // [rsp+78h] [rbp-88h]
  int v60; // [rsp+7Ch] [rbp-84h]
  __int64 v61; // [rsp+80h] [rbp-80h]
  PRTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  CLIPOBJ *v67; // [rsp+B0h] [rbp-50h]
  __int128 v68; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v69; // [rsp+C8h] [rbp-38h]
  RECTL v70; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v71[2]; // [rsp+F0h] [rbp-10h] BYREF
  RECTL v72; // [rsp+100h] [rbp+0h] BYREF

  v9 = a5[1];
  v67 = a3;
  v10 = a1;
  v63 = a8;
  v11 = *a5;
  v61 = a2;
  v12 = a5[2];
  v13 = v12;
  v66 = a4;
  v14 = a5[3];
  v65 = (__int64)a6;
  v64 = (__int64)a7;
  v71[0] = __PAIR64__(v9, v11);
  v71[1] = __PAIR64__(v14, v12);
  if ( v11 > v12 )
  {
    v13 = v11;
    LODWORD(v71[1]) = v11;
    v11 = v12;
    LODWORD(v71[0]) = v12;
    v15 = 1;
  }
  else
  {
    v15 = 0;
  }
  v56 = v15;
  if ( (*a7 & 0x20) != 0 )
  {
    v40 = a6[2] - *a6;
    v41 = a6[3] - a6[1];
    if ( v13 - v11 > v40 )
    {
      if ( v15 )
      {
        v11 = v13 - v40;
        LODWORD(v71[0]) = v13 - v40;
      }
      else
      {
        LODWORD(v71[1]) = v40 + v11;
      }
    }
    v10 = a1;
    if ( v14 - v9 > v41 )
    {
      if ( v15 )
      {
        HIDWORD(v71[0]) = v14 - v41;
      }
      else
      {
        HIDWORD(v71[1]) = v9 + v41;
      }
    }
  }
  v70 = *(RECTL *)v71;
  if ( a3 && a3->iDComplexity )
  {
    v42 = a3->rclBounds.left <= v11;
    top = v70.top;
    right = v70.right;
    left = v70.left;
    if ( !v42 )
    {
      left = a3->rclBounds.left;
    }
    v43 = a3->rclBounds.top;
    v70.left = left;
    if ( v43 > v70.top )
    {
      top = v43;
    }
    v44 = a3->rclBounds.right;
    v70.top = top;
    if ( v44 < v70.right )
    {
      right = v44;
    }
    bottom = a3->rclBounds.bottom;
    v16 = v70.bottom;
    v70.right = right;
    if ( bottom < v70.bottom )
    {
      v16 = bottom;
    }
    v70.bottom = v16;
    if ( right < left )
    {
      left = right;
      v70.left = right;
    }
    else
    {
      if ( v16 < top )
      {
        top = v16;
      }
      v70.top = top;
    }
  }
  else
  {
    v16 = v70.bottom;
    right = v70.right;
    top = v70.top;
    left = v70.left;
  }
  if ( left < 0 || top < 0 || right > v10->sizlBitmap.cx || (v20 = 1, v16 > v10->sizlBitmap.cy) )
  {
    v20 = 0;
  }
  if ( left >= right || (v21 = 1, top >= v16) )
  {
    v21 = 0;
  }
  v22 = v21 & v20;
  if ( top != v16 && left != right && v22 )
  {
    v23 = right - left;
    v58 = 0LL;
    v24 = v16 - top;
    v59 = 0;
    v60 = 0;
    v25 = 0LL;
    v26 = *(_QWORD *)(W32GetSessionState(top, left) + 96);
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
    v68 = 0LL;
    v46 = v61 + 104;
    if ( !v61 )
    {
      v46 = 128LL;
    }
    v69 = 0LL;
    v47 = *(_QWORD **)v46;
    if ( v47 )
    {
      *(_QWORD *)((char *)&v68 + 4) = 0x4000000100LL;
      v48 = v61 + 72;
      if ( !v61 )
      {
        v48 = 96LL;
      }
      LODWORD(v55) = 0;
      LODWORD(v54) = 0;
      DWORD2(v69) = 0;
      LODWORD(v53) = 1;
      LODWORD(v52) = 0;
      LODWORD(v51) = 0;
      LODWORD(v68) = *(_DWORD *)v48;
      *(_QWORD *)&v69 = *v47;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&v58,
                           (__int64)&v68,
                           0LL,
                           0LL,
                           (__int64)v51,
                           0LL,
                           0LL,
                           v52,
                           v53,
                           v54,
                           v55) )
      {
        v49 = v58;
        if ( (_DWORD)v30 != -1 )
        {
          *(_QWORD *)(v26 + 8 * v30 + 152) = EngLockSurface(*(HSURF *)(v58 + 32));
          LOBYTE(v50) = 5;
          v59 |= 1u;
          HmgSetOwner(*(_QWORD *)(v58 + 32), 0LL, v50);
          *(_DWORD *)(v58 + 92) = 0;
        }
        if ( v49 )
        {
          v25 = (SURFOBJ *)(v49 + 24);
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
        v32 = v70.top;
        v33 = v70.right;
        do
        {
          if ( v32 >= v70.bottom )
          {
            break;
          }
          v34 = v32 + 64;
          if ( v32 + 64 > v70.bottom || v34 < v32 )
          {
            v34 = v70.bottom;
          }
          v35 = v70.left;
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
            v72.right = v37;
            v72.left = v35;
            v72.top = v32;
            v72.bottom = v34;
            RenderNineGrid(a1, v61, v25, v67, &v72, (XLATEOBJ *)v66, v71, (int *)v65, (_DWORD *)v64, (_QWORD *)v63, v56);
            v33 = v70.right;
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
        RenderNineGrid(a1, v61, v25, v67, &v70, (XLATEOBJ *)v66, v71, (int *)v65, (_DWORD *)v64, (_QWORD *)v63, v56);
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
    SURFMEM::~SURFMEM((__int64)&v58);
  }
  return 1LL;
}
