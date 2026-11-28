/*
 * XREFs of ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180143E90
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventFlags(
        _BYTE *a1,
        __int64 a2,
        __m128i *a3,
        const char *a4)
{
  char v7; // r10
  int v8; // ecx
  char v9; // r10
  char v10; // r9
  char v11; // al
  char v12; // dl
  char v13; // r11
  char v14; // r8
  __m128i v15; // xmm6
  int v16; // eax
  char v17; // dl
  __int64 v18; // rdi
  __int64 v19; // r15
  int *v20; // rbx
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // r14
  size_t v23; // r8
  unsigned int v24; // esi
  const void *v25; // rdx
  int *v26; // r13
  int v27; // eax
  int *v28; // rsi
  __int64 *v29; // r8
  __int64 v30; // rcx
  int *v31; // r8
  __int64 result; // rax
  int v33; // ecx
  __int64 v34; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v35; // [rsp+28h] [rbp-70h]
  size_t v36; // [rsp+30h] [rbp-68h]
  unsigned int v37; // [rsp+38h] [rbp-60h]
  int v38; // [rsp+3Ch] [rbp-5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( !a1[284] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  if ( !a1[286] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x529,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  v7 = a1[285];
  v8 = (unsigned __int8)a1[287];
  v9 = v7 + 1;
  if ( v8 )
  {
    v33 = v8 - 1;
    if ( v33 )
    {
      if ( v33 != 1 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x47E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8000FFFFLL,
          v34);
      v10 = 2;
    }
    else
    {
      v10 = 3;
    }
  }
  else
  {
    v10 = 1;
  }
  v11 = a1[288];
  if ( v11 == 2 )
  {
    v12 = 1;
LABEL_7:
    v13 = 0;
    goto LABEL_8;
  }
  v12 = 0;
  v13 = 1;
  if ( v11 != 1 )
    goto LABEL_7;
LABEL_8:
  v14 = (8 * (a1[696] & 1)) | 0x10;
  if ( (a1[696] & 2) == 0 )
    v14 = 8 * (a1[696] & 1);
  if ( v12 )
    v14 |= 0x20u;
  v15 = *a3;
  v16 = ((unsigned __int8)a1[699] >> 5) & 1;
  v17 = v14 | 0x40;
  LOBYTE(v37) = v9;
  if ( !v13 )
    v17 = v14;
  BYTE1(v37) = v10;
  BYTE2(v37) = v17;
  v18 = (__int64)(a1 + 16);
  HIBYTE(v37) = v16;
  v38 = 0;
  v34 = v37;
  if ( *(_QWORD *)a2 != v18 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)v18);
  v19 = *(unsigned int *)(a2 + 8);
  v20 = *(int **)v18;
  if ( *(_BYTE *)(*(_QWORD *)v18 + 4 * v19 + 7) < 0xFEu )
    __int2c();
  v21 = _mm_srli_si128(v15, 8).m128i_u64[0];
  if ( v21 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  v22 = *(unsigned int *)(v18 + 8);
  v23 = 2LL * (unsigned int)v21;
  v36 = v23;
  v35 = v22 + ((v23 + 15) >> 2);
  v24 = v35 + 2;
  if ( v35 + 2 <= (unsigned int)v22 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *(_DWORD *)(v18 + 12) < v24 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v18, v24);
    v23 = v36;
  }
  *(_DWORD *)(v18 + 8) = v24;
  v25 = (const void *)v15.m128i_i64[0];
  v26 = *(int **)v18;
  v27 = v21 ^ *(_DWORD *)(*(_QWORD *)v18 + 4 * v22 + 4);
  v26[v22] = 0;
  v26[v22 + 1] ^= v27 & 0xFFFFFF;
  HIBYTE(v26[v22 + 1]) = -10;
  v28 = *(int **)v18;
  if ( v20 != *(int **)v18 && (unsigned __int64)v20 < v15.m128i_i64[0] && v15.m128i_i64[0] < (unsigned __int64)&v20[v22] )
    v25 = (const void *)(v15.m128i_i64[0] + (char *)v28 - (char *)v20);
  memcpy_0(&v26[v22 + 3], v25, v23);
  v26[v22 + 2] = 8;
  v29 = &v34;
  if ( v20 != v28 && v20 < (int *)&v34 && &v34 < (__int64 *)&v20[v22] )
    v29 = (__int64 *)((char *)&v34 + (char *)v28 - (char *)v20);
  *(_QWORD *)(*(_QWORD *)v18 + 4LL * v35) = *v29;
  v30 = *(unsigned int *)(*(_QWORD *)v18 + 4 * v19 + 8);
  *(_DWORD *)(*(_QWORD *)v18 + 4 * v19 + 8) = v22;
  v31 = *(int **)v18;
  result = *(unsigned int *)(*(_QWORD *)v18 + 4 * v30);
  v31[v22] = result;
  v31[v30] = v22;
  return result;
}
