/*
 * XREFs of ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@@Z @ 0x180034DC4
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1800360E4 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015E718 (-GetBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddOsFields(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int *v5; // rdi
  __int64 v6; // r12
  unsigned __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned int v10; // esi
  unsigned __int64 v11; // r8
  const wchar_t *v12; // rdx
  unsigned __int64 v13; // r10
  const wchar_t *v14; // r8
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  char *v18; // r14
  __int64 v19; // r15
  unsigned __int64 v20; // rbx
  __int64 v21; // r15
  __int64 v22; // r13
  __int64 v23; // r10
  size_t v24; // r11
  unsigned int v25; // esi
  unsigned __int64 v26; // r9
  const wchar_t *v27; // r8
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // r8
  _QWORD *v31; // rdx
  bool v32; // bl
  __int64 result; // rax
  __int64 BuildId; // rax
  _QWORD *v35; // rax
  int v36; // r8d
  _QWORD v37[2]; // [rsp+30h] [rbp-59h] BYREF
  const wchar_t *v38; // [rsp+40h] [rbp-49h] BYREF
  __int64 v39; // [rsp+48h] [rbp-41h]
  unsigned int **v40; // [rsp+58h] [rbp-31h] BYREF
  __int128 v41; // [rsp+68h] [rbp-21h] BYREF
  __int128 v42; // [rsp+78h] [rbp-11h]
  _BYTE v43[32]; // [rsp+88h] [rbp-1h] BYREF

  v40 = (unsigned int **)a3;
  v37[0] = a2;
  v5 = (unsigned int *)(a1 + 2);
  if ( *(_QWORD **)a3 != a1 + 2 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 2));
  v6 = *(unsigned int *)(a3 + 8);
  v7 = *(_QWORD *)v5;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v6 + 7) < 0xFEu )
    __int2c();
  v8 = v5[2];
  v9 = (unsigned int)(v8 + 5);
  v10 = v8 + 9;
  if ( (int)v8 + 9 < (unsigned int)v8 )
    goto LABEL_28;
  if ( v5[3] < v10 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v5, v10);
  v5[2] = v10;
  v11 = *(_QWORD *)v5;
  *(_DWORD *)(v11 + 4 * v8) = 0;
  *(_DWORD *)(v11 + 4 * v8 + 4) &= 0xFF000004;
  *(_DWORD *)(v11 + 4 * v8 + 4) |= 4u;
  *(_BYTE *)(v11 + 4 * v8 + 7) = -11;
  v12 = L"name";
  v13 = *(_QWORD *)v5;
  if ( v7 != *(_QWORD *)v5 && v7 < (unsigned __int64)L"name" && (unsigned __int64)L"name" < v7 + 4 * v8 )
    v12 = (wchar_t *)((char *)L"name" + v13 - v7);
  *(_QWORD *)(v11 + 4 * v8 + 12) = *(_QWORD *)v12;
  *(_DWORD *)(v11 + 4 * v8 + 8) = 14;
  v14 = L"Windows";
  if ( v7 != v13 && v7 < (unsigned __int64)L"Windows" && (unsigned __int64)L"Windows" < v7 + 4 * v8 )
    v14 = (wchar_t *)((char *)L"Windows" + v13 - v7);
  v15 = *(_QWORD *)v5;
  *(_QWORD *)(v15 + 4 * v9) = *(_QWORD *)v14;
  *(_DWORD *)(v15 + 4 * v9 + 8) = *((_DWORD *)v14 + 2);
  *(_WORD *)(v15 + 4 * v9 + 12) = v14[6];
  v16 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v6 + 8);
  *(_DWORD *)(*(_QWORD *)v5 + 4 * v6 + 8) = v8;
  v17 = *(_QWORD *)v5;
  *(_DWORD *)(v17 + 4 * v8) = *(_DWORD *)(*(_QWORD *)v5 + 4 * v16);
  *(_DWORD *)(v17 + 4 * v16) = v8;
  v18 = (char *)(a1 + 50);
  if ( a1[53] > 7uLL )
    v18 = (char *)a1[50];
  v19 = a1[52];
  if ( *v40 != v5 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v5);
  v20 = *(_QWORD *)v5;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v6 + 7) < 0xFEu )
    __int2c();
  v21 = (unsigned int)(2 * v19);
  if ( (unsigned int)v21 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v22 = v5[2];
  v23 = (unsigned int)(v22 + 5);
  v24 = (unsigned int)v21;
  v25 = v23 + ((unsigned __int64)(v21 + 3) >> 2);
  if ( v25 <= (unsigned int)v22 )
LABEL_28:
    std::_Xlength_error("JsonBuilder - too much data");
  if ( v5[3] < v25 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v5, v25);
    v23 = (unsigned int)(v22 + 5);
    v24 = (unsigned int)v21;
  }
  v5[2] = v25;
  v26 = *(_QWORD *)v5;
  *(_DWORD *)(v26 + 4 * v22) = 0;
  *(_DWORD *)(v26 + 4 * v22 + 4) &= 0xFF000003;
  *(_DWORD *)(v26 + 4 * v22 + 4) |= 3u;
  *(_BYTE *)(v26 + 4 * v22 + 7) = -11;
  v27 = L"ver";
  v28 = *(_QWORD *)v5;
  if ( v20 != *(_QWORD *)v5 && v20 < (unsigned __int64)L"ver" && (unsigned __int64)L"ver" < v20 + 4 * v22 )
    v27 = (wchar_t *)((char *)L"ver" + v28 - v20);
  *(_DWORD *)(v26 + 4 * v22 + 12) = *(_DWORD *)v27;
  *(_WORD *)(v26 + 4 * v22 + 16) = v27[2];
  *(_DWORD *)(v26 + 4 * v22 + 8) = v21;
  if ( v18 )
  {
    if ( v20 != v28 && v20 < (unsigned __int64)v18 && (unsigned __int64)v18 < v20 + 4 * v22 )
      v18 += v28 - v20;
    memcpy_0((void *)(*(_QWORD *)v5 + 4 * v23), v18, v24);
  }
  v29 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v6 + 8);
  *(_DWORD *)(*(_QWORD *)v5 + 4 * v6 + 8) = v22;
  v30 = *(_QWORD *)v5;
  *(_DWORD *)(v30 + 4 * v22) = *(_DWORD *)(*(_QWORD *)v5 + 4 * v29);
  *(_DWORD *)(v30 + 4 * v29) = v22;
  v38 = (const wchar_t *)(v37[0] + 6984LL);
  std::_Mutex_base::lock((std::_Mutex_base *)(v37[0] + 6984LL));
  LOBYTE(v39) = 1;
  v31 = (_QWORD *)(v37[0] + 7064LL);
  v41 = 0LL;
  v42 = 0LL;
  if ( *(_QWORD *)(v37[0] + 7088LL) > 7uLL )
    v31 = (_QWORD *)*v31;
  std::wstring::_Construct<2,wchar_t const *>(&v41, v31, *(_QWORD *)(v37[0] + 7080LL));
  _Mtx_unlock((_Mtx_t)(v37[0] + 6984LL));
  v32 = (_QWORD)v42 == 0LL;
  result = std::wstring::_Tidy_deallocate(&v41);
  if ( !v32 )
  {
    BuildId = Microsoft::Diagnostics::AsimovSharedPartAState::GetBuildId(v37[0], v43);
    v35 = (_QWORD *)std::wstring::operator std::wstring_view(BuildId, &v41);
    v37[0] = *v35;
    v37[1] = v35[1];
    v38 = L"buildId";
    v39 = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      (unsigned int)&v40,
      (_DWORD)v5,
      v36,
      (_DWORD)v40,
      (__int64)&v38,
      (__int64)v37);
    return std::wstring::_Tidy_deallocate(v43);
  }
  return result;
}
