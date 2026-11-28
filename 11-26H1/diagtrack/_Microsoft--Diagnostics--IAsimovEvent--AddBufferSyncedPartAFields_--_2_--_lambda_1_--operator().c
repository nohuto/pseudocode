/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator() @ 0x18004570C
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800467EC (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator()(
        __m128i **a1,
        _OWORD *a2)
{
  _OWORD *v2; // rbp
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r10
  __m128i v7; // xmm0
  unsigned int v8; // r11d
  signed __int64 v9; // r9
  unsigned __int32 v10; // xmm0_4
  int v11; // r14d
  __int64 v12; // r8
  unsigned int i; // ecx
  signed __int64 v14; // rdx
  __int64 v15; // rbx
  const wchar_t *v16; // r8
  __m128i v17; // xmm1
  unsigned int **v18; // rsi
  __m128i *v19; // r14
  unsigned int *v20; // rbx
  unsigned int v21; // r11d
  __int64 v22; // rdx
  _DWORD *v23; // r8
  int v24; // esi
  __int64 v25; // r9
  unsigned int j; // ecx
  unsigned int *v27; // r10
  __int64 v28; // r9
  _WORD *v29; // rdx
  unsigned __int64 v30; // rdi
  __int64 v31; // rbp
  __int64 v32; // r14
  size_t v33; // r12
  __int64 v34; // r13
  unsigned int v35; // esi
  unsigned __int64 v36; // r15
  int v37; // r14d
  char *v38; // rdx
  int *v39; // rdx
  __int128 v40; // xmm0
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int64 v44; // r8
  unsigned int v46; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+30h] [rbp-78h]
  unsigned int v48[4]; // [rsp+40h] [rbp-68h] BYREF
  int v49[4]; // [rsp+50h] [rbp-58h] BYREF
  __m128i v50; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int **v52; // [rsp+B0h] [rbp+8h]
  const void **v54; // [rsp+C0h] [rbp+18h]

  v2 = a2;
  if ( (*a1)->m128i_i32[2] )
  {
    v17 = **a1;
  }
  else
  {
    v4 = std::_WChar_traits<wchar_t>::length(L"protocol");
    v6 = v5 + 16;
    v7 = *a1[2];
    *(__m128i *)v49 = v7;
    if ( v7.m128i_i64[0] != v6 )
      __int2c();
    v8 = 0;
    if ( *(_DWORD *)(v6 + 8) )
    {
      v9 = *(_QWORD *)v6;
      v10 = _mm_srli_si128(v7, 8).m128i_u32[0];
      if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * v10 + 7) >= 0xFEu )
      {
        v11 = *(_DWORD *)(v9 + 4LL * v10 + 8);
        v12 = v10 + ((2 * (*(_DWORD *)(v9 + 4LL * v10 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v12 != v11 )
        {
          for ( i = *(_DWORD *)(v9 + 4 * v12); ; i = *(_DWORD *)v14 )
          {
            v14 = v9 + 4LL * i;
            if ( *(_BYTE *)(v14 + 7) != 0xFD && (*(_DWORD *)(v14 + 4) & 0xFFFFFFLL) == v4 )
              break;
LABEL_14:
            if ( i == v11 )
              goto LABEL_17;
          }
          v15 = v4;
          v16 = L"protocol";
          while ( v15 )
          {
            if ( *(const wchar_t *)((char *)v16 + v14 - (_QWORD)L"protocol" + 12) != *v16 )
              goto LABEL_14;
            --v15;
            ++v16;
          }
          v8 = i;
        }
      }
    }
LABEL_17:
    v48[3] = v50.m128i_u32[3];
    *(_QWORD *)v48 = v6;
    v48[2] = v8;
    if ( v8 )
    {
      v17 = *(__m128i *)v48;
    }
    else
    {
      LODWORD(Size) = 0;
      *(_QWORD *)v48 = L"protocol";
      *(_QWORD *)&v48[2] = v4;
      JsonBuilder::AddValue((signed __int64 *)v6, &v50, 0, (__int64)v49, (char **)v48, 0xFFu, Size, 0LL);
      v17 = v50;
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(v50, 8)) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x45F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v46);
    }
    v2 = a2;
  }
  **a1 = v17;
  v18 = (unsigned int **)*a1;
  v19 = a1[3];
  v20 = (unsigned int *)&a1[1][1];
  v54 = (const void **)v19;
  v52 = (unsigned int **)*a1;
  if ( (unsigned int *)(*a1)->m128i_i64[0] != v20 )
    __int2c();
  v21 = 0;
  v22 = *((unsigned int *)v18 + 2);
  if ( a1[1][1].m128i_i32[2] )
  {
    v23 = *(_DWORD **)v20;
    if ( *(_BYTE *)(*(_QWORD *)v20 + 4 * v22 + 7) >= 0xFEu )
    {
      v24 = v23[v22 + 2];
      v25 = (unsigned int)v22 + ((2 * (v23[v22 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v25 != v24 )
      {
        for ( j = v23[v25]; ; j = *v27 )
        {
          v27 = &v23[j];
          if ( *((_BYTE *)v27 + 7) != 0xFD )
          {
            v28 = v19->m128i_i64[1];
            if ( (v27[1] & 0xFFFFFFLL) == v28 )
              break;
          }
LABEL_32:
          if ( j == v24 )
            goto LABEL_35;
        }
        v29 = (_WORD *)v19->m128i_i64[0];
        while ( v28 )
        {
          if ( *(_WORD *)((char *)v29 + (_QWORD)v27 - v19->m128i_i64[0] + 12) != *v29 )
            goto LABEL_32;
          --v28;
          ++v29;
        }
        v21 = j;
      }
LABEL_35:
      v18 = (unsigned int **)*a1;
    }
  }
  *(_QWORD *)v48 = a1[1] + 1;
  v48[2] = v21;
  *v2 = *(_OWORD *)v48;
  if ( !*((_DWORD *)v2 + 2) )
  {
    if ( *v18 != v20 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v20);
    v30 = *(_QWORD *)v20;
    if ( *(_BYTE *)(*(_QWORD *)v20 + 4LL * *((unsigned int *)v18 + 2) + 7) < 0xFEu )
      __int2c();
    if ( v19->m128i_i64[1] > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v31 = v20[2];
    v32 = v19->m128i_u32[2];
    v33 = 2 * v32;
    v34 = (unsigned int)v31 + (unsigned int)((unsigned __int64)(2 * v32 + 15) >> 2);
    v35 = v34 + 2;
    if ( (int)v34 + 2 <= (unsigned int)v31 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v20[3] < v35 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v20, v35);
    v20[2] = v35;
    v36 = *(_QWORD *)v20;
    v37 = (*(_DWORD *)(*(_QWORD *)v20 + 4 * v31 + 4) ^ v32) & 0xFFFFFF;
    *(_DWORD *)(v36 + 4 * v31) = 0;
    *(_DWORD *)(v36 + 4 * v31 + 4) ^= v37;
    *(_BYTE *)(v36 + 4 * v31 + 7) = -2;
    v38 = (char *)*v54;
    if ( v30 != *(_QWORD *)v20 && v30 < (unsigned __int64)v38 && (unsigned __int64)v38 < v30 + 4 * v31 )
      v38 += *(_QWORD *)v20 - v30;
    memcpy_0((void *)(v36 + 12 + 4 * v31), v38, v33);
    *(_DWORD *)(v36 + 4 * v31 + 8) = v34;
    v39 = *(int **)v20;
    v48[2] = v31;
    *(_QWORD *)v48 = v20;
    v40 = *(_OWORD *)v48;
    v41 = *v39;
    v39[v34 + 1] &= 0xFF000000;
    v39[v34] = v41;
    HIBYTE(v39[v34 + 1]) = -3;
    *v39 = v34;
    v42 = *((unsigned int *)v52 + 2);
    v43 = *(unsigned int *)(*(_QWORD *)v20 + 4 * v42 + 8);
    *(_DWORD *)(*(_QWORD *)v20 + 4 * v42 + 8) = v31;
    v44 = *(_QWORD *)v20;
    *(_DWORD *)(v44 + 4 * v31) = *(_DWORD *)(*(_QWORD *)v20 + 4 * v43);
    *(_DWORD *)(v44 + 4 * v43) = v31;
    v2 = a2;
    *a2 = v40;
  }
  return v2;
}
