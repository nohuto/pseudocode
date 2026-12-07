/*
 * XREFs of ?UpdateAudioPlaybackStatus@CPlaybackNotifier@@AEAAXW4REFERENCE_OPERATION@@PEBG@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCPlaybackReference@@@std@@EEAAXXZ
 *     ?AcquireReference@CPlaybackNotifier@@QEAA?AV?$shared_ptr@VCPlaybackReference@@@std@@PEBG@Z
 * Callees:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUAPPLICATION_REF_DATA@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUAPPLICATION_REF_DATA@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBKUAPPLICATION_REF_DATA@@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     ?PublishPlaybackAudioStatus@CPlaybackNotifier@@AEAAXXZ
 *     __security_check_cookie
 *     memcpy_0
 *     wmemcmp
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPlaybackNotifier::UpdateAudioPlaybackStatus(CPlaybackNotifier *a1, int a2, _WORD *a3)
{
  __int64 *v6; // r14
  size_t v7; // rbx
  unsigned __int64 v8; // r15
  size_t v9; // rbx
  __int64 inserted; // rbx
  __int64 v11; // rdi
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rdx
  size_t v14; // rsi
  size_t v15; // r15
  size_t v16; // r8
  int v17; // eax
  const wchar_t *v18; // rdx
  size_t v19; // rdi
  const wchar_t *v20; // rcx
  size_t v21; // rsi
  size_t v22; // r8
  int v23; // eax
  const char *v24; // r9
  int v25; // eax
  bool v26; // zf
  int v27; // eax
  size_t v28; // rbx
  _QWORD *v29; // rax
  __int64 v30; // rbx
  __int128 v31; // [rsp+30h] [rbp-98h]
  __int128 v32; // [rsp+50h] [rbp-78h] BYREF
  wchar_t *v33[2]; // [rsp+60h] [rbp-68h] BYREF
  wchar_t *S2[2]; // [rsp+70h] [rbp-58h] BYREF
  size_t N; // [rsp+80h] [rbp-48h]
  unsigned __int64 v36; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = (__int64 *)((char *)a1 + 80);
  *(_OWORD *)S2 = 0LL;
  N = 0LL;
  v36 = 0LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a3[v7] );
  try
  {
    if ( v7 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlen_string();
    }
    if ( v7 <= 7 )
    {
      N = v7;
      v36 = 7LL;
      v28 = 2 * v7;
      memcpy_0(S2, a3, v28);
      *(_WORD *)((char *)S2 + v28) = 0;
    }
    else
    {
      v8 = std::wstring::_Calculate_growth(v7, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
      if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
      S2[0] = (wchar_t *)std::_Allocate<16,std::_Default_allocate_traits>(2 * (v8 + 1));
      N = v7;
      v36 = v8;
      v9 = v7;
      memcpy_0(S2[0], a3, v9 * 2);
      S2[0][v9] = 0;
    }
    inserted = *v6;
    v11 = *(_QWORD *)(*v6 + 8);
    v31 = (unsigned __int64)v11;
    while ( !*(_BYTE *)(v11 + 25) )
    {
      *(_QWORD *)&v31 = v11;
      v12 = (const wchar_t *)(v11 + 32);
      v13 = (const wchar_t *)S2;
      if ( v36 > 7 )
      {
        v13 = S2[0];
      }
      v14 = *(_QWORD *)(v11 + 48);
      if ( *(_QWORD *)(v11 + 56) > 7uLL )
      {
        v12 = *(const wchar_t **)v12;
      }
      v15 = N;
      v16 = *(_QWORD *)(v11 + 48);
      if ( N < v14 )
      {
        v16 = N;
      }
      v17 = wmemcmp(v12, v13, v16);
      if ( v17 )
      {
        if ( v17 < 0 )
        {
LABEL_10:
          DWORD2(v31) = 0;
          v11 += 16LL;
          goto LABEL_11;
        }
      }
      else if ( v14 < v15 )
      {
        goto LABEL_10;
      }
      DWORD2(v31) = 1;
      inserted = v11;
LABEL_11:
      v11 = *(_QWORD *)v11;
    }
    if ( *(_BYTE *)(inserted + 25) )
    {
      goto LABEL_41;
    }
    v18 = (const wchar_t *)(inserted + 32);
    v19 = *(_QWORD *)(inserted + 48);
    if ( *(_QWORD *)(inserted + 56) > 7uLL )
    {
      v18 = *(const wchar_t **)v18;
    }
    v20 = (const wchar_t *)S2;
    if ( v36 > 7 )
    {
      v20 = S2[0];
    }
    v21 = N;
    v22 = N;
    if ( v19 < N )
    {
      v22 = *(_QWORD *)(inserted + 48);
    }
    v23 = wmemcmp(v20, v18, v22);
    if ( v23 )
    {
      if ( v23 >= 0 )
      {
        goto LABEL_31;
      }
LABEL_41:
      if ( v6[1] == 0x38E38E38E38E38ELL )
      {
        std::_Throw_tree_length_error();
      }
      *(_QWORD *)&v32 = S2;
      v29 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,ENDPOINT_REF_DATA>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,ENDPOINT_REF_DATA>,void *>>>(
              v33,
              (__int64)v6,
              *v6);
      v30 = v29[1];
      v29[1] = 0LL;
      std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>,void *>>>((__int64)v33);
      v32 = v31;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,APPLICATION_REF_DATA>>>::_Insert_node(
                   v6,
                   (__int64)&v32,
                   v30);
    }
    else if ( v21 < v19 )
    {
      goto LABEL_41;
    }
LABEL_31:
    if ( v36 > 7 )
    {
      std::_Deallocate<16>(S2[0], (struct std::nothrow_t *)(2 * v36 + 2));
    }
    N = 0LL;
    v36 = 7LL;
    LOWORD(S2[0]) = 0;
    if ( !a2 )
    {
      v26 = ++*(_DWORD *)(inserted + 64) == 1;
      goto LABEL_38;
    }
    if ( a2 == 1 )
    {
      v25 = *(_DWORD *)(inserted + 64);
      if ( v25 )
      {
        v27 = v25 - 1;
        v26 = v27 == 0;
        *(_DWORD *)(inserted + 64) = v27;
LABEL_38:
        if ( v26 )
        {
          CPlaybackNotifier::PublishPlaybackAudioStatus(a1);
        }
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2C5,
      (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
      v24);
  }
}
