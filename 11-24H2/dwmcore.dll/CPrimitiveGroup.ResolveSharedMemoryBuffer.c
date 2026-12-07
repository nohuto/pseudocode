/*
 * XREFs of ?ResolveSharedMemoryBuffer@CPrimitiveGroup@@AEAAXXZ
 * Callers:
 *     ?ProcessAddPrimitives@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_ADDPRIMITIVES@@@Z
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ?BuildHeatMap@CPrimitiveGroup@@AEAAJXZ
 *     ?ClearPrimitiveContent@CPrimitiveGroup@@AEAAXXZ
 *     ?TraceInvalidBatches@CPrimitiveGroup@@AEBAXPEBX_K@Z
 */

void __fastcall CPrimitiveGroup::ResolveSharedMemoryBuffer(CPrimitiveGroup *this)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int128 *v6; // rsi
  __m128i v7; // xmm6
  __int64 v8; // xmm9_8
  __int128 v9; // xmm8
  __m128 v10; // xmm7
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // r9
  __int64 v14; // r10
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rbp
  __int64 v17; // r12
  CPrimitiveGroup *v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r13
  int v21; // [rsp+E0h] [rbp+8h]
  __int64 v22; // [rsp+E8h] [rbp+10h]

  ReleaseInterface<ID2D1Geometry>((__int64 **)this + 11);
  ReleaseInterface<ID2D1Geometry>((__int64 **)this + 12);
  v2 = *((_QWORD *)this + 49);
  v3 = *((unsigned int *)this + 101);
  *((_BYTE *)this + 104) = 0;
  v4 = *(unsigned int *)(v2 + 80);
  if ( v3 >= v4 )
  {
    goto LABEL_6;
  }
  if ( *((unsigned int *)this + 100) > v4 - v3 )
  {
    goto LABEL_6;
  }
  v5 = *(_QWORD *)(v2 + 88);
  if ( !v5 )
  {
    goto LABEL_6;
  }
  v6 = (__int128 *)(v5 + v3);
  if ( !(v5 + v3) )
  {
    goto LABEL_6;
  }
  v7 = (__m128i)v6[1];
  v8 = *((_QWORD *)v6 + 6);
  v9 = *v6;
  v21 = *((_DWORD *)v6 + 14);
  v10 = (__m128)v6[2];
  v11 = HIDWORD(*((_QWORD *)v6 + 1));
  v12 = HIDWORD(*((_QWORD *)v6 + 2));
  v13 = HIDWORD(*((_QWORD *)v6 + 3));
  v14 = (unsigned int)_mm_cvtsi128_si32(v7);
  v22 = v14;
  v15 = v14 + 60;
  v16 = v11 + v15;
  v17 = HIDWORD(*((_QWORD *)v6 + 1));
  if ( v11 + v15 >= v15
    && (v18 = (CPrimitiveGroup *)(v12 + v16), v12 + v16 >= v16)
    && *((unsigned int *)this + 100) >= (unsigned __int64)v18
    && (v19 = (unsigned int)v11 / 0x94, v20 = v19 + (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v7, 8)), v20 >= v19)
    && ((_DWORD)v13 == -1 || (unsigned int)v11 >= 0x94 && (unsigned int)v13 <= (int)v11 - 148) )
  {
    CPrimitiveGroup::TraceInvalidBatches(v18, (char *)v6 + 60, v14);
    *((_QWORD *)this + 60) = v22;
    *(_OWORD *)((char *)this + 408) = v9;
    *((_QWORD *)this + 61) = (char *)v6 + v15;
    *(__m128i *)((char *)this + 424) = v7;
    *((_QWORD *)this + 63) = (char *)v6 + v16;
    *(__m128 *)((char *)this + 440) = v10;
    *((_QWORD *)this + 59) = (char *)v6 + 60;
    *((_DWORD *)this + 135) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v10, 4));
    *((_QWORD *)this + 57) = v8;
    *((_BYTE *)this + 544) = (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v10, 8)) != 0;
    *((_DWORD *)this + 131) = _mm_shuffle_ps(v10, v10, 255).m128_u32[0];
    *((_QWORD *)this + 66) = v8;
    *((_DWORD *)this + 116) = v21;
    *((_QWORD *)this + 62) = v17;
    *((_QWORD *)this + 64) = v12;
    *((_DWORD *)this + 130) = v20;
    *((_DWORD *)this + 134) = v21;
  }
  else
  {
LABEL_6:
    CPrimitiveGroup::ClearPrimitiveContent(this);
  }
  if ( *((_BYTE *)this + 545) )
  {
    CPrimitiveGroup::BuildHeatMap(this);
  }
}
