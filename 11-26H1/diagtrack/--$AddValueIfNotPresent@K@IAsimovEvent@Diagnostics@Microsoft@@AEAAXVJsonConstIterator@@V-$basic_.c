/*
 * XREFs of ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18013954C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned long>(
        __int64 a1,
        __int64 *a2,
        __m128i *a3,
        int *a4)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  __m128i v6; // xmm0
  __int64 v8; // rdi
  int *v9; // rcx
  int v10; // r15d
  __int64 v11; // r8
  int i; // r8d
  int *v13; // r9
  __int64 result; // rax
  unsigned __int16 *v15; // rdx
  __int64 v16; // r10
  unsigned __int64 v17; // xmm6_8
  __int64 v18; // r12
  int *v19; // rdi
  unsigned __int64 v20; // xmm0_8
  __int64 v21; // r15
  size_t v22; // r8
  unsigned int v23; // esi
  char *v24; // rdx
  int *v25; // rcx
  int v26; // eax
  int *v27; // rsi
  __int64 v28; // rcx
  int *v29; // r8
  __m128i v30; // [rsp+20h] [rbp-58h]
  unsigned int v31; // [rsp+80h] [rbp+8h]
  int *v32; // [rsp+88h] [rbp+10h]

  v4 = *a2;
  v5 = a1 + 16;
  v6 = *a3;
  v30 = *a3;
  if ( *a2 != a1 + 16 )
    __int2c();
  v8 = *((unsigned int *)a2 + 2);
  if ( !*(_DWORD *)(a1 + 24) )
    goto LABEL_16;
  v9 = *(int **)v5;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v8 + 7) < 0xFEu )
    goto LABEL_16;
  v10 = v9[v8 + 2];
  v11 = (unsigned int)v8 + ((2 * (v9[v8 + 1] & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v11 == v10 )
    goto LABEL_16;
  for ( i = v9[v11]; ; i = *v13 )
  {
    v13 = &v9[i];
    if ( *((_BYTE *)v13 + 7) != 0xFD )
    {
      result = v13[1] & 0xFFFFFF;
      if ( result == v30.m128i_i64[1] )
        break;
    }
LABEL_13:
    if ( i == v10 )
      goto LABEL_16;
  }
  v16 = v30.m128i_i64[1];
  v15 = (unsigned __int16 *)v30.m128i_i64[0];
  while ( v16 )
  {
    result = *v15;
    if ( *(_WORD *)((char *)v13 + (_QWORD)v15 - v30.m128i_i64[0] + 12) != (_WORD)result )
      goto LABEL_13;
    --v16;
    ++v15;
  }
  if ( !i )
  {
LABEL_16:
    v17 = v6.m128i_i64[0];
    if ( v4 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v5);
    v18 = v8;
    v19 = *(int **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v18 + 7) < 0xFEu )
      __int2c();
    v20 = _mm_srli_si128(v6, 8).m128i_u64[0];
    if ( v20 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v21 = *(unsigned int *)(v5 + 8);
    v22 = 2LL * (unsigned int)v20;
    v31 = v21 + ((v22 + 15) >> 2);
    v23 = v31 + 1;
    if ( v31 + 1 <= (unsigned int)v21 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v5 + 12) < v23 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v5, v23);
      v22 = 2LL * (unsigned int)v20;
    }
    *(_DWORD *)(v5 + 8) = v23;
    v24 = (char *)v17;
    v25 = *(int **)v5;
    v32 = v25;
    v26 = v20 ^ *(_DWORD *)(*(_QWORD *)v5 + 4 * v21 + 4);
    v25[v21] = 0;
    v25[v21 + 1] ^= v26 & 0xFFFFFF;
    HIBYTE(v25[v21 + 1]) = -10;
    v27 = *(int **)v5;
    if ( v19 != *(int **)v5 && (unsigned __int64)v19 < v17 && v17 < (unsigned __int64)&v19[v21] )
      v24 = (char *)v27 + v17 - (_QWORD)v19;
    memcpy_0(&v25[v21 + 3], v24, v22);
    v32[v21 + 2] = 4;
    if ( a4 )
    {
      if ( v19 != v27 && v19 < a4 && a4 < &v19[v21] )
        a4 = (int *)((char *)a4 + (char *)v27 - (char *)v19);
      *(_DWORD *)(*(_QWORD *)v5 + 4LL * v31) = *a4;
    }
    v28 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v18 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4 * v18 + 8) = v21;
    v29 = *(int **)v5;
    result = *(unsigned int *)(*(_QWORD *)v5 + 4 * v28);
    v29[v21] = result;
    v29[v28] = v21;
  }
  return result;
}
