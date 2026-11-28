/*
 * XREFs of ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x1800BCAFC
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180162520 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD118 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800BD8F0 (-StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPer.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800BD9D4 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180198920 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::FinalizeBufferSyncedPartAFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned int a5)
{
  const char *v5; // r14
  _DWORD *v8; // rbx
  unsigned int v9; // r10d
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int i; // edx
  __int64 v14; // r11
  unsigned int v15; // r11d
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // esi
  unsigned int j; // edx
  __int64 v20; // r10
  const wchar_t *v21; // r9
  __m128i v22; // xmm7
  unsigned int v23; // r11d
  unsigned int v24; // esi
  signed __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // r14d
  unsigned int k; // edx
  __int64 v29; // r10
  const wchar_t *v30; // r8
  __int128 v31; // xmm8
  unsigned int v32; // r10d
  signed __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // esi
  unsigned int m; // edx
  __int64 v37; // r11
  const wchar_t *v38; // r9
  __int128 v39; // xmm6
  __int64 (__fastcall *v40)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  const void *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned int v48; // [rsp+28h] [rbp-B1h]
  unsigned int v49; // [rsp+28h] [rbp-B1h]
  unsigned int v50; // [rsp+28h] [rbp-B1h]
  void *Src_8[2]; // [rsp+48h] [rbp-91h] BYREF
  const char *v52; // [rsp+58h] [rbp-81h]
  int v53[4]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v54; // [rsp+78h] [rbp-61h]
  int v55[4]; // [rsp+88h] [rbp-51h] BYREF
  __int128 v56; // [rsp+98h] [rbp-41h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+57h]

  v5 = a4;
  v52 = a4;
  v54 = a2;
  v8 = (_DWORD *)(a1 + 16);
  v9 = 0;
  v10 = *(_DWORD *)(a1 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 7LL) >= 0xFEu )
    {
      v12 = (2 * (*(_DWORD *)(v11 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v12 != *(_DWORD *)(v11 + 8) )
      {
        for ( i = *(_DWORD *)(v11 + 4 * v12);
              *(_BYTE *)(v11 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v11 + 4LL * i + 4) & 0xFFFFFF) != 1LL;
              i = *(_DWORD *)(v11 + 4LL * i) )
        {
LABEL_10:
          if ( i == *(_DWORD *)(v11 + 8) )
            goto LABEL_14;
        }
        v14 = 1LL;
        a4 = L"a";
        while ( v14 )
        {
          if ( *(_WORD *)&a4[v11 + 12 + 4LL * i - (_QWORD)L"a"] != *(_WORD *)a4 )
            goto LABEL_10;
          --v14;
          a4 += 2;
        }
        v9 = i;
      }
    }
  }
LABEL_14:
  Src_8[0] = v8;
  LODWORD(Src_8[1]) = v9;
  if ( !v9 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  *(_OWORD *)v53 = *(_OWORD *)Src_8;
  v15 = 0;
  if ( v10 )
  {
    v16 = *(_QWORD *)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v9 + 7) >= 0xFEu )
    {
      v17 = v9 + ((2 * (*(_DWORD *)(v16 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
      v18 = *(_DWORD *)(v16 + 4LL * v9 + 8);
      if ( (_DWORD)v17 != v18 )
      {
        for ( j = *(_DWORD *)(v16 + 4 * v17);
              *(_BYTE *)(v16 + 4LL * j + 7) == 0xFD || (*(_DWORD *)(v16 + 4LL * j + 4) & 0xFFFFFF) != 3LL;
              j = *(_DWORD *)(v16 + 4LL * j) )
        {
LABEL_24:
          if ( j == v18 )
            goto LABEL_29;
        }
        v20 = 3LL;
        v21 = L"ext";
        while ( v20 )
        {
          if ( *(const wchar_t *)((char *)v21 + v16 + 12 + 4LL * j - (_QWORD)L"ext") != *v21 )
            goto LABEL_24;
          --v20;
          ++v21;
        }
        v15 = j;
      }
    }
  }
LABEL_29:
  Src_8[0] = v8;
  LODWORD(Src_8[1]) = v15;
  v22 = *(__m128i *)Src_8;
  if ( !v15 )
  {
    Src_8[0] = L"ext";
    Src_8[1] = (void *)3;
    JsonBuilder::AddValue((signed __int64 *)v8, v55, 0, (__int64)v53, (char **)Src_8, 0xFFu, 0, 0LL);
    v22 = *(__m128i *)v55;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v55, 8)) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x452,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v48);
  }
  *(__m128i *)v55 = v22;
  if ( (_DWORD *)v22.m128i_i64[0] != v8 )
    __int2c();
  v23 = 0;
  v24 = _mm_cvtsi128_si32(_mm_srli_si128(v22, 8));
  if ( v8[2] )
  {
    v25 = *(_QWORD *)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v24 + 7) >= 0xFEu )
    {
      v26 = v24 + ((2 * (*(_DWORD *)(v25 + 4LL * v24 + 4) & 0xFFFFFFu) + 15) >> 2);
      v27 = *(_DWORD *)(v25 + 4LL * v24 + 8);
      if ( (_DWORD)v26 != v27 )
      {
        for ( k = *(_DWORD *)(v25 + 4 * v26);
              *(_BYTE *)(v25 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v25 + 4LL * k + 4) & 0xFFFFFF) != 3LL;
              k = *(_DWORD *)(v25 + 4LL * k) )
        {
LABEL_41:
          if ( k == v27 )
            goto LABEL_47;
        }
        v29 = 3LL;
        v30 = L"utc";
        while ( v29 )
        {
          if ( *(const wchar_t *)((char *)v30 + v25 + 12 + 4LL * k - (_QWORD)L"utc") != *v30 )
            goto LABEL_41;
          --v29;
          ++v30;
        }
        v23 = k;
      }
LABEL_47:
      v5 = v52;
    }
  }
  Src_8[0] = v8;
  LODWORD(Src_8[1]) = v23;
  v31 = *(_OWORD *)Src_8;
  if ( !v23 )
  {
    Src_8[0] = L"utc";
    Src_8[1] = (void *)3;
    JsonBuilder::AddValue((signed __int64 *)v8, v53, 0, (__int64)v55, (char **)Src_8, 0xFFu, 0, 0LL);
    v31 = *(_OWORD *)v53;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v53, 8)) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x452,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v49);
  }
  *(__m128i *)v55 = v22;
  if ( (_DWORD *)v22.m128i_i64[0] != v8 )
    __int2c();
  v32 = 0;
  if ( v8[2] )
  {
    v33 = *(_QWORD *)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v24 + 7) >= 0xFEu )
    {
      v34 = v24 + ((2 * (*(_DWORD *)(v33 + 4LL * v24 + 4) & 0xFFFFFFu) + 15) >> 2);
      v35 = *(_DWORD *)(v33 + 4LL * v24 + 8);
      if ( (_DWORD)v34 != v35 )
      {
        for ( m = *(_DWORD *)(v33 + 4 * v34);
              *(_BYTE *)(v33 + 4LL * m + 7) == 0xFD || (*(_DWORD *)(v33 + 4LL * m + 4) & 0xFFFFFF) != 3LL;
              m = *(_DWORD *)(v33 + 4LL * m) )
        {
LABEL_60:
          if ( m == v35 )
            goto LABEL_66;
        }
        v37 = 3LL;
        v38 = L"app";
        while ( v37 )
        {
          if ( *(const wchar_t *)((char *)v38 + v33 + 12 + 4LL * m - (_QWORD)L"app") != *v38 )
            goto LABEL_60;
          --v37;
          ++v38;
        }
        v32 = m;
      }
    }
  }
LABEL_66:
  Src_8[0] = v8;
  LODWORD(Src_8[1]) = v32;
  v39 = *(_OWORD *)Src_8;
  if ( !v32 )
  {
    Src_8[0] = L"app";
    Src_8[1] = (void *)3;
    JsonBuilder::AddValue((signed __int64 *)v8, v53, 0, (__int64)v55, (char **)Src_8, 0xFFu, 0, 0LL);
    v39 = *(_OWORD *)v53;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v53, 8)) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x452,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v50);
  }
  if ( !*(_QWORD *)v5 )
    std::_Throw_system_error(1LL);
  if ( v5[8] )
    std::_Throw_system_error(36LL);
  std::_Mutex_base::lock(*(std::_Mutex_base **)v5);
  *((_BYTE *)v5 + 8) = 1;
  *(_OWORD *)v55 = v31;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(a1, v54, v55, a5);
  v40 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a3 + 104LL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 368) )
    v41 = *(const void **)v42;
  *(_OWORD *)v55 = 0LL;
  v56 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)v55, v41, *(_QWORD *)(v42 + 16));
  LOBYTE(v43) = *(_BYTE *)(a1 + 287);
  LOBYTE(v44) = *(_BYTE *)(a1 + 285);
  LOBYTE(v45) = *(_BYTE *)(a1 + 290);
  if ( v40 == Microsoft::Diagnostics::SqliteEventStore::StoreTenantToken )
    Microsoft::Diagnostics::SqliteEventStore::StoreTenantToken(a3, v45, v44, v43, (__int64)v55);
  else
    v40(a3, v45, v44, v43, (__int64)v55);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v55) )
    std::wstring::_Deallocate_for_capacity(v46, *(_QWORD *)v55, *((_QWORD *)&v56 + 1));
  *(_OWORD *)v55 = v39;
  *(__m128i *)v53 = v22;
  return Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(a1, a3, v53, v55);
}
