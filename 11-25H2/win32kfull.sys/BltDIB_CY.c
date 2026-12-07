/*
 * XREFs of BltDIB_CY
 * Callers:
 *     AAHalftoneBitmap
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AlphaBlendBGRF
 *     CopyDIB_CX
 *     FixupColorScan
 *     FixupGrayScan
 *     GrayCopyDIB_CXGray
 *     Input1BPPToAA24
 *     InputAABFDATAToAA24
 *     MappingBGR
 *     MappingBGRF
 *     OutputAATo1BPP
 *     OutputAATo32BPP_RGB
 *     RepDIB_CX
 */

__int64 __fastcall BltDIB_CY(__m128i *a1)
{
  __m128i *v1; // rdx
  __int64 v2; // rax
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __int64 v11; // rax
  __m128i v12; // xmm1
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  int v16; // r15d
  unsigned int v17; // ecx
  __int64 v18; // rdx
  __int8 v19; // al
  __int16 v20; // ax
  unsigned __int16 *v21; // rcx
  int v22; // edi
  _WORD *v23; // rsi
  _WORD *v24; // r14
  unsigned __int8 *v25; // rbx
  unsigned __int8 *v26; // rcx
  unsigned __int8 *v28; // rax
  unsigned __int8 *v29; // rcx
  __int64 v30; // [rsp+40h] [rbp-C8h]
  __m128i v31; // [rsp+58h] [rbp-B0h] BYREF
  void (__fastcall *v32)(unsigned __int64 *, unsigned __int8 *, _QWORD, __int64); // [rsp+70h] [rbp-98h]
  __int64 v33; // [rsp+78h] [rbp-90h]
  unsigned int v34; // [rsp+80h] [rbp-88h]
  __int64 v35; // [rsp+88h] [rbp-80h]
  int v36; // [rsp+90h] [rbp-78h]
  unsigned int v37; // [rsp+94h] [rbp-74h]
  int v38; // [rsp+9Ch] [rbp-6Ch]
  _BYTE *v39; // [rsp+E0h] [rbp-28h]
  unsigned int v40; // [rsp+ECh] [rbp-1Ch]
  int v41; // [rsp+F4h] [rbp-14h]
  void (__fastcall *v42)(__m128i *); // [rsp+118h] [rbp+10h]
  void (__fastcall *v43)(__m128i *, __int64, unsigned __int64, _BYTE *, __int64, unsigned __int16 *, char *, int, __int64); // [rsp+168h] [rbp+60h]
  __int64 v44; // [rsp+170h] [rbp+68h]
  void (__fastcall *v45)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD); // [rsp+178h] [rbp+70h]
  __int64 v46; // [rsp+188h] [rbp+80h]
  __int64 v47; // [rsp+190h] [rbp+88h]
  __int64 v48; // [rsp+1D8h] [rbp+D0h]
  __int64 v49; // [rsp+1E0h] [rbp+D8h]
  unsigned __int16 *v50; // [rsp+1F0h] [rbp+E8h]
  unsigned __int16 *v51; // [rsp+1F8h] [rbp+F0h]
  unsigned __int16 *v52; // [rsp+200h] [rbp+F8h]
  int v53; // [rsp+208h] [rbp+100h]
  int v54; // [rsp+20Ch] [rbp+104h]
  int v55; // [rsp+210h] [rbp+108h]
  unsigned __int8 *v56; // [rsp+218h] [rbp+110h]
  unsigned __int8 *v57; // [rsp+220h] [rbp+118h]
  unsigned __int8 *v58; // [rsp+228h] [rbp+120h]
  int v59; // [rsp+230h] [rbp+128h]
  unsigned __int8 *v60; // [rsp+270h] [rbp+168h]
  unsigned __int8 *v61; // [rsp+278h] [rbp+170h]
  unsigned __int64 v62; // [rsp+280h] [rbp+178h]
  __int64 v63; // [rsp+288h] [rbp+180h]
  unsigned __int64 v64; // [rsp+290h] [rbp+188h]
  _WORD *v65; // [rsp+298h] [rbp+190h]
  _WORD *v66; // [rsp+2A0h] [rbp+198h]
  int v67; // [rsp+2A8h] [rbp+1A0h]

  v1 = &v31;
  v2 = 4LL;
  do
  {
    v3 = *a1;
    v4 = a1[1];
    a1 += 8;
    *v1 = v3;
    v5 = a1[-6];
    v1[1] = v4;
    v6 = a1[-5];
    v1[2] = v5;
    v7 = a1[-4];
    v1[3] = v6;
    v8 = a1[-3];
    v1[4] = v7;
    v9 = a1[-2];
    v1[5] = v8;
    v10 = a1[-1];
    v1[6] = v9;
    v1 += 8;
    v1[-1] = v10;
    --v2;
  }
  while ( v2 );
  v11 = a1[5].m128i_i64[0];
  v12 = a1[1];
  *v1 = *a1;
  v13 = a1[2];
  v1[1] = v12;
  v14 = a1[3];
  v1[2] = v13;
  v15 = a1[4];
  v1[3] = v14;
  v1[4] = v15;
  v1[5].m128i_i64[0] = v11;
  v16 = *(_DWORD *)(v47 + 4);
  while ( v16 )
  {
    v22 = v67;
    --v16;
    v23 = v66;
    v24 = v65;
    v25 = v60;
    if ( (v31.m128i_i8[0] & 0x40) != 0 )
    {
      if ( (v31.m128i_i8[8] & 4) != 0 )
      {
        FixupGrayScan((__int64)&v31, v60);
      }
      else
      {
        FixupColorScan(&v31, v60);
      }
    }
    else
    {
      v17 = v37;
      if ( (v31.m128i_i8[0] & 0x20) != 0 )
      {
        v17 = v37 + 1;
        if ( (int)(v37 + 1) > (int)v34 )
        {
          v17 = v34;
        }
        v37 = v17;
        v18 = v33 + (int)(v38 * (v34 - v17));
        v19 = v31.m128i_i8[8] | 2;
        v35 = v18;
        v31.m128i_i32[0] &= ~0x20u;
        v31.m128i_i8[8] |= 2u;
      }
      else
      {
        v18 = v35;
        v19 = v31.m128i_i8[8];
      }
      if ( v60 )
      {
        if ( (char *)v32 == (char *)InputAABFDATAToAA24 )
        {
          InputAABFDATAToAA24(&v31.m128i_i8[8], v60);
        }
        else if ( (char *)v32 == (char *)Input1BPPToAA24 )
        {
          Input1BPPToAA24(&v31.m128i_i8[8], v60);
        }
        else
        {
          v32(&v31.m128i_u64[1], v60, v34, v33);
        }
      }
      else if ( (v19 & 2) != 0 )
      {
        if ( !v17 || (v37 = v17 - 1, v17 == 1) )
        {
          if ( (v19 & 1) != 0 )
          {
            v35 = v33;
            v37 = v34;
          }
          else
          {
            v31.m128i_i8[8] = v19 & 0xFD;
          }
        }
        else
        {
          v35 = v38 + v18;
        }
      }
    }
    if ( (v31.m128i_i8[0] & 8) != 0 && v25 )
    {
      MappingBGR(v25, v36, v49, v56);
      v29 = &v56[v59];
      if ( v29 == v57 )
      {
        v29 = v58;
      }
      v56 = v29;
    }
    if ( (char *)v45 == (char *)GrayCopyDIB_CXGray )
    {
      GrayCopyDIB_CXGray(v46, v25, v24, v23, v22);
    }
    else if ( (char *)v45 == (char *)CopyDIB_CX )
    {
      CopyDIB_CX(v46, v25, (__int64)v24, (__int64)v23, v22);
    }
    else if ( (char *)v45 == (char *)RepDIB_CX )
    {
      RepDIB_CX(v46, (__int16 *)v25, (__int64)v24, (__int64)v23, v22);
    }
    else
    {
      v45(v46, v25, v24, v23, v22);
    }
    if ( (v31.m128i_i8[8] & 4) != 0 )
    {
      v26 = v61;
      do
      {
        *(_WORD *)v26 = GrayIdxWORD[*v26];
        v26 += 4;
      }
      while ( (unsigned __int64)v26 < v62 );
    }
    v20 = v31.m128i_i16[0];
    if ( v31.m128i_i8[0] < 0 )
    {
      v42(&v31);
      v20 = v31.m128i_i16[0];
    }
    if ( (v20 & 0x800) != 0 )
    {
      AlphaBlendBGRF(v31.m128i_i32);
      LOBYTE(v20) = v31.m128i_i8[0];
    }
    if ( (v20 & 0x10) != 0 )
    {
      MappingBGRF(v61, v62, v49, v56);
      v28 = &v56[v59];
      if ( v28 == v57 )
      {
        v28 = v58;
      }
      v56 = v28;
    }
    if ( (char *)v43 == (char *)OutputAATo1BPP )
    {
      OutputAATo1BPP(v31.m128i_i32, v63, v64, v39, v48, v50, (unsigned __int64)v50 + v54, v55, v44);
    }
    else if ( (char *)v43 == (char *)OutputAATo32BPP_RGB )
    {
      LODWORD(v30) = v55;
      OutputAATo32BPP_RGB(&v31, v63, v64, (__int64)v39, v48, (__int64)v50, (__int64)v50 + v54, v30, v44);
    }
    else
    {
      v43(&v31, v63, v64, v39, v48, v50, (char *)v50 + v54, v55, v44);
    }
    v21 = (unsigned __int16 *)((char *)v50 + v53);
    if ( v21 == v51 )
    {
      v21 = v52;
    }
    v39 += v41;
    v50 = v21;
  }
  return v40;
}
