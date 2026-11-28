/*
 * XREFs of ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180046194
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801B0818 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180045430 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x180045BEC (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800467EC (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1801E4DB4 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::FinalizeBufferSyncedPartAFields(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  _Mtx_t v7; // rbx
  const char *v8; // r9
  __int64 v9; // rbx
  unsigned int v10; // esi
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int i; // edx
  unsigned int *v15; // r8
  __int64 v16; // r10
  __int64 v17; // r15
  __int32 v18; // edi
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // r14d
  unsigned __int32 j; // ecx
  unsigned __int32 *v23; // rdx
  __int64 v24; // r10
  const wchar_t *v25; // r8
  __m128i v26; // xmm6
  const wchar_t *v27; // rcx
  __int64 v28; // rsi
  unsigned int v29; // r11d
  unsigned int v30; // r15d
  __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // r14d
  unsigned int k; // ecx
  unsigned int *v35; // rdx
  __int64 v36; // r10
  const wchar_t *v37; // r8
  const wchar_t *v38; // rcx
  __int64 v39; // rsi
  unsigned int v40; // edx
  __int64 v41; // r10
  __int64 v42; // r8
  int v43; // r14d
  unsigned int m; // ecx
  unsigned int *v45; // r8
  __int64 v46; // r11
  const wchar_t *v47; // r9
  __int64 v48; // rdi
  void (__fastcall *v49)(__int64, __int64, __int64, __int64, _OWORD *); // rbx
  __int64 v50; // rdx
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // rdx
  unsigned __int32 Value; // eax
  __int64 v56; // r8
  __int64 v57; // r9
  unsigned int v58; // eax
  __int64 v59; // r8
  __int64 v60; // r9
  unsigned int v61; // eax
  __int64 v62; // r8
  __int64 v63; // r9
  unsigned int v64; // [rsp+28h] [rbp-71h]
  unsigned int v65; // [rsp+28h] [rbp-71h]
  unsigned int v66; // [rsp+28h] [rbp-71h]
  __m128i v67; // [rsp+38h] [rbp-61h] BYREF
  __int128 v68; // [rsp+48h] [rbp-51h]
  unsigned __int64 v69; // [rsp+58h] [rbp-41h]
  __int64 v70; // [rsp+60h] [rbp-39h]
  _OWORD v71[2]; // [rsp+68h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v70 = a3;
  v69 = a2;
  v7 = *(_Mtx_t *)a4;
  if ( !*(_QWORD *)a4 )
    std::_Throw_system_error(1LL);
  if ( *(_BYTE *)(a4 + 8) )
    std::_Throw_system_error(36LL);
  if ( _Mtx_lock(*(_Mtx_t *)a4) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_90;
  }
  if ( *((_DWORD *)v7 + 19) == 0x7FFFFFFF )
  {
LABEL_90:
    *((_DWORD *)v7 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x1800467E3LL);
  }
  *(_BYTE *)(a4 + 8) = 1;
  v9 = a1 + 16;
  v10 = 0;
  v11 = *(_DWORD *)(a1 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)v9;
    if ( *(_BYTE *)(*(_QWORD *)v9 + 7LL) >= 0xFEu )
    {
      v13 = (2 * (*(_DWORD *)(v12 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v13 != *(_DWORD *)(v12 + 8) )
      {
        for ( i = *(_DWORD *)(v12 + 4 * v13); ; i = *v15 )
        {
          v15 = (unsigned int *)(v12 + 4LL * i);
          if ( *((_BYTE *)v15 + 7) != 0xFD && (v15[1] & 0xFFFFFF) == 1 )
            break;
LABEL_15:
          if ( i == *(_DWORD *)(v12 + 8) )
            goto LABEL_18;
        }
        v16 = 1LL;
        v8 = L"a";
        while ( v16 )
        {
          if ( *(_WORD *)&v8[(char *)v15 - L"a" + 12] != *(_WORD *)v8 )
            goto LABEL_15;
          --v16;
          v8 += 2;
        }
        v10 = i;
      }
    }
  }
LABEL_18:
  if ( !v10 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v8);
  v17 = std::_WChar_traits<wchar_t>::length(L"ext");
  v18 = 0;
  if ( v11 )
  {
    v19 = *(_QWORD *)v9;
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * v10 + 7) >= 0xFEu )
    {
      v20 = v10 + ((2 * (*(_DWORD *)(v19 + 4LL * v10 + 4) & 0xFFFFFFu) + 15) >> 2);
      v21 = *(_DWORD *)(v19 + 4LL * v10 + 8);
      if ( (_DWORD)v20 != v21 )
      {
        for ( j = *(_DWORD *)(v19 + 4 * v20); ; j = *v23 )
        {
          v23 = (unsigned __int32 *)(v19 + 4LL * j);
          if ( *((_BYTE *)v23 + 7) != 0xFD && (v23[1] & 0xFFFFFF) == v17 )
            break;
LABEL_29:
          if ( j == v21 )
            goto LABEL_32;
        }
        v24 = v17;
        v25 = L"ext";
        while ( v24 )
        {
          if ( *(const wchar_t *)((char *)v25 + (char *)v23 - (char *)L"ext" + 12) != *v25 )
            goto LABEL_29;
          --v24;
          ++v25;
        }
        v18 = j;
      }
    }
  }
LABEL_32:
  v67.m128i_i64[0] = a1 + 16;
  v67.m128i_i32[2] = v18;
  v26 = v67;
  if ( !v18 )
  {
    v67.m128i_i64[0] = (__int64)L"ext";
    v67.m128i_i64[1] = v17;
    JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 16));
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * v10 + 7) < 0xFEu )
      __int2c();
    Value = JsonBuilder::CreateValue((char **)(a1 + 16), (char **)&v67, 0xFFu, 0, 0LL);
    v56 = *(unsigned int *)(*(_QWORD *)v9 + 4LL * v10 + 8);
    *(_DWORD *)(*(_QWORD *)v9 + 4LL * v10 + 8) = Value;
    v57 = *(_QWORD *)v9;
    *(_DWORD *)(v57 + 4LL * Value) = *(_DWORD *)(*(_QWORD *)v9 + 4 * v56);
    *(_DWORD *)(v57 + 4 * v56) = Value;
    v67.m128i_i64[0] = a1 + 16;
    v67.m128i_i32[2] = Value;
    v26 = v67;
    if ( !Value )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x45F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v64);
  }
  v28 = std::_WChar_traits<wchar_t>::length(L"utc");
  if ( v26.m128i_i64[0] != v9 )
    __int2c();
  v29 = 0;
  v30 = _mm_cvtsi128_si32(_mm_srli_si128(v26, 8));
  if ( *(_DWORD *)(a1 + 24) )
  {
    v31 = *(_QWORD *)v9;
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * v30 + 7) >= 0xFEu )
    {
      v32 = v30 + ((2 * (*(_DWORD *)(v31 + 4LL * v30 + 4) & 0xFFFFFFu) + 15) >> 2);
      v33 = *(_DWORD *)(v31 + 4LL * v30 + 8);
      if ( (_DWORD)v32 != v33 )
      {
        for ( k = *(_DWORD *)(v31 + 4 * v32); ; k = *v35 )
        {
          v35 = (unsigned int *)(v31 + 4LL * k);
          if ( *((_BYTE *)v35 + 7) != 0xFD && (v35[1] & 0xFFFFFF) == v28 )
            break;
LABEL_45:
          if ( k == v33 )
            goto LABEL_48;
        }
        v36 = v28;
        v37 = L"utc";
        while ( v36 )
        {
          if ( *(const wchar_t *)((char *)v37 + (char *)v35 - (char *)L"utc" + 12) != *v37 )
            goto LABEL_45;
          --v36;
          ++v37;
        }
        v29 = k;
      }
    }
LABEL_48:
    v27 = L"utc";
  }
  *(_QWORD *)&v68 = a1 + 16;
  *((_QWORD *)&v68 + 1) = __PAIR64__(HIDWORD(v71[0]), v29);
  if ( !v29 )
  {
    v67.m128i_i64[0] = (__int64)v27;
    v67.m128i_i64[1] = v28;
    if ( v26.m128i_i64[0] != v9 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 16));
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * v30 + 7) < 0xFEu )
      __int2c();
    v58 = JsonBuilder::CreateValue((char **)(a1 + 16), (char **)&v67, 0xFFu, 0, 0LL);
    v59 = *(unsigned int *)(*(_QWORD *)v9 + 4LL * v30 + 8);
    *(_DWORD *)(*(_QWORD *)v9 + 4LL * v30 + 8) = v58;
    v60 = *(_QWORD *)v9;
    *(_DWORD *)(v60 + 4LL * v58) = *(_DWORD *)(*(_QWORD *)v9 + 4 * v59);
    *(_DWORD *)(v60 + 4 * v59) = v58;
    *((_QWORD *)&v68 + 1) = __PAIR64__(HIDWORD(v71[0]), v58);
    if ( !v58 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x45F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v65);
  }
  v39 = std::_WChar_traits<wchar_t>::length(L"app");
  if ( v26.m128i_i64[0] != v9 )
    __int2c();
  v40 = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v41 = *(_QWORD *)v9;
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * v30 + 7) >= 0xFEu )
    {
      v42 = v30 + ((2 * (*(_DWORD *)(v41 + 4LL * v30 + 4) & 0xFFFFFFu) + 15) >> 2);
      v43 = *(_DWORD *)(v41 + 4LL * v30 + 8);
      if ( (_DWORD)v42 != v43 )
      {
        for ( m = *(_DWORD *)(v41 + 4 * v42); ; m = *v45 )
        {
          v45 = (unsigned int *)(v41 + 4LL * m);
          if ( *((_BYTE *)v45 + 7) != 0xFD && (v45[1] & 0xFFFFFF) == v39 )
            break;
LABEL_62:
          if ( m == v43 )
            goto LABEL_65;
        }
        v46 = v39;
        v47 = L"app";
        while ( v46 )
        {
          if ( *(const wchar_t *)((char *)v47 + (char *)v45 - (char *)L"app" + 12) != *v47 )
            goto LABEL_62;
          --v46;
          ++v47;
        }
        v40 = m;
      }
    }
LABEL_65:
    v38 = L"app";
  }
  v67.m128i_i64[0] = a1 + 16;
  v67.m128i_i64[1] = __PAIR64__(HIDWORD(v71[0]), v40);
  if ( !v40 )
  {
    *(_QWORD *)&v71[0] = v38;
    *((_QWORD *)&v71[0] + 1) = v39;
    if ( v26.m128i_i64[0] != v9 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 16));
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * v30 + 7) < 0xFEu )
      __int2c();
    v61 = JsonBuilder::CreateValue((char **)(a1 + 16), (char **)v71, 0xFFu, 0, 0LL);
    v62 = *(unsigned int *)(*(_QWORD *)v9 + 4LL * v30 + 8);
    *(_DWORD *)(*(_QWORD *)v9 + 4LL * v30 + 8) = v61;
    v63 = *(_QWORD *)v9;
    *(_DWORD *)(v63 + 4LL * v61) = *(_DWORD *)(*(_QWORD *)v9 + 4 * v62);
    *(_DWORD *)(v63 + 4 * v62) = v61;
    v67.m128i_i64[1] = __PAIR64__(HIDWORD(v71[0]), v61);
    if ( !v61 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x45F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v66);
  }
  v71[0] = v68;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(a1, v69, (__int64)v71, a5);
  v48 = v70;
  v49 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, _OWORD *))(*(_QWORD *)v70 + 104LL);
  v50 = a1 + 368;
  if ( *(_QWORD *)(a1 + 392) > 7uLL )
    v50 = *(_QWORD *)(a1 + 368);
  memset(v71, 0, sizeof(v71));
  std::wstring::_Construct<1,wchar_t *>(v71, v50, *(_QWORD *)(a1 + 384));
  LOBYTE(v51) = *(_BYTE *)(a1 + 287);
  LOBYTE(v52) = *(_BYTE *)(a1 + 285);
  LOBYTE(v53) = *(_BYTE *)(a1 + 290);
  v49(v48, v53, v52, v51, v71);
  std::wstring::_Tidy_deallocate(v71);
  v71[0] = v67;
  v67 = v26;
  return Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(a1, v48, &v67, v71);
}
