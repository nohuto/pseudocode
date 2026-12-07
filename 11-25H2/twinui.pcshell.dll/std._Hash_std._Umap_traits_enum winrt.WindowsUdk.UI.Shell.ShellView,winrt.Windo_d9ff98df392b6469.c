/*
 * XREFs of ??$emplace@AEBU?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@?$_Hash@V?$_Umap_traits@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@V?$_Uhash_compare@W4ShellView@Shell@UI@WindowsUdk@winrt@@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@@std@@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@1@@Z
 * Callers:
 *     ??0?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAA@V?$initializer_list@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@1@@Z
 *     ?Create@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@SA?AU134567@AEBUShellAnimationCoordinator@34567@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Find_last@W4ShellView@Shell@UI@WindowsUdk@winrt@@@?$_Hash@V?$_Umap_traits@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@V?$_Uhash_compare@W4ShellView@Shell@UI@WindowsUdk@winrt@@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@@std@@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@PEAX@std@@@1@AEBW4ShellView@Shell@UI@WindowsUdk@winrt@@_K@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@@4@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@V?$_Uhash_compare@W4ShellView@Shell@UI@WindowsUdk@winrt@@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@@std@@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@$0A@@std@@@std@@IEAAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,std::_Uhash_compare<enum winrt::WindowsUdk::UI::Shell::ShellView,std::hash<enum winrt::WindowsUdk::UI::Shell::ShellView>,std::equal_to<enum winrt::WindowsUdk::UI::Shell::ShellView>>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>>,0>>::emplace<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator> const &>(
        float *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 i; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 *v10; // r14
  void *v11; // rdi
  __int64 v12; // rdx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 *v19; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  _QWORD v23[7]; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v6 = 0x100000001B3LL * (*(unsigned __int8 *)(i + a3) ^ (unsigned __int64)v6);
  }
  v8 = *((_QWORD *)a1 + 3);
  v9 = *(__int64 **)(v8 + 16 * (v6 & *((_QWORD *)a1 + 6)) + 8);
  v10 = (__int64 *)*((_QWORD *)a1 + 1);
  if ( v9 == v10 )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    if ( *(_DWORD *)a3 == *((_DWORD *)v9 + 4) )
    {
      v10 = (__int64 *)*v9;
      goto LABEL_6;
    }
    if ( v9 == *(__int64 **)(v8 + 16 * (v6 & *((_QWORD *)a1 + 6))) )
    {
      break;
    }
    v9 = (__int64 *)v9[1];
  }
  v10 = v9;
  v9 = 0LL;
LABEL_6:
  if ( !v9 )
  {
LABEL_8:
    if ( *((_QWORD *)a1 + 2) == 0x7FFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v23[0] = a1 + 2;
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
    v23[1] = v11;
    *((_DWORD *)v11 + 4) = *(_DWORD *)a3;
    *((_QWORD *)v11 + 3) = *(_QWORD *)(a3 + 8);
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v11 + 3);
    v12 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v12 < 0 )
    {
      v13 = (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1));
    }
    else
    {
      v13 = (float)(int)v12;
    }
    v14 = *((_QWORD *)a1 + 7);
    if ( v14 < 0 )
    {
      v21 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v14 >> 1);
      v15 = (float)(int)v21 + (float)(int)v21;
    }
    else
    {
      v15 = (float)(int)v14;
    }
    if ( (float)(v13 / v15) > *a1 )
    {
      v22 = std::_Hash<std::_Umap_traits<winrt::hstring,std::unordered_set<unsigned int>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::unordered_set<unsigned int>>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v12);
      std::_Hash<std::_Umap_traits<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,std::_Uhash_compare<enum winrt::WindowsUdk::UI::Shell::ShellView,std::hash<enum winrt::WindowsUdk::UI::Shell::ShellView>,std::equal_to<enum winrt::WindowsUdk::UI::Shell::ShellView>>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>>,0>>::_Forced_rehash(
        a1,
        v22);
      v10 = (__int64 *)*std::_Hash<std::_Umap_traits<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,std::_Uhash_compare<enum winrt::WindowsUdk::UI::Shell::ShellView,std::hash<enum winrt::WindowsUdk::UI::Shell::ShellView>,std::equal_to<enum winrt::WindowsUdk::UI::Shell::ShellView>>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>>,0>>::_Find_last<enum winrt::WindowsUdk::UI::Shell::ShellView>(
                          a1,
                          v23,
                          (_DWORD *)v11 + 4,
                          v6);
    }
    v16 = (_QWORD *)v10[1];
    ++*((_QWORD *)a1 + 2);
    *(_QWORD *)v11 = v10;
    *((_QWORD *)v11 + 1) = v16;
    *v16 = v11;
    v10[1] = (__int64)v11;
    v17 = *((_QWORD *)a1 + 3);
    v18 = 2 * (*((_QWORD *)a1 + 6) & v6);
    v19 = *(__int64 **)(v17 + 8 * v18);
    if ( v19 == *((__int64 **)a1 + 1) )
    {
      *(_QWORD *)(v17 + 8 * v18) = v11;
    }
    else
    {
      if ( v19 == v10 )
      {
        *(_QWORD *)(v17 + 8 * v18) = v11;
        goto LABEL_19;
      }
      if ( *(_QWORD **)(v17 + 8 * v18 + 8) != v16 )
      {
LABEL_19:
        *(_QWORD *)a2 = v11;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
    }
    *(_QWORD *)(v17 + 8 * v18 + 8) = v11;
    goto LABEL_19;
  }
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
