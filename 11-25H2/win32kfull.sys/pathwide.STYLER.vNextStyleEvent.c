/*
 * XREFs of ?vNextStyleEvent@STYLER@pathwide@@QEAAXXZ
 * Callers:
 *     ?bWiden@WIDENER@pathwide@@IEAAHXZ
 * Callees:
 *     ?efWorldLength@STYLER@pathwide@@IEAA?AVEFLOAT@@VEVECTORFX@@@Z
 *     ?ptfxFraction@pathwide@@YA?AU_POINTFIX@@U2@PEAVLINEDATA@1@AEAVEFLOAT@@2@Z
 *     ?vNextEvent@LINER@pathwide@@QEAAXXZ
 */

void __fastcall pathwide::STYLER::vNextStyleEvent(pathwide::STYLER *this)
{
  int v1; // eax
  _DWORD *v3; // rdi
  float *v4; // rsi
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm1_4
  float *v8; // rdx
  __int64 v9; // rax
  int *v10; // rax
  int v11; // xmm0_4
  struct EFLOAT *v12; // rbp
  struct pathwide::LINEDATA *v13; // r14
  float v14; // xmm0_4
  float v15; // xmm1_4
  int *v16; // rax
  int v17; // xmm0_4
  float v18; // r8d
  float v19; // xmm3_4
  float v20; // xmm4_4
  float v21; // xmm2_4
  __m128i v22; // xmm1
  float v23; // xmm0_4
  int v24; // edx
  __int64 v25; // r9
  __m128i v26; // xmm2
  int v27; // edi
  unsigned int v28; // r11d
  __int64 v29; // r8
  __int64 v30; // r8
  int v31; // edi
  unsigned int v32; // r11d
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r8
  int v36; // xmm0_4
  int *v37; // rcx
  int v38; // xmm0_4
  __int64 v39; // r8
  int v40; // xmm0_4
  __int64 v41; // rax
  __int64 v42; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 10);
  if ( (v1 & 2) == 0 )
  {
    pathwide::LINER::vNextEvent(this);
    return;
  }
  v3 = (_DWORD *)((char *)this + 688);
  v4 = (float *)((char *)this + 744);
  if ( (v1 & 4) != 0 )
  {
    if ( *v3 == 5 )
    {
      v12 = (pathwide::STYLER *)((char *)this + 756);
      v13 = (pathwide::STYLER *)((char *)this + 752);
      while ( 1 )
      {
        v14 = *((float *)this + 187);
        if ( v14 < *v4 )
        {
          v15 = *((float *)this + 187);
          *v4 = *v4 - v15;
          *(float *)v13 = v15 + *(float *)v13;
          *(struct _POINTFIX *)((char *)this + 692) = pathwide::ptfxFraction(
                                                        *((pathwide **)this + 95),
                                                        *(struct _POINTFIX *)((char *)this + 712),
                                                        v13,
                                                        v12);
          v16 = (int *)*((_QWORD *)this + 91);
          v17 = *v16++;
          *((_QWORD *)this + 91) = v16;
          if ( (unsigned __int64)v16 >= *((_QWORD *)this + 92) )
          {
            *((_QWORD *)this + 91) = *((_QWORD *)this + 90);
          }
          *((_DWORD *)this + 187) = v17;
          *v3 = 6;
          return;
        }
        *((float *)this + 187) = v14 - *v4;
        pathwide::LINER::vNextEvent(this);
        if ( (unsigned int)(*v3 - 3) > 1 )
        {
          break;
        }
        v35 = *((_QWORD *)this + 89);
        *((_DWORD *)this + 188) = FP_0_0;
        v36 = *(_DWORD *)pathwide::STYLER::efWorldLength((__int64)this, (EFLOAT *)&v42, *(_QWORD *)(v35 + 40));
        *((_QWORD *)this + 95) = *(_QWORD *)((char *)this + 692);
        *(_DWORD *)v12 = v36;
        *(_DWORD *)v4 = v36;
      }
      if ( *v3 == 1 )
      {
        pathwide::LINER::vNextEvent(this);
      }
      *((_DWORD *)this + 10) &= ~4u;
      *v3 = 8;
      return;
    }
    v5 = *((float *)this + 187);
    if ( v5 <= *v4 )
    {
      v6 = *((float *)this + 187);
      *v4 = *v4 - v6;
      v7 = v6 + *((float *)this + 188);
      LODWORD(v42) = *((_DWORD *)this + 187);
      *((float *)this + 188) = v7;
      v8 = (float *)*((_QWORD *)this + 89);
      v9 = *((_QWORD *)this + 95);
      if ( *((float *)this + 189) != 0.0 )
      {
        v18 = *v8;
        if ( (*(_DWORD *)v8 & 0x10) == 0 )
        {
          v19 = (float)*((int *)v8 + 10);
          v20 = (float)*((int *)v8 + 11);
          v8[20] = v19;
          v8[21] = v20;
          v21 = FP_1_0 / *((float *)this + 189);
          v8[20] = v21 * v19;
          v8[21] = v21 * v20;
          *(_DWORD *)v8 = LODWORD(v18) | 0x10;
        }
        v22 = (__m128i)*((unsigned int *)v8 + 20);
        v23 = *((float *)this + 188);
        v26 = (__m128i)*((unsigned int *)v8 + 21);
        v24 = 0;
        *(float *)v22.m128i_i32 = *(float *)v22.m128i_i32 * v23;
        LODWORD(v25) = 0;
        *(float *)v26.m128i_i32 = *(float *)v26.m128i_i32 * v23;
        v27 = _mm_cvtsi128_si32(v22);
        v28 = (unsigned __int8)(v27 >> 23);
        if ( v28 <= 0x9E )
        {
          v29 = v27 & 0x7FFFFFLL | 0x800000;
          v30 = v28 < 0x76 ? v29 >> (118 - (unsigned __int8)v28) : v29 << ((unsigned __int8)v28 - 118);
          v25 = (v30 + 0x80000000LL) >> 32;
          if ( v27 < 0 )
          {
            LODWORD(v25) = -(int)v25;
          }
        }
        v31 = _mm_cvtsi128_si32(v26);
        v32 = (unsigned __int8)(v31 >> 23);
        if ( v32 <= 0x9E )
        {
          v33 = v31 & 0x7FFFFFLL | 0x800000;
          v34 = v32 < 0x76 ? v33 >> (118 - (unsigned __int8)v32) : v33 << ((unsigned __int8)v32 - 118);
          v24 = (unsigned __int64)(v34 + 0x80000000LL) >> 32;
          if ( v31 < 0 )
          {
            v24 = -v24;
          }
        }
        HIDWORD(v42) = v24 + HIDWORD(v9);
        LODWORD(v42) = v9 + v25;
        v9 = v42;
      }
      *(_QWORD *)((char *)this + 692) = v9;
      *((_QWORD *)this + 88) = *((_QWORD *)this + 89);
      v10 = (int *)*((_QWORD *)this + 91);
      v11 = *v10++;
      *((_QWORD *)this + 91) = v10;
      if ( (unsigned __int64)v10 >= *((_QWORD *)this + 92) )
      {
        *((_QWORD *)this + 91) = *((_QWORD *)this + 90);
      }
      *((_DWORD *)this + 187) = v11;
      *((_DWORD *)this + 172) = 5;
      return;
    }
    *((float *)this + 187) = v5 - *v4;
  }
  pathwide::LINER::vNextEvent(this);
  if ( *v3 )
  {
    if ( (unsigned int)(*v3 - 3) >= 2 )
    {
      *((_DWORD *)this + 10) &= ~4u;
      return;
    }
  }
  else
  {
    v37 = (int *)*((_QWORD *)this + 90);
    *((_QWORD *)this + 91) = v37;
    v38 = *v37;
    *((_QWORD *)this + 91) = v37 + 1;
    if ( (unsigned __int64)(v37 + 1) >= *((_QWORD *)this + 92) )
    {
      *((_QWORD *)this + 91) = v37;
    }
    *((_DWORD *)this + 187) = v38;
  }
  v39 = *((_QWORD *)this + 89);
  *((_DWORD *)this + 188) = FP_0_0;
  v40 = *(_DWORD *)pathwide::STYLER::efWorldLength((__int64)this, (EFLOAT *)&v42, *(_QWORD *)(v39 + 40));
  v41 = *(_QWORD *)((char *)this + 692);
  *((_DWORD *)this + 10) |= 4u;
  *((_QWORD *)this + 95) = v41;
  *(_DWORD *)v4 = v40;
  *((_DWORD *)this + 189) = v40;
}
