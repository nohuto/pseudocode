/*
 * XREFs of ?UpdateAttributes@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 * Callers:
 *     ?NotifyTokenInFrame@CFlipExBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     ?EnsureHDR10MetaData@CFlipExBuffer@@IEAAJXZ
 *     _guard_dispatch_icall
 */

char __fastcall CFlipExBuffer::UpdateAttributes(CFlipExBuffer *this, const struct CFlipToken *a2)
{
  __int64 v3; // rcx
  __m128 v5; // xmm6
  char v6; // si
  unsigned int (__fastcall *v7)(CFlipToken *__hidden); // rax
  unsigned int v8; // eax
  __int64 v9; // r8
  bool (__fastcall *v10)(CFlipToken *__hidden); // rax
  char v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // eax
  bool (__fastcall *v15)(CFlipToken *); // rax
  char v16; // al
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  __m128i v21; // xmm1
  __m128i v22; // xmm1
  int v23; // eax
  int v24; // eax
  float v25; // xmm2_4
  float v26; // xmm6_4
  float v27; // xmm5_4
  float v28; // xmm4_4
  float v29; // xmm3_4
  float v30; // xmm1_4
  int v31; // eax
  unsigned __int8 v32; // dl
  unsigned int v34; // ecx
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rcx

  v3 = *(_QWORD *)a2;
  v5 = *(__m128 *)((char *)a2 + 136);
  v6 = 0;
  v7 = *(unsigned int (__fastcall **)(CFlipToken *__hidden))(*(_QWORD *)a2 + 120LL);
  if ( v7 == CFlipToken::GetPresentInterval )
  {
    v8 = *((_DWORD *)a2 + 32);
  }
  else
  {
    v8 = v7(a2);
    v3 = *(_QWORD *)a2;
  }
  if ( *((_DWORD *)this + 13) != v8 )
  {
    *((_DWORD *)this + 13) = (*(__int64 (__fastcall **)(const struct CFlipToken *))(v3 + 120))(a2);
    v6 = 1;
  }
  v9 = *(_QWORD *)a2;
  v10 = *(bool (__fastcall **)(CFlipToken *__hidden))(*(_QWORD *)a2 + 128LL);
  if ( v10 == CFlipToken::PresentAllowedTearing )
  {
    v11 = *((_BYTE *)a2 + 132);
  }
  else
  {
    v11 = v10(a2);
    v9 = *(_QWORD *)a2;
  }
  v12 = *((unsigned int *)this + 46);
  if ( ((*((_DWORD *)this + 46) & 0x1000) != 0) != v11 )
  {
    v6 = 1;
    v12 = *((_DWORD *)this + 46) ^ ((unsigned __int16)*((_DWORD *)this + 46) ^ (unsigned __int16)((*(unsigned __int8 (__fastcall **)(const struct CFlipToken *))(v9 + 128))(a2) << 12)) & 0x1000u;
    *((_DWORD *)this + 46) = v12;
  }
  v13 = *((unsigned __int8 *)a2 + 134);
  if ( (v12 & 1) != v13 )
  {
    v6 = 1;
    v34 = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)v13) & 1;
    v12 = v34;
    *((_DWORD *)this + 46) = v34;
  }
  v14 = *((_DWORD *)a2 + 40);
  if ( *((_DWORD *)this + 29) != v14 )
  {
    *((_DWORD *)this + 29) = v14;
    v6 = 1;
  }
  v15 = *(bool (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 144LL);
  if ( v15 == CFlipToken::IsIndependentFlip )
  {
    v16 = *((_BYTE *)a2 + 579);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(const struct CFlipToken *, __int64))v15)(a2, v12);
    LODWORD(v12) = *((_DWORD *)this + 46);
  }
  if ( (((unsigned int)v12 >> 5) & 1) != (v16 != 0) )
  {
    v6 = 1;
    LODWORD(v12) = *((_DWORD *)this + 46) & 0xFFFFFFDF | ((*(unsigned __int8 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 144LL))(a2) != 0
                                                        ? 0x20
                                                        : 0);
    *((_DWORD *)this + 46) = v12;
  }
  if ( *((float *)this + 17) != v5.m128_f32[0]
    || *((float *)this + 18) != _mm_shuffle_ps(v5, v5, 85).m128_f32[0]
    || *((float *)this + 19) != _mm_shuffle_ps(v5, v5, 170).m128_f32[0]
    || *((float *)this + 20) != _mm_shuffle_ps(v5, v5, 255).m128_f32[0] )
  {
    *(__m128 *)((char *)this + 68) = v5;
    v6 = 1;
  }
  v17 = *((unsigned __int8 *)a2 + 152);
  if ( (((unsigned int)v12 >> 2) & 1) != v17 )
  {
    v6 = 1;
    LODWORD(v12) = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(4 * v17)) & 4;
    *((_DWORD *)this + 46) = v12;
  }
  v18 = *((_DWORD *)a2 + 57);
  if ( *((_DWORD *)this + 21) != v18 )
  {
    *((_DWORD *)this + 21) = v18;
    v6 = 1;
  }
  v19 = *((_DWORD *)a2 + 39);
  if ( *((_DWORD *)this + 12) != v19 )
  {
    *((_DWORD *)this + 12) = v19;
    v6 = 1;
  }
  v20 = *((unsigned __int8 *)a2 + 153);
  if ( (((unsigned int)v12 >> 3) & 1) != v20 )
  {
    v6 = 1;
    *((_DWORD *)this + 46) = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(8 * v20)) & 8;
  }
  v21 = *(__m128i *)((char *)a2 + 164);
  if ( *(_QWORD *)((char *)this + 100) != *(_QWORD *)((char *)a2 + 164)
    || *(_QWORD *)((char *)this + 108) != _mm_srli_si128(v21, 8).m128i_u64[0] )
  {
    *(__m128i *)((char *)this + 100) = v21;
    v6 = 1;
  }
  v22 = *(__m128i *)((char *)a2 + 180);
  if ( *((_QWORD *)this + 21) != *(_QWORD *)((char *)a2 + 180)
    || *((_QWORD *)this + 22) != _mm_srli_si128(v22, 8).m128i_u64[0] )
  {
    *(__m128i *)((char *)this + 168) = v22;
    v6 = 1;
  }
  v23 = *((_DWORD *)a2 + 49);
  if ( *((_DWORD *)this + 40) != v23 )
  {
    *((_DWORD *)this + 40) = v23;
    v6 = 1;
  }
  v24 = *((_DWORD *)a2 + 50);
  if ( *((_DWORD *)this + 41) != v24 )
  {
    *((_DWORD *)this + 41) = v24;
    v6 = 1;
  }
  v25 = *((float *)a2 + 51);
  v26 = *((float *)a2 + 52);
  v27 = *((float *)a2 + 53);
  v28 = *((float *)a2 + 54);
  v29 = *((float *)a2 + 55);
  v30 = *((float *)a2 + 56);
  if ( *((float *)this + 30) != v25
    || *((float *)this + 31) != v26
    || *((float *)this + 32) != v27
    || *((float *)this + 33) != v28
    || *((float *)this + 34) != v29
    || *((float *)this + 35) != v30 )
  {
    *((float *)this + 30) = v25;
    v6 = 1;
    *((float *)this + 31) = v26;
    *((float *)this + 32) = v27;
    *((float *)this + 33) = v28;
    *((float *)this + 34) = v29;
    *((float *)this + 35) = v30;
  }
  v31 = *((_DWORD *)a2 + 58);
  if ( *((_DWORD *)this + 24) != v31 )
  {
    *((_DWORD *)this + 24) = v31;
    v6 = 1;
  }
  v32 = *((_BYTE *)a2 + 154);
  *((_DWORD *)this + 46) ^= ((unsigned __int16)*((_DWORD *)this + 46) ^ (unsigned __int16)(v32 << 10)) & 0x400;
  if ( (v32 & 1) == 0 )
  {
    return v6;
  }
  v35 = *((_DWORD *)a2 + 59);
  *((_DWORD *)this + 98) = v35;
  if ( v35 )
  {
    if ( (int)CFlipExBuffer::EnsureHDR10MetaData(this) < 0 )
    {
      *((_DWORD *)this + 98) = 0;
    }
    else if ( *((_DWORD *)this + 98) == 1 )
    {
      v37 = *((_QWORD *)this + 48);
      *(_OWORD *)v37 = *((_OWORD *)a2 + 15);
      *(_QWORD *)(v37 + 16) = *((_QWORD *)a2 + 32);
      *(_DWORD *)(v37 + 24) = *((_DWORD *)a2 + 66);
    }
    else if ( *((_DWORD *)this + 98) == 2 )
    {
      v36 = *((_QWORD *)this + 48);
      *(_OWORD *)v36 = *((_OWORD *)a2 + 15);
      *(_OWORD *)(v36 + 16) = *((_OWORD *)a2 + 16);
      *(_OWORD *)(v36 + 32) = *((_OWORD *)a2 + 17);
      *(_OWORD *)(v36 + 48) = *((_OWORD *)a2 + 18);
      *(_QWORD *)(v36 + 64) = *((_QWORD *)a2 + 38);
    }
  }
  return 1;
}
