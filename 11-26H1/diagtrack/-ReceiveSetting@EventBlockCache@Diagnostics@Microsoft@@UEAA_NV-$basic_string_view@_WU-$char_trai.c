/*
 * XREFs of ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180034190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800555A8 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x1800E0B44 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801393C4 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$emplace@AEA_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@std@@_N@1@AEA_K@Z @ 0x1801DDEF8 (--$emplace@AEA_K@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 *     ??R?$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z @ 0x1801DE2E0 (--R-$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventBlockCache::ReceiveSetting(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v8; // r8
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // r8
  __int128 *v13; // rcx
  char v14; // r12
  int v15; // r12d
  unsigned __int64 v16; // r14
  __int64 v17; // r10
  unsigned int v18; // r9d
  __int64 v19; // r8
  __int64 v20; // rbx
  unsigned __int16 v21; // dx
  __int16 v22; // cx
  char v23; // dl
  char v24; // cl
  int v25; // ebx
  wil::details::in1diag3 *v26; // rcx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v30; // r8
  __int64 v31; // r8
  unsigned __int64 v32; // r14
  float *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r15
  __int64 v36; // r8
  _QWORD *v37; // rcx
  _QWORD *v38; // rsi
  _QWORD *v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rdx
  float v42; // xmm0_4
  __int64 v43; // rcx
  float v44; // xmm1_4
  __int64 *v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rcx
  _QWORD *v48; // r8
  void *v49; // rcx
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rdx
  _QWORD *v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rax
  int v56; // eax
  unsigned __int8 v57[8]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v58; // [rsp+30h] [rbp-40h] BYREF
  __int128 v59; // [rsp+40h] [rbp-30h] BYREF
  __int128 v60; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v8 = 8LL;
  v9 = a2[1];
  if ( v9 <= 8 )
    v8 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(*a2, L"UTCAllow", v8) && (_DWORD)v9 == 8 )
  {
    v10 = 12LL;
    v11 = a4[1];
    if ( v11 <= 0xC )
      v10 = a4[1];
    if ( !(unsigned int)_o__wcsnicmp(*a4, L"PATCHVERSION", v10) && (_DWORD)v11 == 12 )
    {
      v49 = a1 + 31;
    }
    else
    {
      v12 = 11LL;
      if ( v11 <= 0xB )
        v12 = v11;
      if ( (unsigned int)_o__wcsnicmp(*a4, L"BASEVERSION", v12) || (_DWORD)v11 != 11 )
      {
        v59 = 0LL;
        v60 = 0LL;
        std::wstring::_Construct<1,wchar_t *>(&v59, *a5, a5[1]);
        v13 = &v59;
        if ( *((_QWORD *)&v60 + 1) > 7uLL )
          v13 = (__int128 *)v59;
        v14 = _o__wcstoui64(v13, 0LL, 0LL);
        std::wstring::_Tidy_deallocate(&v59);
        v15 = v14 & 0x3F;
        v16 = 0LL;
        *(_QWORD *)v57 = 0LL;
        v58 = *(_OWORD *)a4;
        if ( (v11 & 1) != 0 )
        {
          v25 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5EA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
            (const char *)0x80070057LL,
            *(int *)v57);
        }
        else if ( (unsigned int)(v11 >> 1) > 8 )
        {
          v25 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x5F0,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  (const char *)0x7A,
                  *(unsigned int *)v57);
        }
        else
        {
          v17 = 0LL;
          v18 = 0;
          if ( v11 != 1 )
          {
            v19 = 0LL;
            v20 = v58;
            do
            {
              v21 = *(_WORD *)(v20 + 2LL * (v18 + 1));
              v22 = *(_WORD *)(v20 + 2 * v19);
              if ( v21 > 0x39u || v21 < 0x30u )
              {
                if ( (unsigned __int16)(v21 - 65) > 5u )
                {
                  if ( (unsigned __int16)(v21 - 97) > 5u )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x72D,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                      (const char *)0x80070057LL,
                      *(int *)v57);
                  v23 = v21 - 87;
                }
                else
                {
                  v23 = v21 - 55;
                }
              }
              else
              {
                v23 = v21 - 48;
              }
              if ( (unsigned __int16)(v22 - 48) > 9u )
              {
                if ( (unsigned __int16)(v22 - 65) > 5u )
                {
                  if ( (unsigned __int16)(v22 - 97) > 5u )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x72D,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                      (const char *)0x80070057LL,
                      *(int *)v57);
                  v24 = v22 - 87;
                }
                else
                {
                  v24 = v22 - 55;
                }
              }
              else
              {
                v24 = v22 - 48;
              }
              v57[v17] = v23 | (16 * v24);
              v17 = (unsigned int)(v17 + 1);
              v18 += 2;
              v19 = v18;
            }
            while ( v18 < v11 - 1 );
            v16 = *(_QWORD *)v57;
          }
          v25 = 0;
        }
        v26 = retaddr;
        if ( v25 >= 0 )
        {
          v32 = _byteswap_uint64(v16);
          *(_QWORD *)v57 = v32;
          v33 = (float *)(a1 + 19);
          v34 = std::_Conditionally_enabled_hash<unsigned __int64,1>::operator()(v57);
          v35 = v34;
          v36 = a1[22];
          v37 = *(_QWORD **)(v36 + 16 * (v34 & a1[25]) + 8);
          v38 = (_QWORD *)a1[20];
          if ( v37 != v38 )
          {
            v39 = *(_QWORD **)(v36 + 16 * (v34 & a1[25]));
            while ( v32 != v37[2] )
            {
              if ( v37 == v39 )
              {
                v38 = v37;
                goto LABEL_49;
              }
              v37 = (_QWORD *)v37[1];
            }
            return 1;
          }
LABEL_49:
          if ( a1[21] == 0x7FFFFFFFFFFFFFFLL )
            std::_Xlength_error("unordered_map/set too long");
          v58 = (unsigned __int64)(a1 + 20);
          v40 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
          *((_QWORD *)&v58 + 1) = v40;
          *(_QWORD *)(v40 + 16) = v32;
          *(_DWORD *)(v40 + 24) = v15;
          v41 = *((_QWORD *)v33 + 2) + 1LL;
          if ( v41 < 0 )
            v42 = (float)(v41 & 1 | (unsigned int)((unsigned __int64)v41 >> 1))
                + (float)(v41 & 1 | (unsigned int)((unsigned __int64)v41 >> 1));
          else
            v42 = (float)(int)v41;
          v43 = *((_QWORD *)v33 + 7);
          if ( v43 < 0 )
          {
            v55 = *((_QWORD *)v33 + 7) & 1LL | ((unsigned __int64)v43 >> 1);
            v44 = (float)(int)v55 + (float)(int)v55;
          }
          else
          {
            v44 = (float)(int)v43;
          }
          if ( (float)(v42 / v44) > *v33 )
          {
            v51 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(v33);
            std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::_Forced_rehash(
              v33,
              v51);
            v52 = *((_QWORD *)v33 + 3);
            v53 = *(_QWORD **)(v52 + 16 * (v35 & *((_QWORD *)v33 + 6)) + 8);
            v38 = (_QWORD *)*((_QWORD *)v33 + 1);
            if ( v53 != v38 )
            {
              while ( 1 )
              {
                if ( *(_QWORD *)(v40 + 16) == v53[2] )
                {
                  v38 = (_QWORD *)*v53;
                  goto LABEL_55;
                }
                if ( v53 == *(_QWORD **)(v52 + 16 * (v35 & *((_QWORD *)v33 + 6))) )
                  break;
                v53 = (_QWORD *)v53[1];
              }
              v38 = v53;
            }
          }
LABEL_55:
          v45 = (__int64 *)v38[1];
          ++*((_QWORD *)v33 + 2);
          *(_QWORD *)v40 = v38;
          *(_QWORD *)(v40 + 8) = v45;
          *v45 = v40;
          v38[1] = v40;
          v46 = 2 * (v35 & *((_QWORD *)v33 + 6));
          v47 = *((_QWORD *)v33 + 3);
          v48 = *(_QWORD **)(v47 + 16 * (v35 & *((_QWORD *)v33 + 6)));
          if ( v48 == *((_QWORD **)v33 + 1) )
          {
            *(_QWORD *)(v47 + 16 * (v35 & *((_QWORD *)v33 + 6))) = v40;
          }
          else
          {
            if ( v48 == v38 )
            {
              *(_QWORD *)(v47 + 16 * (v35 & *((_QWORD *)v33 + 6))) = v40;
              return 1;
            }
            if ( *(__int64 **)(v47 + 16 * (v35 & *((_QWORD *)v33 + 6)) + 8) != v45 )
              return 1;
          }
          *(_QWORD *)(v47 + 8 * v46 + 8) = v40;
          return 1;
        }
        v27 = (unsigned int)v25;
        v28 = 306LL;
LABEL_29:
        wil::details::in1diag3::_Log_Hr(
          v26,
          (void *)v28,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
          (const char *)v27,
          *(int *)v57);
        return 1;
      }
      v49 = a1 + 27;
    }
    std::wstring::assign<std::wstring_view,0>(v49);
    return 1;
  }
  v30 = 8LL;
  if ( v9 <= 8 )
    v30 = v9;
  if ( !(unsigned int)_o__wcsnicmp(*a2, L"COREHASH", v30) && (_DWORD)v9 == 8 )
  {
    *(_QWORD *)&v58 = 0LL;
    *(_DWORD *)v57 = 0;
    v59 = *(_OWORD *)a4;
    v50 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v59, &v58, 8LL, v57);
    if ( v50 < 0 )
    {
      v26 = retaddr;
      v27 = (unsigned int)v50;
      v28 = 325LL;
      goto LABEL_29;
    }
    v54 = a1 + 43;
  }
  else
  {
    v31 = 10LL;
    if ( v9 <= 0xA )
      v31 = v9;
    if ( (unsigned int)_o__wcsnicmp(*a2, L"THIRDPARTY", v31) || (_DWORD)v9 != 10 )
      return 0;
    *(_QWORD *)&v58 = 0LL;
    *(_DWORD *)v57 = 0;
    v59 = *(_OWORD *)a4;
    v56 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v59, &v58, 8LL, v57);
    if ( v56 < 0 )
    {
      v26 = retaddr;
      v27 = (unsigned int)v56;
      v28 = 339LL;
      goto LABEL_29;
    }
    v54 = a1 + 59;
  }
  *(_QWORD *)&v58 = _byteswap_uint64(v58);
  std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::emplace<unsigned __int64 &>(
    v54,
    &v59,
    &v58);
  return 0;
}
