/*
 * XREFs of ?ptfxFraction@pathwide@@YA?AU_POINTFIX@@U2@PEAVLINEDATA@1@AEAVEFLOAT@@2@Z
 * Callers:
 *     ?vNextStyleEvent@STYLER@pathwide@@QEAAXXZ
 * Callees:
 *     <none>
 */

struct _POINTFIX __fastcall pathwide::ptfxFraction(
        pathwide *this,
        struct _POINTFIX a2,
        struct pathwide::LINEDATA *a3,
        struct EFLOAT *a4)
{
  struct _POINTFIX result; // rax
  int v6; // r8d
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  __m128i v11; // xmm1
  int v12; // r11d
  int v13; // r10d
  __m128i v14; // xmm2
  int v15; // ebx
  unsigned int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // ebx
  unsigned int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // [rsp+20h] [rbp+20h]

  result = (struct _POINTFIX)this;
  if ( *(float *)a4 != 0.0 )
  {
    v6 = *(_DWORD *)a2.x;
    if ( (*(_DWORD *)a2.x & 0x10) == 0 )
    {
      v7 = (float)*(int *)(*(_QWORD *)&a2 + 40LL);
      v8 = (float)*(int *)(*(_QWORD *)&a2 + 44LL);
      *(float *)(*(_QWORD *)&a2 + 80LL) = v7;
      *(float *)(*(_QWORD *)&a2 + 84LL) = v8;
      v9 = FP_1_0 / *(float *)a4;
      *(float *)(*(_QWORD *)&a2 + 80LL) = v9 * v7;
      *(float *)(*(_QWORD *)&a2 + 84LL) = v9 * v8;
      *(_DWORD *)a2.x = v6 | 0x10;
    }
    v10 = *(float *)a3;
    v11 = (__m128i)*(unsigned int *)(*(_QWORD *)&a2 + 80LL);
    v12 = 0;
    v14 = (__m128i)*(unsigned int *)(*(_QWORD *)&a2 + 84LL);
    v13 = 0;
    *(float *)v11.m128i_i32 = *(float *)v11.m128i_i32 * v10;
    *(float *)v14.m128i_i32 = *(float *)v14.m128i_i32 * v10;
    v15 = _mm_cvtsi128_si32(v11);
    v16 = (unsigned __int8)(v15 >> 23);
    if ( v16 <= 0x9E )
    {
      v17 = v15 & 0x7FFFFF | 0x800000LL;
      v18 = v16 < 0x76 ? v17 >> (118 - (unsigned __int8)v16) : v17 << ((unsigned __int8)v16 - 118);
      v13 = -((unsigned __int64)(v18 + 0x80000000LL) >> 32);
      if ( v15 >= 0 )
      {
        v13 = (unsigned __int64)(v18 + 0x80000000LL) >> 32;
      }
    }
    v19 = _mm_cvtsi128_si32(v14);
    v20 = (unsigned __int8)(v19 >> 23);
    if ( v20 <= 0x9E )
    {
      v21 = v19 & 0x7FFFFF | 0x800000LL;
      if ( v20 < 0x76 )
      {
        v22 = v21 >> (118 - (unsigned __int8)v20);
      }
      else
      {
        v22 = v21 << ((unsigned __int8)v20 - 118);
      }
      v23 = (v22 + 0x80000000LL) >> 32;
      v12 = -(int)v23;
      if ( v19 >= 0 )
      {
        v12 = v23;
      }
    }
    HIDWORD(v24) = v12 + HIDWORD(this);
    LODWORD(v24) = (_DWORD)this + v13;
    return (struct _POINTFIX)v24;
  }
  return result;
}
