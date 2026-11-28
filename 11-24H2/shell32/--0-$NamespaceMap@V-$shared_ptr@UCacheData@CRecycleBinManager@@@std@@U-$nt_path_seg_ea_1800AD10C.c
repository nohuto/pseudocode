/*
 * XREFs of ??0?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@$$QEAV012@@Z @ 0x1800AD10C
 * Callers:
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z @ 0x1800AC300 (-FindChildNode@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segm.c)
 * Callees:
 *     ??0?$map@VHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@Uhstring_insensitive_less@wil@@V?$allocator@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@QEAA@XZ @ 0x18003EA30 (--0-$map@VHString@Wrappers@WRL@Microsoft@@V-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinMa.c)
 *     ??_G?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@QEAAPEAXI@Z @ 0x1800ACF6C (--_G-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v8; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rsi

  *(_BYTE *)(a1 + 16) = 0;
  v4 = (__int64 *)(a1 + 24);
  std::map<Microsoft::WRL::Wrappers::HString,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>,wil::hstring_insensitive_less,std::allocator<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>>::map<Microsoft::WRL::Wrappers::HString,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>,wil::hstring_insensitive_less,std::allocator<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>>((_QWORD *)(a1 + 24));
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v5 = (__int64 *)(a2 + 24);
  if ( v4 != (__int64 *)(a2 + 24) )
  {
    v6 = *v4;
    *v4 = *v5;
    *v5 = v6;
    v7 = v4[1];
    v4[1] = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = v7;
  }
  v8 = *(_BYTE *)(a1 + 16);
  if ( v8 == *(_BYTE *)(a2 + 16) )
  {
    if ( v8 )
    {
      v10 = *(_QWORD *)a1;
      *(_QWORD *)a1 = *(_QWORD *)a2;
      *(_QWORD *)a2 = v10;
      v11 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = v11;
    }
  }
  else
  {
    if ( v8 )
    {
      v12 = a1;
    }
    else
    {
      v12 = a2;
      a2 = a1;
    }
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)a2 = *(_QWORD *)v12;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v12 + 8);
    *(_QWORD *)v12 = 0LL;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_BYTE *)(a2 + 16) = 1;
    if ( *(_BYTE *)(v12 + 16) )
    {
      std::shared_ptr<CRecycleBinManager::CacheData>::`scalar deleting destructor'(v12);
      *(_BYTE *)(v12 + 16) = 0;
    }
  }
  return a1;
}
