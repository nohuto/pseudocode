/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator() @ 0x1800FDBAC
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD118 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180050DB4 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator()(
        __int64 **a1,
        _OWORD *a2)
{
  __int64 *v2; // rax
  __int64 *v3; // r10
  _OWORD *v4; // r13
  __m128i *v6; // rax
  __int64 *v7; // r10
  __m128i v8; // xmm0
  __int64 v9; // rax
  unsigned int v10; // r11d
  signed __int64 v11; // rcx
  unsigned __int32 v12; // xmm0_4
  int v13; // r14d
  __int64 v14; // rax
  unsigned int i; // edx
  __int64 v16; // rbx
  const wchar_t *v17; // r9
  __int64 *v18; // rcx
  __int64 *v19; // r15
  __int64 v20; // rbx
  __int64 v21; // r12
  __int64 v22; // r8
  unsigned int v23; // esi
  __int64 v24; // rcx
  __int64 v25; // r14
  int *v26; // rdx
  __int64 v27; // rax
  unsigned int j; // r8d
  __int64 v29; // r10
  _WORD *v30; // r9
  int *v31; // rdi
  __int64 v32; // r12
  unsigned int v33; // r15d
  __int64 v34; // rsi
  unsigned int v35; // r13d
  int *v36; // r8
  int *v37; // rdx
  int v38; // r15d
  __int128 v39; // xmm0
  int *v40; // rdx
  int v41; // eax
  __int64 v42; // rax
  int *v43; // rdx
  unsigned int v45; // [rsp+20h] [rbp-58h]
  unsigned int v46[4]; // [rsp+40h] [rbp-38h] BYREF
  int v47[4]; // [rsp+50h] [rbp-28h] BYREF
  __m128i v48; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  const void **v50; // [rsp+C0h] [rbp+48h]
  __int64 Size; // [rsp+D0h] [rbp+58h]
  int *v53; // [rsp+D8h] [rbp+60h]

  v2 = *a1;
  v3 = a1[1];
  v4 = a2;
  v48.m128i_i32[2] = 0;
  if ( *((_DWORD *)v2 + 2) )
  {
    *(_OWORD *)v46 = *(_OWORD *)v2;
  }
  else
  {
    v6 = (__m128i *)a1[2];
    v7 = v3 + 2;
    v48.m128i_i64[1] = 8LL;
    v8 = *v6;
    v9 = v6->m128i_i64[0];
    *(__m128i *)v47 = v8;
    if ( (__int64 *)v9 != v7 )
      __int2c();
    v10 = 0;
    if ( *((_DWORD *)v7 + 2) )
    {
      v11 = *v7;
      v12 = _mm_srli_si128(v8, 8).m128i_u32[0];
      if ( *(_BYTE *)(*v7 + 4LL * v12 + 7) >= 0xFEu )
      {
        v13 = *(_DWORD *)(v11 + 4LL * v12 + 8);
        v14 = v12 + ((2 * (*(_DWORD *)(v11 + 4LL * v12 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v14 != v13 )
        {
          for ( i = *(_DWORD *)(v11 + 4 * v14); ; i = *(_DWORD *)(v11 + 4LL * i) )
          {
            if ( *(_BYTE *)(v11 + 4LL * i + 7) != 0xFD )
            {
              v48.m128i_i64[1] = *(_DWORD *)(v11 + 4LL * i + 4) & 0xFFFFFF;
              if ( v48.m128i_i64[1] == 8 )
                break;
            }
LABEL_13:
            if ( i == v13 )
              goto LABEL_18;
          }
          v16 = 8LL;
          v17 = L"protocol";
          while ( v16 )
          {
            if ( *(const wchar_t *)((char *)v17 + v11 + 12 + 4LL * i - (_QWORD)L"protocol") != *v17 )
              goto LABEL_13;
            --v16;
            ++v17;
          }
          v10 = i;
        }
      }
    }
LABEL_18:
    *(_QWORD *)v46 = v7;
    v46[2] = v10;
    v48.m128i_i32[2] = 0;
    if ( !v10 )
    {
      *(_QWORD *)v46 = L"protocol";
      *(_QWORD *)&v46[2] = 8LL;
      JsonBuilder::AddValue(v7, &v48, 0, (__int64)v47, (char **)v46, 0xFFu, 0, 0LL);
      *(__m128i *)v46 = v48;
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(v48, 8)) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x452,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v45);
    }
  }
  v18 = *a1;
  v19 = a1[3];
  v20 = (__int64)(a1[1] + 2);
  *(_OWORD *)v18 = *(_OWORD *)v46;
  v21 = *v18;
  v50 = (const void **)v19;
  if ( *v18 != v20 )
    __int2c();
  v22 = *((unsigned int *)v18 + 2);
  v23 = 0;
  v24 = v22;
  v25 = (unsigned int)v22;
  if ( *(_DWORD *)(v20 + 8) )
  {
    v26 = *(int **)v20;
    if ( *(_BYTE *)(*(_QWORD *)v20 + 4 * v22 + 7) >= 0xFEu )
    {
      v27 = (unsigned int)v22 + ((2 * (v26[v22 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v27 != v26[v22 + 2] )
      {
        for ( j = v26[v27]; ; j = v26[j] )
        {
          if ( HIBYTE(v26[j + 1]) != 0xFD )
          {
            v29 = v19[1];
            if ( (v26[j + 1] & 0xFFFFFF) == v29 )
              break;
          }
LABEL_30:
          v25 = v24;
          if ( j == v26[v24 + 2] )
            goto LABEL_36;
        }
        v30 = (_WORD *)*v19;
        while ( v29 )
        {
          if ( *(_WORD *)((char *)&v26[j + 3] + (_QWORD)v30 - *v19) != *v30 )
            goto LABEL_30;
          --v29;
          ++v30;
        }
        v23 = j;
        v25 = v24;
      }
    }
  }
LABEL_36:
  *(_QWORD *)v46 = v20;
  v46[2] = v23;
  *v4 = *(_OWORD *)v46;
  if ( !*((_DWORD *)v4 + 2) )
  {
    if ( v21 != v20 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v20);
    v31 = *(int **)v20;
    if ( *(_BYTE *)(*(_QWORD *)v20 + 4 * v25 + 7) < 0xFEu )
      __int2c();
    if ( (unsigned __int64)v19[1] > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v32 = *(unsigned int *)(v20 + 8);
    v33 = *((_DWORD *)v19 + 2);
    Size = 2LL * v33;
    v34 = (unsigned int)v32 + (unsigned int)((unsigned __int64)(Size + 15) >> 2);
    v35 = v34 + 2;
    if ( (int)v34 + 2 <= (unsigned int)v32 )
      std::_Xlength_error("JsonBuilder - too much data");
    JsonInternal::PodVector<unsigned int>::reserve(v20, v35);
    *(_DWORD *)(v20 + 8) = v35;
    v36 = *(int **)v20;
    v53 = v36;
    v37 = (int *)*v50;
    v38 = *(_DWORD *)(*(_QWORD *)v20 + 4 * v32 + 4) ^ v33;
    v36[v32] = 0;
    v36[v32 + 1] ^= v38 & 0xFFFFFF;
    HIBYTE(v36[v32 + 1]) = -2;
    if ( v31 != *(int **)v20 && v31 < v37 && v37 < &v31[v32] )
      v37 = (int *)((char *)v37 + *(_QWORD *)v20 - (_QWORD)v31);
    memcpy_0(&v36[v32 + 3], v37, Size);
    v4 = a2;
    *(_QWORD *)v46 = v20;
    v46[2] = v32;
    v39 = *(_OWORD *)v46;
    v53[v32 + 2] = v34;
    v40 = *(int **)v20;
    *a2 = v39;
    v41 = *v40;
    v40[v34 + 1] &= 0xFF000000;
    HIBYTE(v40[v34 + 1]) = -3;
    v40[v34] = v41;
    *v40 = v34;
    v42 = *(unsigned int *)(*(_QWORD *)v20 + 4 * v25 + 8);
    *(_DWORD *)(*(_QWORD *)v20 + 4 * v25 + 8) = v32;
    v43 = *(int **)v20;
    v43[v32] = *(_DWORD *)(*(_QWORD *)v20 + 4 * v42);
    v43[(unsigned int)v42] = v32;
  }
  return v4;
}
