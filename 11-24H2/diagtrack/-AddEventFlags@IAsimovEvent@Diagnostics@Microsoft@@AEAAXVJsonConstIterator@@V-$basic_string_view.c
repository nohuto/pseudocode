/*
 * XREFs of ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800567B0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CA?AW4byte@gsl@@VTriggerLatency@23@@Z @ 0x180056A7C (-CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CA-AW4byte@gsl@@VTriggerLatency@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventFlags(
        _BYTE *a1,
        __int64 a2,
        __m128i *a3,
        const char *a4)
{
  _BYTE *v6; // rdi
  char v7; // si
  char v8; // si
  char v9; // al
  char v10; // cl
  char v11; // r10
  char v12; // r9
  __m128i v13; // xmm6
  int v14; // eax
  char v15; // dl
  __int64 v16; // rdi
  __int64 v17; // r12
  int *v18; // rbx
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r15
  __int64 v21; // r8
  __int64 v22; // r14
  unsigned int v23; // ebp
  char *v24; // rdx
  int *v25; // r13
  int v26; // esi
  int *v27; // rsi
  __int64 *v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  int *v31; // rdx
  __int64 result; // rax
  __int64 v33; // [rsp+20h] [rbp-68h] BYREF
  size_t Size; // [rsp+28h] [rbp-60h]
  unsigned int v35; // [rsp+30h] [rbp-58h]
  int v36; // [rsp+34h] [rbp-54h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = a1;
  if ( !a1[284] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x51B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  if ( !a1[286] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  v7 = a1[285];
  LOBYTE(a1) = a1[287];
  v8 = v7 + 1;
  v9 = Microsoft::Diagnostics::IAsimovEvent::CalculateLatencyByte(a1);
  v10 = v6[288];
  v11 = v9;
  v12 = (8 * (v6[696] & 1)) | 0x10;
  if ( (v6[696] & 2) == 0 )
    v12 = 8 * (v6[696] & 1);
  if ( v10 == 2 )
    v12 |= 0x20u;
  v13 = *a3;
  v14 = ((unsigned __int8)v6[699] >> 5) & 1;
  v15 = v12 | 0x40;
  LOBYTE(v35) = v8;
  if ( v10 != 1 )
    v15 = v12;
  BYTE1(v35) = v11;
  BYTE2(v35) = v15;
  v16 = (__int64)(v6 + 16);
  HIBYTE(v35) = v14;
  v36 = 0;
  v33 = v35;
  if ( *(_QWORD *)a2 != v16 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)v16);
  v17 = *(unsigned int *)(a2 + 8);
  v18 = *(int **)v16;
  if ( *(_BYTE *)(*(_QWORD *)v16 + 4 * v17 + 7) < 0xFEu )
    __int2c();
  v19 = _mm_srli_si128(v13, 8).m128i_u64[0];
  if ( v19 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  v20 = *(unsigned int *)(v16 + 8);
  v21 = 2LL * (unsigned int)v19;
  Size = v21;
  v22 = (unsigned int)v20 + (unsigned int)((unsigned __int64)(v21 + 15) >> 2);
  v23 = v22 + 2;
  if ( (int)v22 + 2 <= (unsigned int)v20 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *(_DWORD *)(v16 + 12) < v23 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v16, v23);
    v21 = Size;
  }
  *(_DWORD *)(v16 + 8) = v23;
  v24 = (char *)v13.m128i_i64[0];
  v25 = *(int **)v16;
  v26 = *(_DWORD *)(*(_QWORD *)v16 + 4 * v20 + 4) ^ v19;
  v25[v20] = 0;
  v25[v20 + 1] ^= v26 & 0xFFFFFF;
  HIBYTE(v25[v20 + 1]) = -10;
  v27 = *(int **)v16;
  if ( v18 != *(int **)v16 && (unsigned __int64)v18 < v13.m128i_i64[0] && v13.m128i_i64[0] < (unsigned __int64)&v18[v20] )
    v24 = (char *)v27 + v13.m128i_i64[0] - (_QWORD)v18;
  memcpy_0(&v25[v20 + 3], v24, v21);
  v25[v20 + 2] = 8;
  v28 = &v33;
  if ( v18 != v27 && v18 < (int *)&v33 && &v33 < (__int64 *)&v18[v20] )
    v28 = (__int64 *)((char *)&v33 + (char *)v27 - (char *)v18);
  *(_QWORD *)(*(_QWORD *)v16 + 4 * v22) = *v28;
  v29 = *(unsigned int *)(*(_QWORD *)v16 + 4 * v17 + 8);
  *(_DWORD *)(*(_QWORD *)v16 + 4 * v17 + 8) = v20;
  v30 = (unsigned int)v29;
  v31 = *(int **)v16;
  result = *(unsigned int *)(*(_QWORD *)v16 + 4 * v29);
  v31[v20] = result;
  v31[v30] = v20;
  return result;
}
