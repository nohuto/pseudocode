/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BF66C
 * Callers:
 *     ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x1800BF260 (--$_Regex_match1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@st.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x1800C24AC (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C40A8 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x180129C8C (--$_Match@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x180150D14 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18035D46C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x180132C90 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x180143C64 (--Y-$_Vb_const_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180150174 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x18015B800 (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18027039C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V_ea_18027039C.c)
 */

void __fastcall std::vector<bool>::resize(unsigned __int64 *a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  _DWORD *v13; // r11
  unsigned __int64 v14; // rdx
  __int64 v15; // r10
  int *v16; // r15
  __int64 v17; // r8
  _DWORD *v18; // r9
  unsigned __int64 v19; // rdx
  char *v20; // rdx
  unsigned __int64 v21; // rbx
  char v22; // di
  char *v23; // rsi
  __int64 v24; // rdi
  int v25; // eax
  int v26; // edx
  int v27; // edx
  __int64 v28; // r11
  __int128 *v29; // r10
  __int64 v30; // rax
  __int128 v31; // [rsp+20h] [rbp-40h] BYREF
  __int128 v32; // [rsp+30h] [rbp-30h] BYREF
  char v33[16]; // [rsp+40h] [rbp-20h] BYREF
  char v34[16]; // [rsp+50h] [rbp-10h] BYREF
  int v35; // [rsp+A0h] [rbp+40h] BYREF

  LOBYTE(v35) = a3;
  v3 = a1[3];
  if ( v3 < a2 )
  {
    v5 = *a1;
    v6 = a2 - v3;
    if ( (v3 & 0x8000000000000000uLL) != 0LL )
      v7 = v5 - (4 * (~v3 >> 5) + 4);
    else
      v7 = v5 + 4 * (v3 >> 5);
    v8 = 32 * ((__int64)(v7 - v5) >> 2) + (v3 & 0x1F);
    if ( !v6 )
    {
LABEL_19:
      v19 = *a1;
      if ( v8 < 0 )
        v20 = (char *)(v19 - (4 * ((unsigned __int64)~v8 >> 5) + 4));
      else
        v20 = (char *)(v19 + 4 * ((unsigned __int64)v8 >> 5));
      v21 = v8 & 0x1F;
      if ( v6 )
      {
        if ( v6 >= 0 || v21 >= -v6 )
        {
          v22 = v21 + v6;
          v23 = &v20[4 * ((v21 + v6) >> 5)];
        }
        else
        {
          v22 = v21 + v6;
          v23 = &v20[-4 * (~(v21 + v6) >> 5) - 4];
        }
        v24 = v22 & 0x1F;
        if ( v21 != v24 || v20 != v23 )
        {
          v25 = ~(-1 << v21);
          if ( v20 == v23 )
          {
            *(_DWORD *)v20 &= v25 | ~(0xFFFFFFFF >> (32 - v24));
          }
          else
          {
            *(_DWORD *)v20 &= v25;
            memset_0(v20 + 4, 0, v23 - (v20 + 4));
            if ( v24 )
              *(_DWORD *)v23 &= ~(0xFFFFFFFF >> (32 - v24));
          }
        }
      }
      return;
    }
    if ( 0x7FFFFFFFFFFFFFFFLL - v3 < v6 )
      std::_Xlength_error("vector<bool> too long");
    v9 = (a2 + 31) >> 5;
    v10 = (__int64)(a1[1] - v5) >> 2;
    v35 = 0;
    if ( v9 < v10 )
    {
      v30 = v5 + 4 * v9;
    }
    else
    {
      if ( v9 <= v10 )
        goto LABEL_10;
      if ( v9 > (__int64)(a1[2] - v5) >> 2 )
      {
        std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, v9, &v35);
        goto LABEL_10;
      }
      v30 = std::_Uninitialized_fill_n<std::allocator<unsigned int>>(a1[1], v9 - v10, &v35);
    }
    a1[1] = v30;
LABEL_10:
    v11 = a1[3];
    if ( v11 )
    {
      v12 = *a1;
      if ( v11 < 0 )
        v13 = (_DWORD *)(v12 - (4 * ((unsigned __int64)~v11 >> 5) + 4));
      else
        v13 = (_DWORD *)(v12 + 4 * ((unsigned __int64)v11 >> 5));
      v14 = v6 + v11;
      v15 = a1[3] & 0x1F;
      a1[3] = v6 + v11;
      if ( v6 + v11 < 0 && v14 )
        v16 = (int *)(v12 - (4 * (~v14 >> 5) + 4));
      else
        v16 = (int *)(v12 + 4 * (v14 >> 5));
      v17 = v14 & 0x1F;
      if ( v8 < 0 )
        v18 = (_DWORD *)(v12 - (4 * ((unsigned __int64)~v8 >> 5) + 4));
      else
        v18 = (_DWORD *)(v12 + 4 * ((unsigned __int64)v8 >> 5));
      while ( (v8 & 0x1F) != v15 || v18 != v13 )
      {
        if ( v15 )
        {
          --v15;
        }
        else
        {
          v15 = 31LL;
          --v13;
        }
        if ( v17 )
        {
          --v17;
        }
        else
        {
          v17 = 31LL;
          --v16;
        }
        v26 = *v16;
        if ( ((1 << v15) & *v13) != 0 )
          v27 = v26 | (1 << v17);
        else
          v27 = v26 & ~(1 << v17);
        *v16 = v27;
      }
    }
    else
    {
      a1[3] = v6;
    }
    goto LABEL_19;
  }
  if ( v3 > a2 )
  {
    std::vector<bool>::end(a1, v33);
    v31 = *a1;
    std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(&v31, v28);
    v32 = *v29;
    std::vector<bool>::erase(a1, v34, &v31, &v32);
  }
}
