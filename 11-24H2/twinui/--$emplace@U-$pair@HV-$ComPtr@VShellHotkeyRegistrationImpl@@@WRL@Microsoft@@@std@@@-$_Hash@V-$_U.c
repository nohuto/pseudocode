/*
 * XREFs of ??$emplace@U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z @ 0x1800F5D48
 * Callers:
 *     ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z @ 0x1800F5BC0 (-RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyReg.c)
 * Callees:
 *     ??$?RK@?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x1800F5EDC (--$-RK@-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 *     ??$_Find_last@K@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@@1@AEBK_K@Z @ 0x180106B28 (--$_Find_last@K@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@s.c)
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x180110AD0 (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEBA_K_K@Z @ 0x180179324 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@.c)
 *     ??$?0U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@1@$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z @ 0x180364184 (--$-0U-$pair@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@-$_List_node_emplac.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180364DC4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegist.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1803659D0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::emplace<std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  _DWORD *v6; // r10
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 *v9; // r8
  __int64 *v10; // rsi
  __int64 *v11; // rax
  __int64 v12; // rdx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbp
  _BYTE v20[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+28h] [rbp-20h]
  _BYTE v22[24]; // [rsp+30h] [rbp-18h] BYREF

  v5 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()<unsigned long>(
         a1,
         a3);
  v7 = v5;
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(__int64 **)(v8 + 16 * (v5 & *(_QWORD *)(a1 + 48)) + 8);
  v10 = *(__int64 **)(a1 + 8);
  if ( v9 == v10 )
    goto LABEL_10;
  v11 = *(__int64 **)(v8 + 16 * (v5 & *(_QWORD *)(a1 + 48)));
  while ( *v6 != *((_DWORD *)v9 + 4) )
  {
    if ( v9 == v11 )
    {
      v10 = v9;
      v9 = 0LL;
      goto LABEL_8;
    }
    v9 = (__int64 *)v9[1];
  }
  v10 = (__int64 *)*v9;
LABEL_8:
  if ( !v9 )
  {
LABEL_10:
    if ( *(_QWORD *)(a1 + 16) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>(
      v20,
      a1 + 8,
      v6);
    v12 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v12 < 0 )
      v13 = (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1));
    else
      v13 = (float)(int)v12;
    v14 = *(_QWORD *)(a1 + 56);
    if ( v14 < 0 )
    {
      v16 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v14 >> 1);
      v15 = (float)(int)v16 + (float)(int)v16;
    }
    else
    {
      v15 = (float)(int)v14;
    }
    if ( (float)(v13 / v15) <= *(float *)a1 )
    {
      v18 = v21;
    }
    else
    {
      v17 = std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Desired_grow_bucket_count(a1);
      std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::_Forced_rehash(
        a1,
        v17);
      v18 = v21;
      v10 = *(__int64 **)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Find_last<unsigned long>(
                           a1,
                           v22,
                           v21 + 16,
                           v7);
    }
    v21 = 0LL;
    *(_QWORD *)a2 = std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_Insert_new_node_before(
                      a1,
                      v7,
                      v10,
                      v18);
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>(v20);
  }
  else
  {
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
