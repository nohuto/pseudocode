/*
 * XREFs of ?UpdateAudioPlaybackStatus@CPlaybackNotifier@@AEAAXW4REFERENCE_OPERATION@@PEBG@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCPlaybackReference@@@std@@EEAAXXZ
 *     ?AcquireReference@CPlaybackNotifier@@QEAA?AV?$shared_ptr@VCPlaybackReference@@@std@@PEBG@Z
 * Callees:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUAPPLICATION_REF_DATA@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUAPPLICATION_REF_DATA@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBKUAPPLICATION_REF_DATA@@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?PublishPlaybackAudioStatus@CPlaybackNotifier@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPlaybackNotifier::UpdateAudioPlaybackStatus(CPlaybackNotifier *a1, int a2, _WORD *a3)
{
  __int64 *v6; // rdi
  unsigned __int64 v7; // r8
  __int64 v8; // r14
  unsigned __int64 v9; // rdx
  __int64 inserted; // rbx
  bool v11; // al
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int128 *v14; // r10
  __int128 *v15; // r8
  unsigned __int64 v16; // r15
  __int64 *v17; // rdx
  char *v18; // rcx
  char *v19; // r8
  unsigned __int64 v20; // rax
  signed __int64 v21; // rcx
  unsigned __int16 v22; // r11
  _QWORD *v23; // rdx
  char *v24; // rsi
  char *v25; // rdx
  char *v26; // r10
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // rax
  signed __int64 v29; // rsi
  unsigned __int16 v30; // cx
  __int64 v31; // rcx
  const char *v32; // r9
  char *v33; // r10
  int v34; // eax
  bool v35; // zf
  int v36; // eax
  _QWORD *v37; // rax
  __int64 v38; // rbx
  bool v39; // [rsp+30h] [rbp-98h]
  __int128 v40; // [rsp+38h] [rbp-90h]
  __int128 v41; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v42[2]; // [rsp+60h] [rbp-68h] BYREF
  __int128 v43; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v44; // [rsp+80h] [rbp-48h]
  __int64 v45; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = (__int64 *)((char *)a1 + 32);
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a3[v7] );
  try
  {
    std::wstring::_Construct<1,unsigned short const *>((char **)&v43, a3, v7);
    v8 = *v6;
    v9 = *(_QWORD *)(*v6 + 8);
    v40 = v9;
    inserted = *v6;
    if ( *(_BYTE *)(v9 + 25) )
    {
      v13 = v44;
    }
    else
    {
      v11 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v43);
      v39 = v11;
      v13 = v44;
      v14 = (__int128 *)v43;
      do
      {
        *(_QWORD *)&v40 = v12;
        v15 = &v43;
        if ( v11 )
        {
          v15 = v14;
        }
        v16 = *(_QWORD *)(v12 + 48);
        if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v12 + 32, v12, v15, v13) )
        {
          v18 = *(char **)v18;
        }
        v20 = v13;
        if ( v13 >= v16 )
        {
          v20 = v16;
        }
        v21 = v18 - v19;
        while ( v20 )
        {
          v22 = *(_WORD *)&v19[v21];
          if ( v22 != *(_WORD *)v19 )
          {
            if ( (v22 < *(_WORD *)v19 ? -1 : 1) >= 0 )
            {
              goto LABEL_31;
            }
LABEL_17:
            DWORD2(v40) = 0;
            v12 = v17[2];
            goto LABEL_18;
          }
          --v20;
          v19 += 2;
        }
        if ( v16 < v13 )
        {
          goto LABEL_17;
        }
LABEL_31:
        DWORD2(v40) = 1;
        inserted = (__int64)v17;
        v12 = *v17;
LABEL_18:
        v11 = v39;
      }
      while ( !*(_BYTE *)(v12 + 25) );
    }
    if ( *(_BYTE *)(inserted + 25) )
    {
LABEL_33:
      if ( v6[1] == 0x38E38E38E38E38ELL )
      {
        std::_Throw_tree_length_error();
      }
      *(_QWORD *)&v41 = &v43;
      v37 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,ENDPOINT_REF_DATA>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,ENDPOINT_REF_DATA>,void *>>>(
              v42,
              (__int64)v6,
              v8,
              v13,
              (__int64 *)&v41);
      v38 = v37[1];
      v37[1] = 0LL;
      std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>,void *>>>((__int64)v42);
      v41 = v40;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,APPLICATION_REF_DATA>>>::_Insert_node(
                   v6,
                   (__int64)&v41,
                   v38);
    }
    else
    {
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(inserted + 32) )
      {
        v23 = (_QWORD *)*v23;
      }
      v24 = (char *)&v43;
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v43, v23) )
      {
        v24 = v26;
      }
      v28 = v27;
      if ( v27 >= v13 )
      {
        v28 = v13;
      }
      v29 = v24 - v25;
      while ( 1 )
      {
        if ( !v28 )
        {
          if ( v13 >= v27 )
          {
            goto LABEL_36;
          }
          goto LABEL_33;
        }
        v30 = *(_WORD *)&v25[v29];
        if ( v30 != *(_WORD *)v25 )
        {
          break;
        }
        --v28;
        v25 += 2;
      }
      if ( (v30 < *(_WORD *)v25 ? -1 : 1) < 0 )
      {
        goto LABEL_33;
      }
    }
LABEL_36:
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v43, v25) )
    {
      std::wstring::_Deallocate_for_capacity(v31, v33, v45);
    }
    v44 = 0LL;
    v45 = 7LL;
    LOWORD(v43) = 0;
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        return;
      }
      v34 = *(_DWORD *)(inserted + 64);
      if ( !v34 )
      {
        return;
      }
      v36 = v34 - 1;
      v35 = v36 == 0;
      *(_DWORD *)(inserted + 64) = v36;
    }
    else
    {
      v35 = ++*(_DWORD *)(inserted + 64) == 1;
    }
    if ( v35 )
    {
      CPlaybackNotifier::PublishPlaybackAudioStatus(a1);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2C5,
      (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
      v32);
  }
}
